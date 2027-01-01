#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/Sign.h"

#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_CTOR_OFFSET UNITYSDK_OFFSET(0x21838ED0)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x218390B0)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x218391E0)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2183BB60)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_SET_NUMBERSIGN_OFFSET UNITYSDK_OFFSET(0x21838EC0)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_EQUALS_OFFSET UNITYSDK_OFFSET(0x21839370)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x21839520)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21839580)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21839610)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_OPPOSITE_OFFSET UNITYSDK_OFFSET(0x21839810)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_GREATER_OFFSET UNITYSDK_OFFSET(0x21839A90)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_GREATEROREQUAL_OFFSET UNITYSDK_OFFSET(0x21839DD0)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_SMALLEROREQUAL_OFFSET UNITYSDK_OFFSET(0x21839EE0)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_ABS_OFFSET UNITYSDK_OFFSET(0x21839F50)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_ADDITION_OFFSET UNITYSDK_OFFSET(0x21839FB0)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_MULTIPLICATION_OFFSET UNITYSDK_OFFSET(0x2183B020)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2183BA50)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x2183B350)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x21839940)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x2183A7D0)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x2183AC30)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x2183ACE0)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x2183BAA0)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x2183BB00)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_ADD_OFFSET UNITYSDK_OFFSET(0x2183A940)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x2183AD40)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x2183B4A0)

namespace BigIntegerLibrary {
namespace offsets {
struct Base10BigInteger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7079u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_digits = 0x10u;
    static constexpr ::std::size_t kField_sign = 0x18u;
    static constexpr ::std::size_t kField_size = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_One = 0x30D20u;
    static constexpr ::std::uint32_t kStatic_Zero = 0x30D28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21838ED0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x218390B0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x218391E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2183BB60u;
    static constexpr ::std::uintptr_t kRva_set_NumberSign = 0x21838EC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21839370u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x21839520u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21839580u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21839610u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Opposite = 0x21839810u;
    static constexpr ::std::uintptr_t kRva_Greater = 0x21839A90u;
    static constexpr ::std::uintptr_t kRva_GreaterOrEqual = 0x21839DD0u;
    static constexpr ::std::uintptr_t kRva_SmallerOrEqual = 0x21839EE0u;
    static constexpr ::std::uintptr_t kRva_Abs = 0x21839F50u;
    static constexpr ::std::uintptr_t kRva_Addition = 0x21839FB0u;
    static constexpr ::std::uintptr_t kRva_Multiplication = 0x2183B020u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2183BA50u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x2183B350u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x21839940u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x2183A7D0u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x2183AC30u;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0x2183ACE0u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x2183BAA0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x2183BB00u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2183A940u;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x2183AD40u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x2183B4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Base10BigInteger_TypeDefinitionIndex = 7079u;
#pragma pack(push, 1)
class Base10BigInteger : public ::Il2CppObject {
public:
    using DigitContainer = ::BigIntegerLibrary::Base10BigInteger__DigitContainer;
    ::BigIntegerLibrary::Base10BigInteger__DigitContainer* digits; // 0x10
    ::BigIntegerLibrary::Sign sign; // 0x18
    ::System::Int32 size; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BigIntegerLibrary::Base10BigInteger** StaticGet_One() noexcept {
        return reinterpret_cast<::BigIntegerLibrary::Base10BigInteger**>(::Il2CppClass::GetStaticFieldFromIndex(Base10BigInteger_TypeDefinitionIndex, 0x30D20u));
    }
    [[nodiscard]] static ::BigIntegerLibrary::Base10BigInteger** StaticGet_Zero() noexcept {
        return reinterpret_cast<::BigIntegerLibrary::Base10BigInteger**>(::Il2CppClass::GetStaticFieldFromIndex(Base10BigInteger_TypeDefinitionIndex, 0x30D28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21838ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x218390B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x218391E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::BigIntegerLibrary::Base10BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2183BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_NumberSign = ::System::Void (*)(void*, ::BigIntegerLibrary::Sign, const ::MethodInfo*);
    struct Hook_set_NumberSign { static constexpr ::std::uintptr_t rva = 0x21838EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NumberSign"; using Fn = Fn_set_NumberSign; };
    ::System::Void set_NumberSign(::BigIntegerLibrary::Sign a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_SET_NUMBERSIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BigIntegerLibrary::Sign, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_SET_NUMBERSIGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21839370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::BigIntegerLibrary::Base10BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x21839520u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21839580u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21839610u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Opposite = ::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_Opposite { static constexpr ::std::uintptr_t rva = 0x21839810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Opposite"; using Fn = Fn_Opposite; };
    static ::BigIntegerLibrary::Base10BigInteger* Opposite(::BigIntegerLibrary::Base10BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_OPPOSITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_OPPOSITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Greater = ::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_Greater { static constexpr ::std::uintptr_t rva = 0x21839A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Greater"; using Fn = Fn_Greater; };
    static ::System::Boolean Greater(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_GREATER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_GREATER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GreaterOrEqual = ::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_GreaterOrEqual { static constexpr ::std::uintptr_t rva = 0x21839DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GreaterOrEqual"; using Fn = Fn_GreaterOrEqual; };
    static ::System::Boolean GreaterOrEqual(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_GREATEROREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_GREATEROREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SmallerOrEqual = ::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_SmallerOrEqual { static constexpr ::std::uintptr_t rva = 0x21839EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmallerOrEqual"; using Fn = Fn_SmallerOrEqual; };
    static ::System::Boolean SmallerOrEqual(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_SMALLEROREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_SMALLEROREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Abs = ::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_Abs { static constexpr ::std::uintptr_t rva = 0x21839F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs; };
    static ::BigIntegerLibrary::Base10BigInteger* Abs(::BigIntegerLibrary::Base10BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_ABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Addition = ::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_Addition { static constexpr ::std::uintptr_t rva = 0x21839FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Addition"; using Fn = Fn_Addition; };
    static ::BigIntegerLibrary::Base10BigInteger* Addition(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_ADDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiplication = ::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_Multiplication { static constexpr ::std::uintptr_t rva = 0x2183B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiplication"; using Fn = Fn_Multiplication; };
    static ::BigIntegerLibrary::Base10BigInteger* Multiplication(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_MULTIPLICATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_MULTIPLICATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::BigIntegerLibrary::Base10BigInteger* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2183BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::BigIntegerLibrary::Base10BigInteger* op_Implicit(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x2183B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x21839940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x2183A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x2183AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_UnaryNegation = ::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0x2183ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::BigIntegerLibrary::Base10BigInteger* op_UnaryNegation(::BigIntegerLibrary::Base10BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_UNARYNEGATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Addition = ::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x2183BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::BigIntegerLibrary::Base10BigInteger* op_Addition(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_ADDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply = ::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x2183BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::BigIntegerLibrary::Base10BigInteger* op_Multiply(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_MULTIPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Add = ::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2183A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    static ::BigIntegerLibrary::Base10BigInteger* Add(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_ADD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Subtract = ::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x2183AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    static ::BigIntegerLibrary::Base10BigInteger* Subtract(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_SUBTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_SUBTRACT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiply = ::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x2183B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    static ::BigIntegerLibrary::Base10BigInteger* Multiply(::BigIntegerLibrary::Base10BigInteger* a1, ::BigIntegerLibrary::Base10BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_MULTIPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::Base10BigInteger* (*)(::BigIntegerLibrary::Base10BigInteger*, ::BigIntegerLibrary::Base10BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Base10BigInteger) == 0x20, "Base10BigInteger size mismatch");
static_assert(offsetof(Base10BigInteger, digits) == 0x10, "Base10BigInteger.digits offset mismatch");
static_assert(offsetof(Base10BigInteger, sign) == 0x18, "Base10BigInteger.sign offset mismatch");
static_assert(offsetof(Base10BigInteger, size) == 0x1C, "Base10BigInteger.size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BigIntegerLibrary
