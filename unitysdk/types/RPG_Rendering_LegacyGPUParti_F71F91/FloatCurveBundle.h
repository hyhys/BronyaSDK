#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__ValueMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define FLOATCURVEBUNDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20D3DB00)

namespace offsets {
struct FloatCurveBundle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45777u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mode = 0x10u;
    static constexpr ::std::size_t kField_value1 = 0x14u;
    static constexpr ::std::size_t kField_value2 = 0x18u;
    static constexpr ::std::size_t kField_curve1 = 0x20u;
    static constexpr ::std::size_t kField_curve2 = 0x28u;
    static constexpr ::std::size_t kField_minMax = 0x30u;
    static constexpr ::std::size_t kField_seed = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D3DB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatCurveBundle_TypeDefinitionIndex = 45777u;
#pragma pack(push, 1)
class FloatCurveBundle : public ::Il2CppObject {
public:
    ::RefGPUParticleSystem__ValueMode mode; // 0x10
    ::System::Single value1; // 0x14
    ::System::Single value2; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* curve1; // 0x20
    ::UnityEngine::AnimationCurve* curve2; // 0x28
    ::UnityEngine::Vector2 minMax; // 0x30
    ::System::Single seed; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D3DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATCURVEBUNDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATCURVEBUNDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatCurveBundle) == 0x40, "FloatCurveBundle size mismatch");
static_assert(offsetof(FloatCurveBundle, mode) == 0x10, "FloatCurveBundle.mode offset mismatch");
static_assert(offsetof(FloatCurveBundle, value1) == 0x14, "FloatCurveBundle.value1 offset mismatch");
static_assert(offsetof(FloatCurveBundle, value2) == 0x18, "FloatCurveBundle.value2 offset mismatch");
static_assert(offsetof(FloatCurveBundle, curve1) == 0x20, "FloatCurveBundle.curve1 offset mismatch");
static_assert(offsetof(FloatCurveBundle, curve2) == 0x28, "FloatCurveBundle.curve2 offset mismatch");
static_assert(offsetof(FloatCurveBundle, minMax) == 0x30, "FloatCurveBundle.minMax offset mismatch");
static_assert(offsetof(FloatCurveBundle, seed) == 0x38, "FloatCurveBundle.seed offset mismatch");
UNITYSDK_DIAG_POP
