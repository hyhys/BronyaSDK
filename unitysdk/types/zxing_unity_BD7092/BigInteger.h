#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/Sign.h"

#define BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET UNITYSDK_OFFSET(0x2183BC70)
#define BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2183BE50)
#define BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2183BF50)
#define BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x2183C0E0)
#define BIGINTEGERLIBRARY_BIGINTEGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21841410)
#define BIGINTEGERLIBRARY_BIGINTEGER_EQUALS_OFFSET UNITYSDK_OFFSET(0x2183C720)
#define BIGINTEGERLIBRARY_BIGINTEGER_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2183C8D0)
#define BIGINTEGERLIBRARY_BIGINTEGER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2183C930)
#define BIGINTEGERLIBRARY_BIGINTEGER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2183C9C0)
#define BIGINTEGERLIBRARY_BIGINTEGER_PARSE_OFFSET UNITYSDK_OFFSET(0x2183CD30)
#define BIGINTEGERLIBRARY_BIGINTEGER_COMPARETO_OFFSET UNITYSDK_OFFSET(0x2183CD80)
#define BIGINTEGERLIBRARY_BIGINTEGER_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x2183D1D0)
#define BIGINTEGERLIBRARY_BIGINTEGER_OPPOSITE_OFFSET UNITYSDK_OFFSET(0x2183D350)
#define BIGINTEGERLIBRARY_BIGINTEGER_GREATER_OFFSET UNITYSDK_OFFSET(0x2183CE90)
#define BIGINTEGERLIBRARY_BIGINTEGER_GREATEROREQUAL_OFFSET UNITYSDK_OFFSET(0x2183D5D0)
#define BIGINTEGERLIBRARY_BIGINTEGER_SMALLER_OFFSET UNITYSDK_OFFSET(0x2183D6E0)
#define BIGINTEGERLIBRARY_BIGINTEGER_SMALLEROREQUAL_OFFSET UNITYSDK_OFFSET(0x2183D840)
#define BIGINTEGERLIBRARY_BIGINTEGER_ABS_OFFSET UNITYSDK_OFFSET(0x2183D8B0)
#define BIGINTEGERLIBRARY_BIGINTEGER_ADDITION_OFFSET UNITYSDK_OFFSET(0x2183D910)
#define BIGINTEGERLIBRARY_BIGINTEGER_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x2183E950)
#define BIGINTEGERLIBRARY_BIGINTEGER_MULTIPLICATION_OFFSET UNITYSDK_OFFSET(0x2183F090)
#define BIGINTEGERLIBRARY_BIGINTEGER_DIVISION_OFFSET UNITYSDK_OFFSET(0x2183FA90)
#define BIGINTEGERLIBRARY_BIGINTEGER_MODULO_OFFSET UNITYSDK_OFFSET(0x21840910)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2183C670)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x2183F3C0)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x2183D480)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x21840060)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x2183E130)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x2183E550)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x2183E600)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x2183C6C0)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x21840D70)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x2183C610)
#define BIGINTEGERLIBRARY_BIGINTEGER_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x21840D10)
#define BIGINTEGERLIBRARY_BIGINTEGER_ADD_OFFSET UNITYSDK_OFFSET(0x2183E2A0)
#define BIGINTEGERLIBRARY_BIGINTEGER_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x2183E660)
#define BIGINTEGERLIBRARY_BIGINTEGER_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x2183F510)
#define BIGINTEGERLIBRARY_BIGINTEGER_DIVIDEBYONEDIGITNUMBER_OFFSET UNITYSDK_OFFSET(0x218400C0)
#define BIGINTEGERLIBRARY_BIGINTEGER_DIVIDEBYBIGNUMBER_OFFSET UNITYSDK_OFFSET(0x21840370)
#define BIGINTEGERLIBRARY_BIGINTEGER_DIVIDEBYBIGNUMBERSMALLER_OFFSET UNITYSDK_OFFSET(0x21840FE0)
#define BIGINTEGERLIBRARY_BIGINTEGER_DIFFERENCE_OFFSET UNITYSDK_OFFSET(0x21841250)
#define BIGINTEGERLIBRARY_BIGINTEGER_TRIAL_OFFSET UNITYSDK_OFFSET(0x21840DD0)

namespace BigIntegerLibrary {
namespace offsets {
struct BigInteger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7024u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_digits = 0x10u;
    static constexpr ::std::size_t kField_sign = 0x18u;
    static constexpr ::std::size_t kField_size = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_Zero = 0x30DF0u;
    static constexpr ::std::uint32_t kStatic_One = 0x30DF8u;
    static constexpr ::std::uint32_t kStatic_Two = 0x30E00u;
    static constexpr ::std::uint32_t kStatic_Ten = 0x30E08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2183BC70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2183BE50u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2183BF50u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x2183C0E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21841410u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2183C720u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2183C8D0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2183C930u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2183C9C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Parse = 0x2183CD30u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x2183CD80u;
    static constexpr int kSlot_CompareTo = 6;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x2183D1D0u;
    static constexpr int kSlot_CompareTo_2 = 5;
    static constexpr ::std::uintptr_t kRva_Opposite = 0x2183D350u;
    static constexpr ::std::uintptr_t kRva_Greater = 0x2183CE90u;
    static constexpr ::std::uintptr_t kRva_GreaterOrEqual = 0x2183D5D0u;
    static constexpr ::std::uintptr_t kRva_Smaller = 0x2183D6E0u;
    static constexpr ::std::uintptr_t kRva_SmallerOrEqual = 0x2183D840u;
    static constexpr ::std::uintptr_t kRva_Abs = 0x2183D8B0u;
    static constexpr ::std::uintptr_t kRva_Addition = 0x2183D910u;
    static constexpr ::std::uintptr_t kRva_Subtraction = 0x2183E950u;
    static constexpr ::std::uintptr_t kRva_Multiplication = 0x2183F090u;
    static constexpr ::std::uintptr_t kRva_Division = 0x2183FA90u;
    static constexpr ::std::uintptr_t kRva_Modulo = 0x21840910u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2183C670u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x2183F3C0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x2183D480u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x21840060u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x2183E130u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x2183E550u;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0x2183E600u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x2183C6C0u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x21840D70u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x2183C610u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0x21840D10u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2183E2A0u;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x2183E660u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x2183F510u;
    static constexpr ::std::uintptr_t kRva_DivideByOneDigitNumber = 0x218400C0u;
    static constexpr ::std::uintptr_t kRva_DivideByBigNumber = 0x21840370u;
    static constexpr ::std::uintptr_t kRva_DivideByBigNumberSmaller = 0x21840FE0u;
    static constexpr ::std::uintptr_t kRva_Difference = 0x21841250u;
    static constexpr ::std::uintptr_t kRva_Trial = 0x21840DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigInteger_TypeDefinitionIndex = 7024u;
#pragma pack(push, 1)
class BigInteger : public ::Il2CppObject {
public:
    using DigitContainer = ::BigIntegerLibrary::BigInteger__DigitContainer;
    ::BigIntegerLibrary::BigInteger__DigitContainer* digits; // 0x10
    ::BigIntegerLibrary::Sign sign; // 0x18
    ::System::Int32 size; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BigIntegerLibrary::BigInteger** StaticGet_Zero() noexcept {
        return reinterpret_cast<::BigIntegerLibrary::BigInteger**>(::Il2CppClass::GetStaticFieldFromIndex(BigInteger_TypeDefinitionIndex, 0x30DF0u));
    }
    [[nodiscard]] static ::BigIntegerLibrary::BigInteger** StaticGet_One() noexcept {
        return reinterpret_cast<::BigIntegerLibrary::BigInteger**>(::Il2CppClass::GetStaticFieldFromIndex(BigInteger_TypeDefinitionIndex, 0x30DF8u));
    }
    [[nodiscard]] static ::BigIntegerLibrary::BigInteger** StaticGet_Two() noexcept {
        return reinterpret_cast<::BigIntegerLibrary::BigInteger**>(::Il2CppClass::GetStaticFieldFromIndex(BigInteger_TypeDefinitionIndex, 0x30E00u));
    }
    [[nodiscard]] static ::BigIntegerLibrary::BigInteger** StaticGet_Ten() noexcept {
        return reinterpret_cast<::BigIntegerLibrary::BigInteger**>(::Il2CppClass::GetStaticFieldFromIndex(BigInteger_TypeDefinitionIndex, 0x30E08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2183BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2183BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2183BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::BigIntegerLibrary::BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x2183C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21841410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2183C720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::BigIntegerLibrary::BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::BigIntegerLibrary::BigInteger* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2183C8D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2183C930u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2183C9C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Parse = ::BigIntegerLibrary::BigInteger* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x2183CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::BigIntegerLibrary::BigInteger* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x2183CD80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::BigIntegerLibrary::BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::BigIntegerLibrary::BigInteger* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x2183D1D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Opposite = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Opposite { static constexpr ::std::uintptr_t rva = 0x2183D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Opposite"; using Fn = Fn_Opposite; };
    static ::BigIntegerLibrary::BigInteger* Opposite(::BigIntegerLibrary::BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OPPOSITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OPPOSITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Greater = ::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Greater { static constexpr ::std::uintptr_t rva = 0x2183CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Greater"; using Fn = Fn_Greater; };
    static ::System::Boolean Greater(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_GREATER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_GREATER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GreaterOrEqual = ::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_GreaterOrEqual { static constexpr ::std::uintptr_t rva = 0x2183D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GreaterOrEqual"; using Fn = Fn_GreaterOrEqual; };
    static ::System::Boolean GreaterOrEqual(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_GREATEROREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_GREATEROREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Smaller = ::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Smaller { static constexpr ::std::uintptr_t rva = 0x2183D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Smaller"; using Fn = Fn_Smaller; };
    static ::System::Boolean Smaller(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_SMALLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_SMALLER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SmallerOrEqual = ::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_SmallerOrEqual { static constexpr ::std::uintptr_t rva = 0x2183D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmallerOrEqual"; using Fn = Fn_SmallerOrEqual; };
    static ::System::Boolean SmallerOrEqual(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_SMALLEROREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_SMALLEROREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Abs = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Abs { static constexpr ::std::uintptr_t rva = 0x2183D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs; };
    static ::BigIntegerLibrary::BigInteger* Abs(::BigIntegerLibrary::BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_ABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Addition = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Addition { static constexpr ::std::uintptr_t rva = 0x2183D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Addition"; using Fn = Fn_Addition; };
    static ::BigIntegerLibrary::BigInteger* Addition(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_ADDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Subtraction = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Subtraction { static constexpr ::std::uintptr_t rva = 0x2183E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtraction"; using Fn = Fn_Subtraction; };
    static ::BigIntegerLibrary::BigInteger* Subtraction(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_SUBTRACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiplication = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Multiplication { static constexpr ::std::uintptr_t rva = 0x2183F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiplication"; using Fn = Fn_Multiplication; };
    static ::BigIntegerLibrary::BigInteger* Multiplication(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_MULTIPLICATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_MULTIPLICATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Division = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Division { static constexpr ::std::uintptr_t rva = 0x2183FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Division"; using Fn = Fn_Division; };
    static ::BigIntegerLibrary::BigInteger* Division(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_DIVISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Modulo = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Modulo { static constexpr ::std::uintptr_t rva = 0x21840910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Modulo"; using Fn = Fn_Modulo; };
    static ::BigIntegerLibrary::BigInteger* Modulo(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_MODULO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_MODULO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::BigIntegerLibrary::BigInteger* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2183C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::BigIntegerLibrary::BigInteger* op_Implicit(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x2183F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x2183D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x21840060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x2183E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x2183E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_UnaryNegation = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0x2183E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::BigIntegerLibrary::BigInteger* op_UnaryNegation(::BigIntegerLibrary::BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_UNARYNEGATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Addition = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x2183C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::BigIntegerLibrary::BigInteger* op_Addition(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_ADDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x21840D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::BigIntegerLibrary::BigInteger* op_Subtraction(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_SUBTRACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x2183C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::BigIntegerLibrary::BigInteger* op_Multiply(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_MULTIPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Division = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0x21840D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::BigIntegerLibrary::BigInteger* op_Division(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_OP_DIVISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Add = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2183E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    static ::BigIntegerLibrary::BigInteger* Add(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_ADD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Subtract = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x2183E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    static ::BigIntegerLibrary::BigInteger* Subtract(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_SUBTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_SUBTRACT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiply = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x2183F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    static ::BigIntegerLibrary::BigInteger* Multiply(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_MULTIPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DivideByOneDigitNumber = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::System::Int64, const ::MethodInfo*);
    struct Hook_DivideByOneDigitNumber { static constexpr ::std::uintptr_t rva = 0x218400C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DivideByOneDigitNumber"; using Fn = Fn_DivideByOneDigitNumber; };
    static ::BigIntegerLibrary::BigInteger* DivideByOneDigitNumber(::BigIntegerLibrary::BigInteger* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_DIVIDEBYONEDIGITNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_DIVIDEBYONEDIGITNUMBER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DivideByBigNumber = ::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*);
    struct Hook_DivideByBigNumber { static constexpr ::std::uintptr_t rva = 0x21840370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DivideByBigNumber"; using Fn = Fn_DivideByBigNumber; };
    static ::BigIntegerLibrary::BigInteger* DivideByBigNumber(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_DIVIDEBYBIGNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BigIntegerLibrary::BigInteger* (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_DIVIDEBYBIGNUMBER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DivideByBigNumberSmaller = ::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DivideByBigNumberSmaller { static constexpr ::std::uintptr_t rva = 0x21840FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DivideByBigNumberSmaller"; using Fn = Fn_DivideByBigNumberSmaller; };
    static ::System::Boolean DivideByBigNumberSmaller(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_DIVIDEBYBIGNUMBERSMALLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_DIVIDEBYBIGNUMBERSMALLER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Difference = ::System::Void (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Difference { static constexpr ::std::uintptr_t rva = 0x21841250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Difference"; using Fn = Fn_Difference; };
    static ::System::Void Difference(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_DIFFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_DIFFERENCE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Trial = ::System::Int64 (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Trial { static constexpr ::std::uintptr_t rva = 0x21840DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trial"; using Fn = Fn_Trial; };
    static ::System::Int64 Trial(::BigIntegerLibrary::BigInteger* a1, ::BigIntegerLibrary::BigInteger* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BIGINTEGER_TRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::BigIntegerLibrary::BigInteger*, ::BigIntegerLibrary::BigInteger*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BIGINTEGER_TRIAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigInteger) == 0x20, "BigInteger size mismatch");
static_assert(offsetof(BigInteger, digits) == 0x10, "BigInteger.digits offset mismatch");
static_assert(offsetof(BigInteger, sign) == 0x18, "BigInteger.sign offset mismatch");
static_assert(offsetof(BigInteger, size) == 0x1C, "BigInteger.size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BigIntegerLibrary
