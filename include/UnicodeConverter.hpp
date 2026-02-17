#ifndef UNICODE_CONVERTER_H
#define UNICODE_CONVERTER_H

#include <array>
#include <string>

namespace UnicodeConverter
{
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <typename T, typename E>
	concept UnicodeConcept = requires
	{
		requires std::integral<T>;
		requires(sizeof(T) == sizeof(E));
		requires std::is_convertible_v<T, E>;
	};
	template <typename T>
	concept UTF8Concept = requires()
	{
		UnicodeConcept<T, char8_t>;
	};
	template <typename T>
	concept UTF16Concept = requires()
	{
		UnicodeConcept<T, char16_t>;
	};
	template <typename T>
	concept UTF32Concept = requires()
	{
		UnicodeConcept<T, char32_t>;
	};
#endif

	class Char
	{
		Char() = delete;

	public:
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF8Concept S, UTF16Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U8ToU16(const std::array<S, 4>& u8ch, std::array<D, 2>& u16ch);

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF8Concept S, UTF32Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U8ToU32(const std::array<S, 4>& u8ch, D& u32ch);

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF16Concept S, UTF8Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U16ToU8(const std::array<S, 2>& u16ch, std::array<D, 4>& u8ch);

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF16Concept S, UTF32Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U16ToU32(const std::array<S, 2>& u16ch, D& u32ch);

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF8Concept S, UTF16Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U32ToU8(S u32ch, std::array<D, 4>& u8ch);

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF32Concept S, UTF16Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U32ToU16(S u32ch, std::array<D, 2>& u16ch);

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF8Concept T>
#else
		template <class T>
#endif
		static constexpr uint_fast8_t GetU8ByteCount(T ch);

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF8Concept T>
#else
		template <class T>
#endif
		static constexpr bool IsU8LaterByte(T ch);

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF16Concept T>
#else
		template <class T>
#endif
		static constexpr bool IsU16HighSurrogate(T ch);

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF16Concept T>
#else
		template <class T>
#endif
		static constexpr bool IsU16LowSurrogate(T ch);
	};

	class String
	{
		String() = delete;

	public:
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF8Concept S, UTF16Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U8ToU16(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF8Concept S, UTF32Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U8ToU32(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF16Concept S, UTF8Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U16ToU8(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF16Concept S, UTF32Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U16ToU32(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF32Concept S, UTF8Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U32ToU8(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF32Concept S, UTF16Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U32ToU16(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF8Concept S, UTF16Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U8ToU16(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF8Concept S, UTF32Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U8ToU32(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF16Concept S, UTF8Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U16ToU8(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF16Concept S, UTF32Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U16ToU32(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF32Concept S, UTF8Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U32ToU8(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept;

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
		template <UTF32Concept S, UTF16Concept D>
#else
		template <class S, class D>
#endif
		static constexpr bool U32ToU16(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept;
	};

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF8Concept T>
#else
	template <class T>
#endif
	constexpr uint_fast8_t Char::GetU8ByteCount(T ch)
	{
		static_assert(std::is_integral<T>());
		static_assert(sizeof(T) == sizeof(uint8_t));
		if (0 <= uint8_t(ch) && uint8_t(ch) < 0x80)
		{
			return 1;
		}
		if (0xC2 <= uint8_t(ch) && uint8_t(ch) < 0xE0)
		{
			return 2;
		}
		if (0xE0 <= uint8_t(ch) && uint8_t(ch) < 0xF0)
		{
			return 3;
		}
		if (0xF0 <= uint8_t(ch) && uint8_t(ch) < 0xF8)
		{
			return 4;
		}
		return 0;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF8Concept T>
#else
	template <class T>
#endif
	constexpr bool Char::IsU8LaterByte(T ch)
	{
		static_assert(std::is_integral<T>());
		static_assert(sizeof(T) == sizeof(uint8_t));
		return 0x80 <= uint8_t(ch) && uint8_t(ch) < 0xC0;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF16Concept T>
#else
	template <class T>
#endif
	constexpr bool Char::IsU16HighSurrogate(T ch)
	{
		static_assert(std::is_integral<T>());
		static_assert(sizeof(T) == sizeof(uint16_t));
		return 0xD800 <= ch && ch < 0xDC00;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF16Concept T>
#else
	template <class T>
#endif
	constexpr bool Char::IsU16LowSurrogate(T ch)
	{
		static_assert(std::is_integral<T>());
		static_assert(sizeof(T) == sizeof(uint16_t));
		return 0xDC00 <= ch && ch < 0xE000;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF8Concept S, UTF16Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool Char::U8ToU16(const std::array<S, 4>& u8ch, std::array<D, 2>& u16ch)
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint8_t));
		static_assert(sizeof(D) == sizeof(uint16_t));
		char32_t u32ch;
		if (!Char::U8ToU32(u8ch, u32ch))
		{
			return false;
		}
		if (!U32ToU16(u32ch, u16ch))
		{
			return false;
		}
		return true;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF8Concept S, UTF32Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool Char::U8ToU32(const std::array<S, 4>& u8ch, D& u32ch)
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint8_t));
		static_assert(sizeof(D) == sizeof(uint32_t));
		auto num_bytes = GetU8ByteCount(u8ch[0]);
		if (num_bytes == 0)
		{
			return false;
		}
		switch (num_bytes)
		{
		case 1:
			u32ch = D(uint8_t(u8ch[0]));
			break;
		case 2:
			if (!IsU8LaterByte(u8ch[1]))
			{
				return false;
			}
			if ((uint8_t(u8ch[0]) & 0x1E) == 0)
			{
				return false;
			}

			u32ch = D(u8ch[0] & 0x1F) << 6;
			u32ch |= D(u8ch[1] & 0x3F);
			break;
		case 3:
			if (!Char::IsU8LaterByte(u8ch[1]) || !Char::IsU8LaterByte(u8ch[2]))
			{
				return false;
			}
			if ((uint8_t(u8ch[0]) & 0x0F) == 0 && (uint8_t(u8ch[1]) & 0x20) == 0)
			{
				return false;
			}

			u32ch = D(u8ch[0] & 0x0F) << 12;
			u32ch |= D(u8ch[1] & 0x3F) << 6;
			u32ch |= D(u8ch[2] & 0x3F);
			break;
		case 4:
			if (!Char::IsU8LaterByte(u8ch[1]) || !Char::IsU8LaterByte(u8ch[2]) || !Char::IsU8LaterByte(u8ch[3]))
			{
				return false;
			}
			if ((uint8_t(u8ch[0]) & 0x07) == 0 && (uint8_t(u8ch[1]) & 0x30) == 0)
			{
				return false;
			}

			u32ch = D(u8ch[0] & 0x07) << 18;
			u32ch |= D(u8ch[1] & 0x3F) << 12;
			u32ch |= D(u8ch[2] & 0x3F) << 6;
			u32ch |= D(u8ch[3] & 0x3F);
			break;
		default:
			return false;
		}

		return true;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF16Concept S, UTF8Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool Char::U16ToU8(const std::array<S, 2>& u16ch, std::array<D, 4>& u8ch)
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint16_t));
		static_assert(sizeof(D) == sizeof(uint8_t));
		char32_t u32ch{};
		if (!Char::U16ToU32(u16ch, u32ch))
		{
			return false;
		}
		if (!Char::U32ToU8(u32ch, u8ch))
		{
			return false;
		}
		return true;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF16Concept S, UTF32Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool Char::U16ToU32(const std::array<S, 2>& u16ch, D& u32ch)
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint16_t));
		static_assert(sizeof(D) == sizeof(uint32_t));
		if (Char::IsU16HighSurrogate(u16ch[0]))
		{
			if (Char::IsU16LowSurrogate(u16ch[1]))
			{
				u32ch = 0x10000 + (D(u16ch[0]) - 0xD800) * 0x400 + (D(u16ch[1]) - 0xDC00);
			}
			else if (u16ch[1] == 0)
			{
				u32ch = u16ch[0];
			}
			else
			{
				return false;
			}
		}
		else if (Char::IsU16LowSurrogate(u16ch[0]))
		{
			if (u16ch[1] == 0)
			{
				u32ch = u16ch[0];
			}
			else
			{
				return false;
			}
		}
		else
		{
			u32ch = u16ch[0];
		}

		return true;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF8Concept S, UTF16Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool Char::U32ToU8(S u32ch, std::array<D, 4>& u8ch)
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint32_t));
		static_assert(sizeof(D) == sizeof(uint8_t));
		if (u32ch > 0x10FFFF)
		{
			return false;
		}

		if (u32ch < 128)
		{
			u8ch[0] = uint8_t(u32ch);
			u8ch[1] = 0;
			u8ch[2] = 0;
			u8ch[3] = 0;
		}
		else if (u32ch < 2048)
		{
			u8ch[0] = 0xC0 | uint8_t(u32ch >> 6);
			u8ch[1] = 0x80 | (uint8_t(u32ch) & 0x3F);
			u8ch[2] = 0;
			u8ch[3] = 0;
		}
		else if (u32ch < 65536)
		{
			u8ch[0] = 0xE0 | uint8_t(u32ch >> 12);
			u8ch[1] = 0x80 | (uint8_t(u32ch >> 6) & 0x3F);
			u8ch[2] = 0x80 | (uint8_t(u32ch) & 0x3F);
			u8ch[3] = 0;
		}
		else
		{
			u8ch[0] = 0xF0 | uint8_t(u32ch >> 18);
			u8ch[1] = 0x80 | (uint8_t(u32ch >> 12) & 0x3F);
			u8ch[2] = 0x80 | (uint8_t(u32ch >> 6) & 0x3F);
			u8ch[3] = 0x80 | (uint8_t(u32ch) & 0x3F);
		}

		return true;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF32Concept S, UTF16Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool Char::U32ToU16(S u32ch, std::array<D, 2>& u16ch)
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint32_t));
		static_assert(sizeof(D) == sizeof(uint16_t));

		if (u32ch > 0x10FFFF)
		{
			return false;
		}

		if (u32ch < 0x10000)
		{
			u16ch[0] = char16_t(u32ch);
			u16ch[1] = 0;
		}
		else
		{
			u16ch[0] = char16_t((u32ch - 0x10000) / 0x400 + 0xD800);
			u16ch[1] = char16_t((u32ch - 0x10000) % 0x400 + 0xDC00);
		}

		return true;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF8Concept S, UTF16Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U8ToU16(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint8_t));
		static_assert(sizeof(D) == sizeof(uint16_t));
		for (auto iter = src.cbegin(); iter != src.cend(); iter++)
		{
			auto num_bytes = Char::GetU8ByteCount((*iter));
			if (num_bytes == 0)
			{
				return false;
			}

			std::array<uint8_t, 4> u8ch;
			u8ch[0] = (*iter);
			for (uint_fast8_t i = 1; i < num_bytes; i++)
			{
				iter++;
				if (iter == src.cend())
				{
					return false;
				}
				u8ch[i] = (*iter);
			}

			std::array<D, 2> u16ch;
			if (!Char::U8ToU16(u8ch, u16ch))
			{
				return false;
			}

			dst.push_back(u16ch[0]);
			if (u16ch[1] != 0)
			{
				dst.push_back(u16ch[1]);
			}
		}

		return true;
	}
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF8Concept S, UTF32Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U8ToU32(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint8_t));
		static_assert(sizeof(D) == sizeof(uint32_t));
		for (auto iter = src.cbegin(); iter != src.cend(); iter++)
		{
			auto num_bytes = Char::GetU8ByteCount((*iter));
			if (num_bytes == 0)
			{
				return false;
			}

			std::array<uint8_t, 4> u8ch;
			u8ch[0] = (*iter);
			for (uint_fast8_t i = 1; i < num_bytes; i++)
			{
				iter++;
				if (iter == src.cend())
				{
					return false;
				}
				u8ch[i] = (*iter);
			}

			char32_t u32ch;
			if (!Char::U8ToU32(u8ch, u32ch))
			{
				return false;
			}

			dst.push_back(u32ch);
		}
		return true;
	}
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF16Concept S, UTF8Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U16ToU8(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint16_t));
		static_assert(sizeof(D) == sizeof(uint8_t));
		for (auto iter = src.cbegin(); iter != src.cend(); iter++)
		{
			std::array<D, 2> u16ch;
			if (Char::IsU16HighSurrogate((*iter)))
			{
				u16ch[0] = (*iter);
				iter++;
				if (iter == src.cend())
				{
					return false;
				}
				u16ch[1] = (*iter);
			}
			else
			{
				u16ch[0] = (*iter);
				u16ch[1] = 0;
			}

			std::array<uint8_t, 4> u8ch;
			if (!Char::U16ToU8(u16ch, u8ch))
			{
				return false;
			}
			if (u8ch[0] != 0)
			{
				dst.push_back(u8ch[0]);
			}
			if (u8ch[1] != 0)
			{
				dst.push_back(u8ch[1]);
			}
			if (u8ch[2] != 0)
			{
				dst.push_back(u8ch[2]);
			}
			if (u8ch[3] != 0)
			{
				dst.push_back(u8ch[3]);
			}
		}
		return true;
	}
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF16Concept S, UTF32Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U16ToU32(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint16_t));
		static_assert(sizeof(D) == sizeof(uint32_t));
		for (auto u16iter = src.cbegin(); u16iter != src.cend(); u16iter++)
		{
			std::array<D, 2> u16ch;
			if (Char::IsU16HighSurrogate((*u16iter)))
			{
				u16ch[0] = (*u16iter);
				u16iter++;
				if (u16iter == src.cend())
				{
					return false;
				}
				u16ch[1] = (*u16iter);
			}
			else
			{
				u16ch[0] = (*u16iter);
				u16ch[1] = 0;
			}

			char32_t u32ch;
			if (!Char::U16ToU32(u16ch, u32ch))
			{
				return false;
			}
			dst.push_back(u32ch);
		}
		return true;
	}
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF32Concept S, UTF8Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U32ToU8(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint32_t));
		static_assert(sizeof(D) == sizeof(uint8_t));
		for (auto iter = src.cbegin(); iter != src.cend(); iter++)
		{
			std::array<uint8_t, 4> u8ch;
			if (!Char::U32ToU8((*iter), u8ch))
			{
				return false;
			}

			if (u8ch[0] != 0)
			{
				dst.push_back(u8ch[0]);
			}
			if (u8ch[1] != 0)
			{
				dst.push_back(u8ch[1]);
			}

			if (u8ch[2] != 0)
			{
				dst.push_back(u8ch[2]);
			}
			if (u8ch[3] != 0)
			{
				dst.push_back(u8ch[3]);
			}
		}
		return true;
	}
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF32Concept S, UTF16Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U32ToU16(std::basic_string_view<S> src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint32_t));
		static_assert(sizeof(D) == sizeof(uint16_t));
		for (auto iter = src.cbegin(); iter != src.cend(); iter++)
		{
			std::array<D, 2> u16ch;
			if (!Char::U32ToU16((*iter), u16ch))
			{
				return false;
			}

			if (u16ch[0] != 0)
			{
				dst.push_back(u16ch[0]);
			}
			if (u16ch[1] != 0)
			{
				dst.push_back(u16ch[1]);
			}
		}
		return true;
	}

#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF8Concept S, UTF16Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U8ToU16(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint8_t));
		static_assert(sizeof(D) == sizeof(uint16_t));
		return U8ToU16(std::basic_string_view<S>(src), dst);
	}
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF8Concept S, UTF32Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U8ToU32(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint8_t));
		static_assert(sizeof(D) == sizeof(uint32_t));
		return U8ToU32(std::basic_string_view<S>(src), dst);
	}
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF16Concept S, UTF8Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U16ToU8(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint16_t));
		static_assert(sizeof(D) == sizeof(uint8_t));
		return U16ToU8(std::basic_string_view<S>(src), dst);
	}
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF16Concept S, UTF32Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U16ToU32(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint16_t));
		static_assert(sizeof(D) == sizeof(uint32_t));
		return U16ToU32(std::basic_string_view<S>(src), dst);
	}
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF32Concept S, UTF8Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U32ToU8(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint32_t));
		static_assert(sizeof(D) == sizeof(uint8_t));
		return U32ToU8(std::basic_string_view<S>(src), dst);
	}
#if (__cplusplus >= 202002L) || (defined(_MSVC_LANG) && (_MSVC_LANG >= 202002L) && (_MSC_VER >= 1920))
	template <UTF32Concept S, UTF16Concept D>
#else
	template <class S, class D>
#endif
	constexpr bool String::U32ToU16(const std::basic_string<S>& src, std::basic_string<D>& dst) noexcept
	{
		static_assert(std::is_integral<S>());
		static_assert(std::is_integral<D>());
		static_assert(sizeof(S) == sizeof(uint32_t));
		static_assert(sizeof(D) == sizeof(uint16_t));
		return U32ToU16(std::basic_string_view<S>(src), dst);
	}
}
#endif // UNICODE_CONVERTER_H
