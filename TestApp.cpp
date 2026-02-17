#include "include/UnicodeConverter.hpp"
#include <string>

#define ALWAYS______(BODY) BODY

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L))
#define CPP20MASK_GE(BODY) BODY
#else
#define CPP20MASK_GE(BODY) ((void)0)
#endif

#if (__cplusplus <= 201703L) || (defined(_MSVC_LANG) && (_MSVC_LANG <= 201703L))
#define CPP17MASK_LE(BODY) BODY
#else
#define CPP17MASK_LE(BODY) ((void)0)
#endif

using namespace UnicodeConverter;

int main()
{
	ALWAYS______(constexpr std::string_view kLegacy = "ユニコード_UTF8");
	CPP20MASK_GE(constexpr std::u8string_view kUtf8 = u8"ユニコード_UTF8");
	ALWAYS______(constexpr std::u16string_view kUtf16 = u"ユニコード_UTF16");
	ALWAYS______(constexpr std::u32string_view kUtf32 = U"ユニコード_UTF32");

	ALWAYS______(std::string str);
	CPP20MASK_GE(std::u8string u8str);
	ALWAYS______(std::u16string u16str);
	ALWAYS______(std::u32string u32str);

	ALWAYS______(String::U8ToU16(kLegacy, u16str));
	ALWAYS______(String::U8ToU32(kLegacy, u32str));

	CPP20MASK_GE(String::U8ToU16(kUtf8, u16str));
	CPP20MASK_GE(String::U8ToU32(kUtf8, u32str));

	ALWAYS______(String::U16ToU8(kUtf16, str));
	CPP20MASK_GE(String::U16ToU8(kUtf16, u8str));
	ALWAYS______(String::U16ToU32(kUtf16, u32str));

	ALWAYS______(String::U32ToU8(kUtf32, str));
	CPP20MASK_GE(String::U32ToU8(kUtf32, u8str));
	ALWAYS______(String::U32ToU16(kUtf32, u16str));

#if defined(_WINDOWS) || defined(WIN32)
	ALWAYS______(constexpr std::wstring_view kWide = L"ユニコード_UTF16");
	ALWAYS______(std::wstring wstr);

	ALWAYS______(String::U8ToU16(kLegacy, wstr));
	CPP20MASK_GE(String::U8ToU16(kUtf8, wstr));

	ALWAYS______(String::U16ToU8(kWide, str));
	CPP20MASK_GE(String::U16ToU8(kWide, u8str));
	ALWAYS______(String::U16ToU32(kWide, u32str));

	ALWAYS______(String::U32ToU16(kUtf32, wstr));
#endif // defined(_WINDOWS) || defined(WIN32)

	return 0;
}
