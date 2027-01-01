#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF5190)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_REDUCE_OFFSET UNITYSDK_OFFSET(0x3EF51A0)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_DIVMUL_OFFSET UNITYSDK_OFFSET(0x2102A440)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_SUBMOD_OFFSET UNITYSDK_OFFSET(0x2102A5B0)

namespace System::Numerics {
namespace offsets {
struct BigIntegerCalculator__FastReducer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3839u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__modulus = 0x0u;
    static constexpr ::std::size_t kField__mu = 0x8u;
    static constexpr ::std::size_t kField__q1 = 0x10u;
    static constexpr ::std::size_t kField__q2 = 0x18u;
    static constexpr ::std::size_t kField__muLength = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF5190u;
    static constexpr ::std::uintptr_t kRva_Reduce = 0x3EF51A0u;
    static constexpr ::std::uintptr_t kRva_DivMul = 0x2102A440u;
    static constexpr ::std::uintptr_t kRva_SubMod = 0x2102A5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigIntegerCalculator__FastReducer_TypeDefinitionIndex = 3839u;
#pragma pack(push, 1)
struct BigIntegerCalculator__FastReducer {
    ::Il2CppArray<::System::UInt32>* _modulus; // 0x0
    ::Il2CppArray<::System::UInt32>* _mu; // 0x8
    ::Il2CppArray<::System::UInt32>* _q1; // 0x10
    ::Il2CppArray<::System::UInt32>* _q2; // 0x18
    ::System::Int32 _muLength; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reduce = ::System::Int32 (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Reduce { static constexpr ::std::uintptr_t rva = 0x3EF51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reduce"; using Fn = Fn_Reduce; };
    ::System::Int32 Reduce(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_REDUCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_REDUCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DivMul = ::System::Int32 (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DivMul { static constexpr ::std::uintptr_t rva = 0x2102A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DivMul"; using Fn = Fn_DivMul; };
    static ::System::Int32 DivMul(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, ::Il2CppArray<::System::UInt32>* a3, ::System::Int32 a4, ::Il2CppArray<::System::UInt32>* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_DIVMUL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_DIVMUL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SubMod = ::System::Int32 (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SubMod { static constexpr ::std::uintptr_t rva = 0x2102A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubMod"; using Fn = Fn_SubMod; };
    static ::System::Int32 SubMod(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, ::Il2CppArray<::System::UInt32>* a3, ::System::Int32 a4, ::Il2CppArray<::System::UInt32>* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_SUBMOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_FASTREDUCER_SUBMOD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigIntegerCalculator__FastReducer) == 0x28, "BigIntegerCalculator__FastReducer size mismatch");
static_assert(offsetof(BigIntegerCalculator__FastReducer, _modulus) == 0x0, "BigIntegerCalculator__FastReducer._modulus offset mismatch");
static_assert(offsetof(BigIntegerCalculator__FastReducer, _mu) == 0x8, "BigIntegerCalculator__FastReducer._mu offset mismatch");
static_assert(offsetof(BigIntegerCalculator__FastReducer, _q1) == 0x10, "BigIntegerCalculator__FastReducer._q1 offset mismatch");
static_assert(offsetof(BigIntegerCalculator__FastReducer, _q2) == 0x18, "BigIntegerCalculator__FastReducer._q2 offset mismatch");
static_assert(offsetof(BigIntegerCalculator__FastReducer, _muLength) == 0x20, "BigIntegerCalculator__FastReducer._muLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
