#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define SYSTEM_NUMERICS_BIGNUMBER_TRYVALIDATEPARSESTYLEINTEGER_OFFSET UNITYSDK_OFFSET(0x2102AA60)
#define SYSTEM_NUMERICS_BIGNUMBER_TRYPARSEBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x2101C630)
#define SYSTEM_NUMERICS_BIGNUMBER_TRYPARSEBIGINTEGER_OFFSET_2 UNITYSDK_OFFSET(0x2101C8D0)
#define SYSTEM_NUMERICS_BIGNUMBER_PARSEBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x2101C260)
#define SYSTEM_NUMERICS_BIGNUMBER_ASREADONLYSPAN_OFFSET UNITYSDK_OFFSET(0x2102AB60)
#define SYSTEM_NUMERICS_BIGNUMBER_PARSEBIGINTEGER_OFFSET_2 UNITYSDK_OFFSET(0x2101C780)
#define SYSTEM_NUMERICS_BIGNUMBER_HEXNUMBERTOBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x2102ACC0)
#define SYSTEM_NUMERICS_BIGNUMBER_NUMBERTOBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x2102AE50)
#define SYSTEM_NUMERICS_BIGNUMBER_PARSEFORMATSPECIFIER_OFFSET UNITYSDK_OFFSET(0x2102B0C0)
#define SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGERTOHEXSTRING_OFFSET UNITYSDK_OFFSET(0x2102B1B0)
#define SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x21021180)

namespace System::Numerics {
namespace offsets {
struct BigNumber_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3840u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryValidateParseStyleInteger = 0x2102AA60u;
    static constexpr ::std::uintptr_t kRva_TryParseBigInteger = 0x2101C630u;
    static constexpr ::std::uintptr_t kRva_TryParseBigInteger_2 = 0x2101C8D0u;
    static constexpr ::std::uintptr_t kRva_ParseBigInteger = 0x2101C260u;
    static constexpr ::std::uintptr_t kRva_AsReadOnlySpan = 0x2102AB60u;
    static constexpr ::std::uintptr_t kRva_ParseBigInteger_2 = 0x2101C780u;
    static constexpr ::std::uintptr_t kRva_HexNumberToBigInteger = 0x2102ACC0u;
    static constexpr ::std::uintptr_t kRva_NumberToBigInteger = 0x2102AE50u;
    static constexpr ::std::uintptr_t kRva_ParseFormatSpecifier = 0x2102B0C0u;
    static constexpr ::std::uintptr_t kRva_FormatBigIntegerToHexString = 0x2102B1B0u;
    static constexpr ::std::uintptr_t kRva_FormatBigInteger = 0x21021180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigNumber_TypeDefinitionIndex = 3840u;
#pragma pack(push, 1)
class BigNumber : public ::Il2CppObject {
public:
    using BigNumberBuffer = ::System::Numerics::BigNumber__BigNumberBuffer;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryValidateParseStyleInteger = ::System::Boolean (*)(::System::Globalization::NumberStyles, ::System::ArgumentException**, const ::MethodInfo*);
    struct Hook_TryValidateParseStyleInteger { static constexpr ::std::uintptr_t rva = 0x2102AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryValidateParseStyleInteger"; using Fn = Fn_TryValidateParseStyleInteger; };
    static ::System::Boolean TryValidateParseStyleInteger(::System::Globalization::NumberStyles a1, ::System::ArgumentException** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_TRYVALIDATEPARSESTYLEINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::NumberStyles, ::System::ArgumentException**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_TRYVALIDATEPARSESTYLEINTEGER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParseBigInteger = ::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Numerics::BigInteger*, const ::MethodInfo*);
    struct Hook_TryParseBigInteger { static constexpr ::std::uintptr_t rva = 0x2101C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseBigInteger"; using Fn = Fn_TryParseBigInteger; };
    static ::System::Boolean TryParseBigInteger(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::Numerics::BigInteger* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_TRYPARSEBIGINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Numerics::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_TRYPARSEBIGINTEGER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseBigInteger_2 = ::System::Boolean (*)(::Il2CppObject*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Numerics::BigInteger*, const ::MethodInfo*);
    struct Hook_TryParseBigInteger_2 { static constexpr ::std::uintptr_t rva = 0x2101C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseBigInteger"; using Fn = Fn_TryParseBigInteger_2; };
    static ::System::Boolean TryParseBigInteger_2(::Il2CppObject* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::Numerics::BigInteger* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_TRYPARSEBIGINTEGER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Numerics::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_TRYPARSEBIGINTEGER_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ParseBigInteger = ::System::Numerics::BigInteger (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ParseBigInteger { static constexpr ::std::uintptr_t rva = 0x2101C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseBigInteger"; using Fn = Fn_ParseBigInteger; };
    static ::System::Numerics::BigInteger ParseBigInteger(::System::String* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_PARSEBIGINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_PARSEBIGINTEGER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AsReadOnlySpan = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AsReadOnlySpan { static constexpr ::std::uintptr_t rva = 0x2102AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsReadOnlySpan"; using Fn = Fn_AsReadOnlySpan; };
    static ::Il2CppObject* AsReadOnlySpan(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_ASREADONLYSPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_ASREADONLYSPAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseBigInteger_2 = ::System::Numerics::BigInteger (*)(::Il2CppObject*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ParseBigInteger_2 { static constexpr ::std::uintptr_t rva = 0x2101C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseBigInteger"; using Fn = Fn_ParseBigInteger_2; };
    static ::System::Numerics::BigInteger ParseBigInteger_2(::Il2CppObject* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_PARSEBIGINTEGER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::Il2CppObject*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_PARSEBIGINTEGER_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HexNumberToBigInteger = ::System::Boolean (*)(::System::Numerics::BigNumber__BigNumberBuffer*, ::System::Numerics::BigInteger*, const ::MethodInfo*);
    struct Hook_HexNumberToBigInteger { static constexpr ::std::uintptr_t rva = 0x2102ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexNumberToBigInteger"; using Fn = Fn_HexNumberToBigInteger; };
    static ::System::Boolean HexNumberToBigInteger(::System::Numerics::BigNumber__BigNumberBuffer* a1, ::System::Numerics::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_HEXNUMBERTOBIGINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Numerics::BigNumber__BigNumberBuffer*, ::System::Numerics::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_HEXNUMBERTOBIGINTEGER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NumberToBigInteger = ::System::Boolean (*)(::System::Numerics::BigNumber__BigNumberBuffer*, ::System::Numerics::BigInteger*, const ::MethodInfo*);
    struct Hook_NumberToBigInteger { static constexpr ::std::uintptr_t rva = 0x2102AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToBigInteger"; using Fn = Fn_NumberToBigInteger; };
    static ::System::Boolean NumberToBigInteger(::System::Numerics::BigNumber__BigNumberBuffer* a1, ::System::Numerics::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_NUMBERTOBIGINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Numerics::BigNumber__BigNumberBuffer*, ::System::Numerics::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_NUMBERTOBIGINTEGER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseFormatSpecifier = ::System::Char (*)(::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseFormatSpecifier { static constexpr ::std::uintptr_t rva = 0x2102B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFormatSpecifier"; using Fn = Fn_ParseFormatSpecifier; };
    static ::System::Char ParseFormatSpecifier(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_PARSEFORMATSPECIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_PARSEFORMATSPECIFIER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FormatBigIntegerToHexString = ::System::String* (*)(::System::Numerics::BigInteger, ::System::Char, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatBigIntegerToHexString { static constexpr ::std::uintptr_t rva = 0x2102B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatBigIntegerToHexString"; using Fn = Fn_FormatBigIntegerToHexString; };
    static ::System::String* FormatBigIntegerToHexString(::System::Numerics::BigInteger a1, ::System::Char a2, ::System::Int32 a3, ::System::Globalization::NumberFormatInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGERTOHEXSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Numerics::BigInteger, ::System::Char, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGERTOHEXSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FormatBigInteger = ::System::String* (*)(::System::Numerics::BigInteger, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatBigInteger { static constexpr ::std::uintptr_t rva = 0x21021180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatBigInteger"; using Fn = Fn_FormatBigInteger; };
    static ::System::String* FormatBigInteger(::System::Numerics::BigInteger a1, ::System::String* a2, ::System::Globalization::NumberFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Numerics::BigInteger, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigNumber) == 0x10, "BigNumber size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
