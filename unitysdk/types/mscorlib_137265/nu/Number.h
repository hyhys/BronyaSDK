#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_NUMBER_NUMBERBUFFERTODECIMAL_OFFSET UNITYSDK_OFFSET(0x1E247630)
#define SYSTEM_NUMBER_NUMBERBUFFERTODOUBLE_OFFSET UNITYSDK_OFFSET(0x1E247640)
#define SYSTEM_NUMBER_FORMATDECIMAL_OFFSET UNITYSDK_OFFSET(0x1E247650)
#define SYSTEM_NUMBER_FORMATDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E247770)
#define SYSTEM_NUMBER_FORMATINT32_OFFSET UNITYSDK_OFFSET(0x1E247900)
#define SYSTEM_NUMBER_FORMATUINT32_OFFSET UNITYSDK_OFFSET(0x1E247A30)
#define SYSTEM_NUMBER_FORMATINT64_OFFSET UNITYSDK_OFFSET(0x1E247B60)
#define SYSTEM_NUMBER_FORMATUINT64_OFFSET UNITYSDK_OFFSET(0x1E247CA0)
#define SYSTEM_NUMBER_FORMATSINGLE_OFFSET UNITYSDK_OFFSET(0x1E247DE0)
#define SYSTEM_NUMBER_HEXNUMBERTOINT32_OFFSET UNITYSDK_OFFSET(0x1E247F70)
#define SYSTEM_NUMBER_HEXNUMBERTOINT64_OFFSET UNITYSDK_OFFSET(0x1E2480A0)
#define SYSTEM_NUMBER_HEXNUMBERTOUINT32_OFFSET UNITYSDK_OFFSET(0x1E248010)
#define SYSTEM_NUMBER_HEXNUMBERTOUINT64_OFFSET UNITYSDK_OFFSET(0x1E248140)
#define SYSTEM_NUMBER_ISWHITE_OFFSET UNITYSDK_OFFSET(0x1E2481D0)
#define SYSTEM_NUMBER_NUMBERTOINT32_OFFSET UNITYSDK_OFFSET(0x1E2481F0)
#define SYSTEM_NUMBER_NUMBERTOINT64_OFFSET UNITYSDK_OFFSET(0x1E248260)
#define SYSTEM_NUMBER_NUMBERTOUINT32_OFFSET UNITYSDK_OFFSET(0x1E2482E0)
#define SYSTEM_NUMBER_NUMBERTOUINT64_OFFSET UNITYSDK_OFFSET(0x1E248350)
#define SYSTEM_NUMBER_MATCHCHARS_OFFSET UNITYSDK_OFFSET(0x1E2483C0)
#define SYSTEM_NUMBER_MATCHCHARS_OFFSET_2 UNITYSDK_OFFSET(0x1E248420)
#define SYSTEM_NUMBER_PARSEDECIMAL_OFFSET UNITYSDK_OFFSET(0x1E248470)
#define SYSTEM_NUMBER_PARSEDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E248910)
#define SYSTEM_NUMBER_PARSEINT32_OFFSET UNITYSDK_OFFSET(0x1E248EA0)
#define SYSTEM_NUMBER_PARSEINT64_OFFSET UNITYSDK_OFFSET(0x1E249230)
#define SYSTEM_NUMBER_PARSENUMBER_OFFSET UNITYSDK_OFFSET(0x1E2495E0)
#define SYSTEM_NUMBER_PARSESINGLE_OFFSET UNITYSDK_OFFSET(0x1E24A140)
#define SYSTEM_NUMBER_PARSEUINT32_OFFSET UNITYSDK_OFFSET(0x1E24A620)
#define SYSTEM_NUMBER_PARSEUINT64_OFFSET UNITYSDK_OFFSET(0x1E24A9A0)
#define SYSTEM_NUMBER_STRINGTONUMBER_OFFSET UNITYSDK_OFFSET(0x1E248770)
#define SYSTEM_NUMBER_TRAILINGZEROS_OFFSET UNITYSDK_OFFSET(0x1E24AD50)
#define SYSTEM_NUMBER_TRYPARSEDECIMAL_OFFSET UNITYSDK_OFFSET(0x1E24ADD0)
#define SYSTEM_NUMBER_TRYPARSEDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E24B0F0)
#define SYSTEM_NUMBER_TRYPARSEINT32_OFFSET UNITYSDK_OFFSET(0x1E24B410)
#define SYSTEM_NUMBER_TRYPARSEINT64_OFFSET UNITYSDK_OFFSET(0x1E24B800)
#define SYSTEM_NUMBER_TRYPARSESINGLE_OFFSET UNITYSDK_OFFSET(0x1E24BC00)
#define SYSTEM_NUMBER_TRYPARSEUINT32_OFFSET UNITYSDK_OFFSET(0x1E24BF40)
#define SYSTEM_NUMBER_TRYPARSEUINT64_OFFSET UNITYSDK_OFFSET(0x1E24C330)
#define SYSTEM_NUMBER_TRYSTRINGTONUMBER_OFFSET UNITYSDK_OFFSET(0x1E248DD0)
#define SYSTEM_NUMBER_TRYSTRINGTONUMBER_OFFSET_2 UNITYSDK_OFFSET(0x1E24C730)

namespace System {
namespace offsets {
struct Number_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 307u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NumberBufferToDecimal = 0x1E247630u;
    static constexpr ::std::uintptr_t kRva_NumberBufferToDouble = 0x1E247640u;
    static constexpr ::std::uintptr_t kRva_FormatDecimal = 0x1E247650u;
    static constexpr ::std::uintptr_t kRva_FormatDouble = 0x1E247770u;
    static constexpr ::std::uintptr_t kRva_FormatInt32 = 0x1E247900u;
    static constexpr ::std::uintptr_t kRva_FormatUInt32 = 0x1E247A30u;
    static constexpr ::std::uintptr_t kRva_FormatInt64 = 0x1E247B60u;
    static constexpr ::std::uintptr_t kRva_FormatUInt64 = 0x1E247CA0u;
    static constexpr ::std::uintptr_t kRva_FormatSingle = 0x1E247DE0u;
    static constexpr ::std::uintptr_t kRva_HexNumberToInt32 = 0x1E247F70u;
    static constexpr ::std::uintptr_t kRva_HexNumberToInt64 = 0x1E2480A0u;
    static constexpr ::std::uintptr_t kRva_HexNumberToUInt32 = 0x1E248010u;
    static constexpr ::std::uintptr_t kRva_HexNumberToUInt64 = 0x1E248140u;
    static constexpr ::std::uintptr_t kRva_IsWhite = 0x1E2481D0u;
    static constexpr ::std::uintptr_t kRva_NumberToInt32 = 0x1E2481F0u;
    static constexpr ::std::uintptr_t kRva_NumberToInt64 = 0x1E248260u;
    static constexpr ::std::uintptr_t kRva_NumberToUInt32 = 0x1E2482E0u;
    static constexpr ::std::uintptr_t kRva_NumberToUInt64 = 0x1E248350u;
    static constexpr ::std::uintptr_t kRva_MatchChars = 0x1E2483C0u;
    static constexpr ::std::uintptr_t kRva_MatchChars_2 = 0x1E248420u;
    static constexpr ::std::uintptr_t kRva_ParseDecimal = 0x1E248470u;
    static constexpr ::std::uintptr_t kRva_ParseDouble = 0x1E248910u;
    static constexpr ::std::uintptr_t kRva_ParseInt32 = 0x1E248EA0u;
    static constexpr ::std::uintptr_t kRva_ParseInt64 = 0x1E249230u;
    static constexpr ::std::uintptr_t kRva_ParseNumber = 0x1E2495E0u;
    static constexpr ::std::uintptr_t kRva_ParseSingle = 0x1E24A140u;
    static constexpr ::std::uintptr_t kRva_ParseUInt32 = 0x1E24A620u;
    static constexpr ::std::uintptr_t kRva_ParseUInt64 = 0x1E24A9A0u;
    static constexpr ::std::uintptr_t kRva_StringToNumber = 0x1E248770u;
    static constexpr ::std::uintptr_t kRva_TrailingZeros = 0x1E24AD50u;
    static constexpr ::std::uintptr_t kRva_TryParseDecimal = 0x1E24ADD0u;
    static constexpr ::std::uintptr_t kRva_TryParseDouble = 0x1E24B0F0u;
    static constexpr ::std::uintptr_t kRva_TryParseInt32 = 0x1E24B410u;
    static constexpr ::std::uintptr_t kRva_TryParseInt64 = 0x1E24B800u;
    static constexpr ::std::uintptr_t kRva_TryParseSingle = 0x1E24BC00u;
    static constexpr ::std::uintptr_t kRva_TryParseUInt32 = 0x1E24BF40u;
    static constexpr ::std::uintptr_t kRva_TryParseUInt64 = 0x1E24C330u;
    static constexpr ::std::uintptr_t kRva_TryStringToNumber = 0x1E248DD0u;
    static constexpr ::std::uintptr_t kRva_TryStringToNumber_2 = 0x1E24C730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Number_TypeDefinitionIndex = 307u;
#pragma pack(push, 1)
class Number : public ::Il2CppObject {
public:
    using NumberBuffer = ::System::Number__NumberBuffer;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NumberBufferToDecimal = ::System::Boolean (*)(::System::Byte*, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_NumberBufferToDecimal { static constexpr ::std::uintptr_t rva = 0x1E247630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberBufferToDecimal"; using Fn = Fn_NumberBufferToDecimal; };
    static ::System::Boolean NumberBufferToDecimal(::System::Byte* a1, ::System::Decimal* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_NUMBERBUFFERTODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte*, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_NUMBERBUFFERTODECIMAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NumberBufferToDouble = ::System::Boolean (*)(::System::Byte*, ::System::Double*, const ::MethodInfo*);
    struct Hook_NumberBufferToDouble { static constexpr ::std::uintptr_t rva = 0x1E247640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberBufferToDouble"; using Fn = Fn_NumberBufferToDouble; };
    static ::System::Boolean NumberBufferToDouble(::System::Byte* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_NUMBERBUFFERTODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_NUMBERBUFFERTODOUBLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FormatDecimal = ::System::String* (*)(::System::Decimal, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatDecimal { static constexpr ::std::uintptr_t rva = 0x1E247650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatDecimal"; using Fn = Fn_FormatDecimal; };
    static ::System::String* FormatDecimal(::System::Decimal a1, ::System::String* a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_FORMATDECIMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Decimal, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_FORMATDECIMAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatDouble = ::System::String* (*)(::System::Double, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatDouble { static constexpr ::std::uintptr_t rva = 0x1E247770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatDouble"; using Fn = Fn_FormatDouble; };
    static ::System::String* FormatDouble(::System::Double a1, ::System::String* a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_FORMATDOUBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Double, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_FORMATDOUBLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatInt32 = ::System::String* (*)(::System::Int32, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatInt32 { static constexpr ::std::uintptr_t rva = 0x1E247900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatInt32"; using Fn = Fn_FormatInt32; };
    static ::System::String* FormatInt32(::System::Int32 a1, ::System::String* a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_FORMATINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_FORMATINT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatUInt32 = ::System::String* (*)(::System::UInt32, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatUInt32 { static constexpr ::std::uintptr_t rva = 0x1E247A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatUInt32"; using Fn = Fn_FormatUInt32; };
    static ::System::String* FormatUInt32(::System::UInt32 a1, ::System::String* a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_FORMATUINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_FORMATUINT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatInt64 = ::System::String* (*)(::System::Int64, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatInt64 { static constexpr ::std::uintptr_t rva = 0x1E247B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatInt64"; using Fn = Fn_FormatInt64; };
    static ::System::String* FormatInt64(::System::Int64 a1, ::System::String* a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_FORMATINT64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_FORMATINT64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatUInt64 = ::System::String* (*)(::System::UInt64, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatUInt64 { static constexpr ::std::uintptr_t rva = 0x1E247CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatUInt64"; using Fn = Fn_FormatUInt64; };
    static ::System::String* FormatUInt64(::System::UInt64 a1, ::System::String* a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_FORMATUINT64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt64, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_FORMATUINT64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatSingle = ::System::String* (*)(::System::Single, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatSingle { static constexpr ::std::uintptr_t rva = 0x1E247DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatSingle"; using Fn = Fn_FormatSingle; };
    static ::System::String* FormatSingle(::System::Single a1, ::System::String* a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_FORMATSINGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Single, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_FORMATSINGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HexNumberToInt32 = ::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_HexNumberToInt32 { static constexpr ::std::uintptr_t rva = 0x1E247F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexNumberToInt32"; using Fn = Fn_HexNumberToInt32; };
    static ::System::Boolean HexNumberToInt32(::System::Number__NumberBuffer* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_HEXNUMBERTOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_HEXNUMBERTOINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HexNumberToInt64 = ::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_HexNumberToInt64 { static constexpr ::std::uintptr_t rva = 0x1E2480A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexNumberToInt64"; using Fn = Fn_HexNumberToInt64; };
    static ::System::Boolean HexNumberToInt64(::System::Number__NumberBuffer* a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_HEXNUMBERTOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_HEXNUMBERTOINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HexNumberToUInt32 = ::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HexNumberToUInt32 { static constexpr ::std::uintptr_t rva = 0x1E248010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexNumberToUInt32"; using Fn = Fn_HexNumberToUInt32; };
    static ::System::Boolean HexNumberToUInt32(::System::Number__NumberBuffer* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_HEXNUMBERTOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_HEXNUMBERTOUINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HexNumberToUInt64 = ::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_HexNumberToUInt64 { static constexpr ::std::uintptr_t rva = 0x1E248140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexNumberToUInt64"; using Fn = Fn_HexNumberToUInt64; };
    static ::System::Boolean HexNumberToUInt64(::System::Number__NumberBuffer* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_HEXNUMBERTOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_HEXNUMBERTOUINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsWhite = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsWhite { static constexpr ::std::uintptr_t rva = 0x1E2481D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhite"; using Fn = Fn_IsWhite; };
    static ::System::Boolean IsWhite(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_ISWHITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_ISWHITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NumberToInt32 = ::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NumberToInt32 { static constexpr ::std::uintptr_t rva = 0x1E2481F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToInt32"; using Fn = Fn_NumberToInt32; };
    static ::System::Boolean NumberToInt32(::System::Number__NumberBuffer* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_NUMBERTOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_NUMBERTOINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NumberToInt64 = ::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_NumberToInt64 { static constexpr ::std::uintptr_t rva = 0x1E248260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToInt64"; using Fn = Fn_NumberToInt64; };
    static ::System::Boolean NumberToInt64(::System::Number__NumberBuffer* a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_NUMBERTOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_NUMBERTOINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NumberToUInt32 = ::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_NumberToUInt32 { static constexpr ::std::uintptr_t rva = 0x1E2482E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToUInt32"; using Fn = Fn_NumberToUInt32; };
    static ::System::Boolean NumberToUInt32(::System::Number__NumberBuffer* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_NUMBERTOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_NUMBERTOUINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NumberToUInt64 = ::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_NumberToUInt64 { static constexpr ::std::uintptr_t rva = 0x1E248350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToUInt64"; using Fn = Fn_NumberToUInt64; };
    static ::System::Boolean NumberToUInt64(::System::Number__NumberBuffer* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_NUMBERTOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Number__NumberBuffer*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_NUMBERTOUINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MatchChars = ::System::Char* (*)(::System::Char*, ::System::String*, const ::MethodInfo*);
    struct Hook_MatchChars { static constexpr ::std::uintptr_t rva = 0x1E2483C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchChars"; using Fn = Fn_MatchChars; };
    static ::System::Char* MatchChars(::System::Char* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_MATCHCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_MATCHCHARS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MatchChars_2 = ::System::Char* (*)(::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_MatchChars_2 { static constexpr ::std::uintptr_t rva = 0x1E248420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchChars"; using Fn = Fn_MatchChars_2; };
    static ::System::Char* MatchChars_2(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_MATCHCHARS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_MATCHCHARS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseDecimal = ::System::Decimal (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ParseDecimal { static constexpr ::std::uintptr_t rva = 0x1E248470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDecimal"; using Fn = Fn_ParseDecimal; };
    static ::System::Decimal ParseDecimal(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_PARSEDECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_PARSEDECIMAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseDouble = ::System::Double (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ParseDouble { static constexpr ::std::uintptr_t rva = 0x1E248910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDouble"; using Fn = Fn_ParseDouble; };
    static ::System::Double ParseDouble(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_PARSEDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_PARSEDOUBLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseInt32 = ::System::Int32 (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ParseInt32 { static constexpr ::std::uintptr_t rva = 0x1E248EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseInt32"; using Fn = Fn_ParseInt32; };
    static ::System::Int32 ParseInt32(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_PARSEINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_PARSEINT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseInt64 = ::System::Int64 (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ParseInt64 { static constexpr ::std::uintptr_t rva = 0x1E249230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseInt64"; using Fn = Fn_ParseInt64; };
    static ::System::Int64 ParseInt64(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_PARSEINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_PARSEINT64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseNumber = ::System::Boolean (*)(::System::Char**, ::System::Globalization::NumberStyles, ::System::Number__NumberBuffer*, ::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseNumber { static constexpr ::std::uintptr_t rva = 0x1E2495E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumber"; using Fn = Fn_ParseNumber; };
    static ::System::Boolean ParseNumber(::System::Char** a1, ::System::Globalization::NumberStyles a2, ::System::Number__NumberBuffer* a3, ::System::Text::StringBuilder* a4, ::System::Globalization::NumberFormatInfo* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_PARSENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char**, ::System::Globalization::NumberStyles, ::System::Number__NumberBuffer*, ::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_PARSENUMBER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ParseSingle = ::System::Single (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ParseSingle { static constexpr ::std::uintptr_t rva = 0x1E24A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseSingle"; using Fn = Fn_ParseSingle; };
    static ::System::Single ParseSingle(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_PARSESINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_PARSESINGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseUInt32 = ::System::UInt32 (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ParseUInt32 { static constexpr ::std::uintptr_t rva = 0x1E24A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseUInt32"; using Fn = Fn_ParseUInt32; };
    static ::System::UInt32 ParseUInt32(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_PARSEUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_PARSEUINT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseUInt64 = ::System::UInt64 (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ParseUInt64 { static constexpr ::std::uintptr_t rva = 0x1E24A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseUInt64"; using Fn = Fn_ParseUInt64; };
    static ::System::UInt64 ParseUInt64(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_PARSEUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_PARSEUINT64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_StringToNumber = ::System::Void (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Number__NumberBuffer*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StringToNumber { static constexpr ::std::uintptr_t rva = 0x1E248770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToNumber"; using Fn = Fn_StringToNumber; };
    static ::System::Void StringToNumber(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Number__NumberBuffer* a3, ::System::Globalization::NumberFormatInfo* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_STRINGTONUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Number__NumberBuffer*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_STRINGTONUMBER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TrailingZeros = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrailingZeros { static constexpr ::std::uintptr_t rva = 0x1E24AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrailingZeros"; using Fn = Fn_TrailingZeros; };
    static ::System::Boolean TrailingZeros(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_TRAILINGZEROS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_TRAILINGZEROS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParseDecimal = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_TryParseDecimal { static constexpr ::std::uintptr_t rva = 0x1E24ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDecimal"; using Fn = Fn_TryParseDecimal; };
    static ::System::Boolean TryParseDecimal(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::Decimal* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_TRYPARSEDECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_TRYPARSEDECIMAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseDouble = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Double*, const ::MethodInfo*);
    struct Hook_TryParseDouble { static constexpr ::std::uintptr_t rva = 0x1E24B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDouble"; using Fn = Fn_TryParseDouble; };
    static ::System::Boolean TryParseDouble(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::Double* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_TRYPARSEDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_TRYPARSEDOUBLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseInt32 = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryParseInt32 { static constexpr ::std::uintptr_t rva = 0x1E24B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseInt32"; using Fn = Fn_TryParseInt32; };
    static ::System::Boolean TryParseInt32(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_TRYPARSEINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_TRYPARSEINT32_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseInt64 = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_TryParseInt64 { static constexpr ::std::uintptr_t rva = 0x1E24B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseInt64"; using Fn = Fn_TryParseInt64; };
    static ::System::Boolean TryParseInt64(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::Int64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_TRYPARSEINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_TRYPARSEINT64_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseSingle = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Single*, const ::MethodInfo*);
    struct Hook_TryParseSingle { static constexpr ::std::uintptr_t rva = 0x1E24BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseSingle"; using Fn = Fn_TryParseSingle; };
    static ::System::Boolean TryParseSingle(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_TRYPARSESINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_TRYPARSESINGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseUInt32 = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryParseUInt32 { static constexpr ::std::uintptr_t rva = 0x1E24BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseUInt32"; using Fn = Fn_TryParseUInt32; };
    static ::System::Boolean TryParseUInt32(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_TRYPARSEUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_TRYPARSEUINT32_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseUInt64 = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_TryParseUInt64 { static constexpr ::std::uintptr_t rva = 0x1E24C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseUInt64"; using Fn = Fn_TryParseUInt64; };
    static ::System::Boolean TryParseUInt64(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_TRYPARSEUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_TRYPARSEUINT64_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryStringToNumber = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Number__NumberBuffer*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryStringToNumber { static constexpr ::std::uintptr_t rva = 0x1E248DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStringToNumber"; using Fn = Fn_TryStringToNumber; };
    static ::System::Boolean TryStringToNumber(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Number__NumberBuffer* a3, ::System::Globalization::NumberFormatInfo* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_TRYSTRINGTONUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Number__NumberBuffer*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_TRYSTRINGTONUMBER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryStringToNumber_2 = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Number__NumberBuffer*, ::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryStringToNumber_2 { static constexpr ::std::uintptr_t rva = 0x1E24C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStringToNumber"; using Fn = Fn_TryStringToNumber_2; };
    static ::System::Boolean TryStringToNumber_2(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Number__NumberBuffer* a3, ::System::Text::StringBuilder* a4, ::System::Globalization::NumberFormatInfo* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_TRYSTRINGTONUMBER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Number__NumberBuffer*, ::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_TRYSTRINGTONUMBER_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Number) == 0x10, "Number size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
