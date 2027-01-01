#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE8070)
#define MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFE80A0)
#define MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1DFE81B0)
#define MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1DFE8260)
#define MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1DFE8530)
#define MONO_MATH_BIGINTEGER_T2314_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFEC050)
#define MONO_MATH_BIGINTEGER_T2314_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1DFE8580)
#define MONO_MATH_BIGINTEGER_T2314_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1DFE8600)
#define MONO_MATH_BIGINTEGER_T2314_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x1DFE86B0)
#define MONO_MATH_BIGINTEGER_T2314_OP_MODULUS_OFFSET UNITYSDK_OFFSET(0x1DFE8E00)
#define MONO_MATH_BIGINTEGER_T2314_OP_MODULUS_OFFSET_2 UNITYSDK_OFFSET(0x1DFE8FB0)
#define MONO_MATH_BIGINTEGER_T2314_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x1DFE98A0)
#define MONO_MATH_BIGINTEGER_T2314_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1DFE98C0)
#define MONO_MATH_BIGINTEGER_T2314_OP_LEFTSHIFT_OFFSET UNITYSDK_OFFSET(0x1DFE9D20)
#define MONO_MATH_BIGINTEGER_T2314_OP_RIGHTSHIFT_OFFSET UNITYSDK_OFFSET(0x1DFE9FB0)
#define MONO_MATH_BIGINTEGER_T2314_GET_RNG_OFFSET UNITYSDK_OFFSET(0x1DFEA2B0)
#define MONO_MATH_BIGINTEGER_T2314_GENERATERANDOM_OFFSET UNITYSDK_OFFSET(0x1DFEA3A0)
#define MONO_MATH_BIGINTEGER_T2314_GENERATERANDOM_OFFSET_2 UNITYSDK_OFFSET(0x1DFEA530)
#define MONO_MATH_BIGINTEGER_T2314_BITCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFEA590)
#define MONO_MATH_BIGINTEGER_T2314_TESTBIT_OFFSET UNITYSDK_OFFSET(0x1DFEA680)
#define MONO_MATH_BIGINTEGER_T2314_SETBIT_OFFSET UNITYSDK_OFFSET(0x1DFEA710)
#define MONO_MATH_BIGINTEGER_T2314_SETBIT_OFFSET_2 UNITYSDK_OFFSET(0x1DFEA760)
#define MONO_MATH_BIGINTEGER_T2314_LOWESTSETBIT_OFFSET UNITYSDK_OFFSET(0x1DFEA7D0)
#define MONO_MATH_BIGINTEGER_T2314_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1DFEA860)
#define MONO_MATH_BIGINTEGER_T2314_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1DFE89B0)
#define MONO_MATH_BIGINTEGER_T2314_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1DFEAAE0)
#define MONO_MATH_BIGINTEGER_T2314_OP_EQUALITY_OFFSET_2 UNITYSDK_OFFSET(0x1DFEAB90)
#define MONO_MATH_BIGINTEGER_T2314_OP_INEQUALITY_OFFSET_2 UNITYSDK_OFFSET(0x1DFEAC30)
#define MONO_MATH_BIGINTEGER_T2314_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1DFEACD0)
#define MONO_MATH_BIGINTEGER_T2314_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1DFEACF0)
#define MONO_MATH_BIGINTEGER_T2314_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1DFEAD10)
#define MONO_MATH_BIGINTEGER_T2314_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1DFEAD30)
#define MONO_MATH_BIGINTEGER_T2314_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1DFEAD50)
#define MONO_MATH_BIGINTEGER_T2314_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1DFEAD90)
#define MONO_MATH_BIGINTEGER_T2314_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x1DFE84D0)
#define MONO_MATH_BIGINTEGER_T2314_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1DFEB1C0)
#define MONO_MATH_BIGINTEGER_T2314_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x1DFEB320)
#define MONO_MATH_BIGINTEGER_T2314_EQUALS_OFFSET UNITYSDK_OFFSET(0x1DFEB360)
#define MONO_MATH_BIGINTEGER_T2314_MODINVERSE_OFFSET UNITYSDK_OFFSET(0x1DFEB4E0)
#define MONO_MATH_BIGINTEGER_T2314_GENERATEPSEUDOPRIME_OFFSET UNITYSDK_OFFSET(0x1DFEBE70)
#define MONO_MATH_BIGINTEGER_T2314_INCR2_OFFSET UNITYSDK_OFFSET(0x1DFEBFE0)

namespace Mono::Math {
namespace offsets {
struct BigInteger_T2314_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2314u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_length = 0x18u;
    static constexpr ::std::uint32_t kStatic_rng = 0x3AC80u;
    static constexpr ::std::uint32_t kStatic_smallPrimes = 0x3AC88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE8070u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFE80A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1DFE81B0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1DFE8260u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1DFE8530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFEC050u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1DFE8580u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1DFE8600u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x1DFE86B0u;
    static constexpr ::std::uintptr_t kRva_op_Modulus = 0x1DFE8E00u;
    static constexpr ::std::uintptr_t kRva_op_Modulus_2 = 0x1DFE8FB0u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0x1DFE98A0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x1DFE98C0u;
    static constexpr ::std::uintptr_t kRva_op_LeftShift = 0x1DFE9D20u;
    static constexpr ::std::uintptr_t kRva_op_RightShift = 0x1DFE9FB0u;
    static constexpr ::std::uintptr_t kRva_get_Rng = 0x1DFEA2B0u;
    static constexpr ::std::uintptr_t kRva_GenerateRandom = 0x1DFEA3A0u;
    static constexpr ::std::uintptr_t kRva_GenerateRandom_2 = 0x1DFEA530u;
    static constexpr ::std::uintptr_t kRva_BitCount = 0x1DFEA590u;
    static constexpr ::std::uintptr_t kRva_TestBit = 0x1DFEA680u;
    static constexpr ::std::uintptr_t kRva_SetBit = 0x1DFEA710u;
    static constexpr ::std::uintptr_t kRva_SetBit_2 = 0x1DFEA760u;
    static constexpr ::std::uintptr_t kRva_LowestSetBit = 0x1DFEA7D0u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1DFEA860u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1DFE89B0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1DFEAAE0u;
    static constexpr ::std::uintptr_t kRva_op_Equality_2 = 0x1DFEAB90u;
    static constexpr ::std::uintptr_t kRva_op_Inequality_2 = 0x1DFEAC30u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x1DFEACD0u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x1DFEACF0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x1DFEAD10u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x1DFEAD30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1DFEAD50u;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1DFEAD90u;
    static constexpr ::std::uintptr_t kRva_Normalize = 0x1DFE84D0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1DFEB1C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x1DFEB320u;
    static constexpr int kSlot_ToString_3 = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1DFEB360u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ModInverse = 0x1DFEB4E0u;
    static constexpr ::std::uintptr_t kRva_GeneratePseudoPrime = 0x1DFEBE70u;
    static constexpr ::std::uintptr_t kRva_Incr2 = 0x1DFEBFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigInteger_T2314_TypeDefinitionIndex = 2314u;
#pragma pack(push, 1)
class BigInteger_T2314 : public ::Il2CppObject {
public:
    using Sign = ::Mono::Math::BigInteger__Sign_T2315;
    using ModulusRing = ::Mono::Math::BigInteger__ModulusRing_T2316;
    using Kernel = ::Mono::Math::BigInteger__Kernel_T2317;
    ::Il2CppArray<::System::UInt32>* data; // 0x10
    ::System::UInt32 length; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Security::Cryptography::RandomNumberGenerator** StaticGet_rng() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator**>(::Il2CppClass::GetStaticFieldFromIndex(BigInteger_T2314_TypeDefinitionIndex, 0x3AC80u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_smallPrimes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(BigInteger_T2314_TypeDefinitionIndex, 0x3AC88u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Math::BigInteger__Sign_T2315, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Math::BigInteger__Sign_T2315 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Math::BigInteger__Sign_T2315, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFE80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Mono::Math::BigInteger_T2314* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1DFE81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Mono::Math::BigInteger_T2314* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1DFE8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1DFE8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFEC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_op_Implicit = ::Mono::Math::BigInteger_T2314* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1DFE8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::Mono::Math::BigInteger_T2314* op_Implicit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::Mono::Math::BigInteger_T2314* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1DFE8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::Mono::Math::BigInteger_T2314* op_Implicit_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_IMPLICIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Subtraction = ::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x1DFE86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::Mono::Math::BigInteger_T2314* op_Subtraction(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_SUBTRACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Modulus = ::System::UInt32 (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Modulus { static constexpr ::std::uintptr_t rva = 0x1DFE8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Modulus"; using Fn = Fn_op_Modulus; };
    static ::System::UInt32 op_Modulus(::Mono::Math::BigInteger_T2314* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_MODULUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_MODULUS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Modulus_2 = ::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_op_Modulus_2 { static constexpr ::std::uintptr_t rva = 0x1DFE8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Modulus"; using Fn = Fn_op_Modulus_2; };
    static ::Mono::Math::BigInteger_T2314* op_Modulus_2(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_MODULUS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_MODULUS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Division = ::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0x1DFE98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::Mono::Math::BigInteger_T2314* op_Division(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_DIVISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply = ::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x1DFE98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::Mono::Math::BigInteger_T2314* op_Multiply(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_MULTIPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LeftShift = ::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::System::Int32, const ::MethodInfo*);
    struct Hook_op_LeftShift { static constexpr ::std::uintptr_t rva = 0x1DFE9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LeftShift"; using Fn = Fn_op_LeftShift; };
    static ::Mono::Math::BigInteger_T2314* op_LeftShift(::Mono::Math::BigInteger_T2314* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_LEFTSHIFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_LEFTSHIFT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_RightShift = ::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::System::Int32, const ::MethodInfo*);
    struct Hook_op_RightShift { static constexpr ::std::uintptr_t rva = 0x1DFE9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_RightShift"; using Fn = Fn_op_RightShift; };
    static ::Mono::Math::BigInteger_T2314* op_RightShift(::Mono::Math::BigInteger_T2314* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_RIGHTSHIFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_RIGHTSHIFT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Rng = ::System::Security::Cryptography::RandomNumberGenerator* (*)(const ::MethodInfo*);
    struct Hook_get_Rng { static constexpr ::std::uintptr_t rva = 0x1DFEA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rng"; using Fn = Fn_get_Rng; };
    static ::System::Security::Cryptography::RandomNumberGenerator* get_Rng(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_GET_RNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_GET_RNG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GenerateRandom = ::Mono::Math::BigInteger_T2314* (*)(::System::Int32, ::System::Security::Cryptography::RandomNumberGenerator*, const ::MethodInfo*);
    struct Hook_GenerateRandom { static constexpr ::std::uintptr_t rva = 0x1DFEA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateRandom"; using Fn = Fn_GenerateRandom; };
    static ::Mono::Math::BigInteger_T2314* GenerateRandom(::System::Int32 a1, ::System::Security::Cryptography::RandomNumberGenerator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_GENERATERANDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::System::Int32, ::System::Security::Cryptography::RandomNumberGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_GENERATERANDOM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateRandom_2 = ::Mono::Math::BigInteger_T2314* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateRandom_2 { static constexpr ::std::uintptr_t rva = 0x1DFEA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateRandom"; using Fn = Fn_GenerateRandom_2; };
    static ::Mono::Math::BigInteger_T2314* GenerateRandom_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_GENERATERANDOM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_GENERATERANDOM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BitCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BitCount { static constexpr ::std::uintptr_t rva = 0x1DFEA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BitCount"; using Fn = Fn_BitCount; };
    ::System::Int32 BitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_BITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_BITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TestBit = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TestBit { static constexpr ::std::uintptr_t rva = 0x1DFEA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestBit"; using Fn = Fn_TestBit; };
    ::System::Boolean TestBit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_TESTBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_TESTBIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBit { static constexpr ::std::uintptr_t rva = 0x1DFEA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBit"; using Fn = Fn_SetBit; };
    ::System::Void SetBit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_SETBIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_SETBIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBit_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBit_2 { static constexpr ::std::uintptr_t rva = 0x1DFEA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBit"; using Fn = Fn_SetBit_2; };
    ::System::Void SetBit_2(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_SETBIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_SETBIT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LowestSetBit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LowestSetBit { static constexpr ::std::uintptr_t rva = 0x1DFEA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LowestSetBit"; using Fn = Fn_LowestSetBit; };
    ::System::Int32 LowestSetBit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_LOWESTSETBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_LOWESTSETBIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1DFEA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_GETBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1DFE89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::Mono::Math::BigInteger_T2314* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1DFEAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::Mono::Math::BigInteger_T2314* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality_2 = ::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_op_Equality_2 { static constexpr ::std::uintptr_t rva = 0x1DFEAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality_2; };
    static ::System::Boolean op_Equality_2(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_EQUALITY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_EQUALITY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality_2 = ::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_op_Inequality_2 { static constexpr ::std::uintptr_t rva = 0x1DFEAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality_2; };
    static ::System::Boolean op_Inequality_2(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_INEQUALITY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_INEQUALITY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x1DFEACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x1DFEACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1DFEAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1DFEAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1DFEAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1DFEAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Normalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Normalize { static constexpr ::std::uintptr_t rva = 0x1DFE84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize; };
    ::System::Void Normalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_NORMALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_NORMALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1DFEB1C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x1DFEB320u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_TOSTRING_OFFSET_3);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_3() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1DFEB360u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ModInverse = ::Mono::Math::BigInteger_T2314* (*)(void*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_ModInverse { static constexpr ::std::uintptr_t rva = 0x1DFEB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModInverse"; using Fn = Fn_ModInverse; };
    ::Mono::Math::BigInteger_T2314* ModInverse(::Mono::Math::BigInteger_T2314* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_MODINVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(void*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_MODINVERSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GeneratePseudoPrime = ::Mono::Math::BigInteger_T2314* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GeneratePseudoPrime { static constexpr ::std::uintptr_t rva = 0x1DFEBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePseudoPrime"; using Fn = Fn_GeneratePseudoPrime; };
    static ::Mono::Math::BigInteger_T2314* GeneratePseudoPrime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_GENERATEPSEUDOPRIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_GENERATEPSEUDOPRIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Incr2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Incr2 { static constexpr ::std::uintptr_t rva = 0x1DFEBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Incr2"; using Fn = Fn_Incr2; };
    ::System::Void Incr2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_T2314_INCR2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_T2314_INCR2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigInteger_T2314) == 0x20, "BigInteger_T2314 size mismatch");
static_assert(offsetof(BigInteger_T2314, data) == 0x10, "BigInteger_T2314.data offset mismatch");
static_assert(offsetof(BigInteger_T2314, length) == 0x18, "BigInteger_T2314.length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Math
