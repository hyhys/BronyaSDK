#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_TILTCOMMONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF6CC2F0)

namespace RPG::Client {
namespace offsets {
struct TiltCommonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62485u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableTilt = 0x18u;
    static constexpr ::std::size_t kField_YawMapCurve = 0x20u;
    static constexpr ::std::size_t kField_MaxTilt = 0x28u;
    static constexpr ::std::size_t kField_TiltThreshold = 0x2Cu;
    static constexpr ::std::size_t kField_CurrentTiltVelocity = 0x30u;
    static constexpr ::std::size_t kField_TiltSpeedCurve = 0x38u;
    static constexpr ::std::size_t kField_TiltRecoverSpeedCurve = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6CC2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TiltCommonConfig_TypeDefinitionIndex = 62485u;
#pragma pack(push, 1)
class TiltCommonConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean EnableTilt; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::AnimationCurve* YawMapCurve; // 0x20
    ::System::Single MaxTilt; // 0x28
    ::System::Single TiltThreshold; // 0x2C
    ::System::Single CurrentTiltVelocity; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AnimationCurve* TiltSpeedCurve; // 0x38
    ::UnityEngine::AnimationCurve* TiltRecoverSpeedCurve; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6CC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TILTCOMMONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TILTCOMMONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TiltCommonConfig) == 0x48, "TiltCommonConfig size mismatch");
static_assert(offsetof(TiltCommonConfig, EnableTilt) == 0x18, "TiltCommonConfig.EnableTilt offset mismatch");
static_assert(offsetof(TiltCommonConfig, YawMapCurve) == 0x20, "TiltCommonConfig.YawMapCurve offset mismatch");
static_assert(offsetof(TiltCommonConfig, MaxTilt) == 0x28, "TiltCommonConfig.MaxTilt offset mismatch");
static_assert(offsetof(TiltCommonConfig, TiltThreshold) == 0x2C, "TiltCommonConfig.TiltThreshold offset mismatch");
static_assert(offsetof(TiltCommonConfig, CurrentTiltVelocity) == 0x30, "TiltCommonConfig.CurrentTiltVelocity offset mismatch");
static_assert(offsetof(TiltCommonConfig, TiltSpeedCurve) == 0x38, "TiltCommonConfig.TiltSpeedCurve offset mismatch");
static_assert(offsetof(TiltCommonConfig, TiltRecoverSpeedCurve) == 0x40, "TiltCommonConfig.TiltRecoverSpeedCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
