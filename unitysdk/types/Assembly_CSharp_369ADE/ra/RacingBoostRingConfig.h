#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RACINGBOOSTRINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF25ABA0)

namespace RPG::Client {
namespace offsets {
struct RacingBoostRingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62189u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectPrefab = 0x10u;
    static constexpr ::std::size_t kField_ringTransforms = 0x18u;
    static constexpr ::std::size_t kField_triggerDistanceOffset = 0x20u;
    static constexpr ::std::size_t kField_moveEffectTriggerName = 0x28u;
    static constexpr ::std::size_t kField_ringEffectTriggerName = 0x30u;
    static constexpr ::std::size_t kField_speedBoostDuration = 0x38u;
    static constexpr ::std::size_t kField_speedBoostCurve = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF25ABA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RacingBoostRingConfig_TypeDefinitionIndex = 62189u;
#pragma pack(push, 1)
class RacingBoostRingConfig : public ::Il2CppObject {
public:
    ::System::String* effectPrefab; // 0x10
    ::Il2CppList<::UnityEngine::Transform*>* ringTransforms; // 0x18
    ::System::Single triggerDistanceOffset; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* moveEffectTriggerName; // 0x28
    ::System::String* ringEffectTriggerName; // 0x30
    ::System::Single speedBoostDuration; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* speedBoostCurve; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF25ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RACINGBOOSTRINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RACINGBOOSTRINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RacingBoostRingConfig) == 0x48, "RacingBoostRingConfig size mismatch");
static_assert(offsetof(RacingBoostRingConfig, effectPrefab) == 0x10, "RacingBoostRingConfig.effectPrefab offset mismatch");
static_assert(offsetof(RacingBoostRingConfig, ringTransforms) == 0x18, "RacingBoostRingConfig.ringTransforms offset mismatch");
static_assert(offsetof(RacingBoostRingConfig, triggerDistanceOffset) == 0x20, "RacingBoostRingConfig.triggerDistanceOffset offset mismatch");
static_assert(offsetof(RacingBoostRingConfig, moveEffectTriggerName) == 0x28, "RacingBoostRingConfig.moveEffectTriggerName offset mismatch");
static_assert(offsetof(RacingBoostRingConfig, ringEffectTriggerName) == 0x30, "RacingBoostRingConfig.ringEffectTriggerName offset mismatch");
static_assert(offsetof(RacingBoostRingConfig, speedBoostDuration) == 0x38, "RacingBoostRingConfig.speedBoostDuration offset mismatch");
static_assert(offsetof(RacingBoostRingConfig, speedBoostCurve) == 0x40, "RacingBoostRingConfig.speedBoostCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
