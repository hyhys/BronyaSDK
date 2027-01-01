#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__SimpleValueMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SINGLEFLOATCURVEBUNDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20D5CF40)

namespace offsets {
struct SingleFloatCurveBundle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45780u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mode = 0x10u;
    static constexpr ::std::size_t kField_value = 0x14u;
    static constexpr ::std::size_t kField_curve = 0x18u;
    static constexpr ::std::size_t kField_minMax = 0x20u;
    static constexpr ::std::size_t kField_seed = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D5CF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleFloatCurveBundle_TypeDefinitionIndex = 45780u;
#pragma pack(push, 1)
class SingleFloatCurveBundle : public ::Il2CppObject {
public:
    ::RefGPUParticleSystem__SimpleValueMode mode; // 0x10
    ::System::Single value; // 0x14
    ::UnityEngine::AnimationCurve* curve; // 0x18
    ::UnityEngine::Vector2 minMax; // 0x20
    ::System::Single seed; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D5CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SINGLEFLOATCURVEBUNDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SINGLEFLOATCURVEBUNDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleFloatCurveBundle) == 0x30, "SingleFloatCurveBundle size mismatch");
static_assert(offsetof(SingleFloatCurveBundle, mode) == 0x10, "SingleFloatCurveBundle.mode offset mismatch");
static_assert(offsetof(SingleFloatCurveBundle, value) == 0x14, "SingleFloatCurveBundle.value offset mismatch");
static_assert(offsetof(SingleFloatCurveBundle, curve) == 0x18, "SingleFloatCurveBundle.curve offset mismatch");
static_assert(offsetof(SingleFloatCurveBundle, minMax) == 0x20, "SingleFloatCurveBundle.minMax offset mismatch");
static_assert(offsetof(SingleFloatCurveBundle, seed) == 0x28, "SingleFloatCurveBundle.seed offset mismatch");
UNITYSDK_DIAG_POP
