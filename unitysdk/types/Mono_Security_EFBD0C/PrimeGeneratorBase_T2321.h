#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFED750)
#define MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_GET_CONFIDENCE_OFFSET UNITYSDK_OFFSET(0x1DFED6C0)
#define MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_GET_PRIMALITYTEST_OFFSET UNITYSDK_OFFSET(0x1DFED6D0)
#define MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_GET_TRIALDIVISIONBOUNDS_OFFSET UNITYSDK_OFFSET(0x1DFED740)

namespace Mono::Math::Prime::Generator {
namespace offsets {
struct PrimeGeneratorBase_T2321_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2321u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFED750u;
    static constexpr ::std::uintptr_t kRva_get_Confidence = 0x1DFED6C0u;
    static constexpr int kSlot_get_Confidence = 4;
    static constexpr ::std::uintptr_t kRva_get_PrimalityTest = 0x1DFED6D0u;
    static constexpr int kSlot_get_PrimalityTest = 5;
    static constexpr ::std::uintptr_t kRva_get_TrialDivisionBounds = 0x1DFED740u;
    static constexpr int kSlot_get_TrialDivisionBounds = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrimeGeneratorBase_T2321_TypeDefinitionIndex = 2321u;
#pragma pack(push, 1)
class PrimeGeneratorBase_T2321 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFED750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Confidence = ::Mono::Math::Prime::ConfidenceFactor_T2318 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Confidence { static constexpr ::std::uintptr_t rva = 0x1DFED6C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Confidence"; using Fn = Fn_get_Confidence; };
    ::Mono::Math::Prime::ConfidenceFactor_T2318 get_Confidence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_GET_CONFIDENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::Prime::ConfidenceFactor_T2318 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_GET_CONFIDENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Mono::Math::Prime::ConfidenceFactor_T2318 CallVirtual_get_Confidence() {
        return ::unitysdk::invoke_virtual<::Mono::Math::Prime::ConfidenceFactor_T2318>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PrimalityTest = ::Mono::Math::Prime::PrimalityTest_T2319* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimalityTest { static constexpr ::std::uintptr_t rva = 0x1DFED6D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PrimalityTest"; using Fn = Fn_get_PrimalityTest; };
    ::Mono::Math::Prime::PrimalityTest_T2319* get_PrimalityTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_GET_PRIMALITYTEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::Prime::PrimalityTest_T2319* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_GET_PRIMALITYTEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Mono::Math::Prime::PrimalityTest_T2319* CallVirtual_get_PrimalityTest() {
        return ::unitysdk::invoke_virtual<::Mono::Math::Prime::PrimalityTest_T2319*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TrialDivisionBounds = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialDivisionBounds { static constexpr ::std::uintptr_t rva = 0x1DFED740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TrialDivisionBounds"; using Fn = Fn_get_TrialDivisionBounds; };
    ::System::Int32 get_TrialDivisionBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_GET_TRIALDIVISIONBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_PRIMEGENERATORBASE_T2321_GET_TRIALDIVISIONBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TrialDivisionBounds() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrimeGeneratorBase_T2321) == 0x10, "PrimeGeneratorBase_T2321 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Math::Prime::Generator
