#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraFightStateCommonConfig.h"

#define RPG_CLIENT_CAMERAFIGHTSTATECASTERTOTARGETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD1F20)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateCasterToTargetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72740u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicOffsetConfig = 0x20u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAnchorOffsetXCurve = 0x28u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAnchorOffsetYCurve = 0x30u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAnchorOffsetZCurve = 0x38u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAimOffsetXCurve = 0x40u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAimOffsetYCurve = 0x48u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAimOffsetZCurve = 0x50u;
    static constexpr ::std::size_t kField_LightTeamAdditiveAnchorOffsetZByTeamWidth = 0x58u;
    static constexpr ::std::size_t kField_DarkTeamAdditiveAnchorOffsetZByTeamWidth = 0x60u;
    static constexpr ::std::size_t kField_LightTeamAdditiveAnchorOffsetYByTeamWidth = 0x68u;
    static constexpr ::std::size_t kField_DarkTeamAdditiveAnchorOffsetYByTeamWidth = 0x70u;
    static constexpr ::std::size_t kField_AvatarToHugeMonsterCloseupOffsetScaleCurve = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD1F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateCasterToTargetConfig_TypeDefinitionIndex = 72740u;
#pragma pack(push, 1)
class CameraFightStateCasterToTargetConfig : public ::RPG::Client::CameraFightStateCommonConfig {
public:
    ::RPG::Client::CameraDynamicOffset* DynamicOffsetConfig; // 0x20
    ::UnityEngine::AnimationCurve* NamedOrSomatoDynamicAnchorOffsetXCurve; // 0x28
    ::UnityEngine::AnimationCurve* NamedOrSomatoDynamicAnchorOffsetYCurve; // 0x30
    ::UnityEngine::AnimationCurve* NamedOrSomatoDynamicAnchorOffsetZCurve; // 0x38
    ::UnityEngine::AnimationCurve* NamedOrSomatoDynamicAimOffsetXCurve; // 0x40
    ::UnityEngine::AnimationCurve* NamedOrSomatoDynamicAimOffsetYCurve; // 0x48
    ::UnityEngine::AnimationCurve* NamedOrSomatoDynamicAimOffsetZCurve; // 0x50
    ::UnityEngine::AnimationCurve* LightTeamAdditiveAnchorOffsetZByTeamWidth; // 0x58
    ::UnityEngine::AnimationCurve* DarkTeamAdditiveAnchorOffsetZByTeamWidth; // 0x60
    ::UnityEngine::AnimationCurve* LightTeamAdditiveAnchorOffsetYByTeamWidth; // 0x68
    ::UnityEngine::AnimationCurve* DarkTeamAdditiveAnchorOffsetYByTeamWidth; // 0x70
    ::UnityEngine::AnimationCurve* AvatarToHugeMonsterCloseupOffsetScaleCurve; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATECASTERTOTARGETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATECASTERTOTARGETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateCasterToTargetConfig) == 0x80, "CameraFightStateCasterToTargetConfig size mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, DynamicOffsetConfig) == 0x20, "CameraFightStateCasterToTargetConfig.DynamicOffsetConfig offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, NamedOrSomatoDynamicAnchorOffsetXCurve) == 0x28, "CameraFightStateCasterToTargetConfig.NamedOrSomatoDynamicAnchorOffsetXCurve offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, NamedOrSomatoDynamicAnchorOffsetYCurve) == 0x30, "CameraFightStateCasterToTargetConfig.NamedOrSomatoDynamicAnchorOffsetYCurve offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, NamedOrSomatoDynamicAnchorOffsetZCurve) == 0x38, "CameraFightStateCasterToTargetConfig.NamedOrSomatoDynamicAnchorOffsetZCurve offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, NamedOrSomatoDynamicAimOffsetXCurve) == 0x40, "CameraFightStateCasterToTargetConfig.NamedOrSomatoDynamicAimOffsetXCurve offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, NamedOrSomatoDynamicAimOffsetYCurve) == 0x48, "CameraFightStateCasterToTargetConfig.NamedOrSomatoDynamicAimOffsetYCurve offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, NamedOrSomatoDynamicAimOffsetZCurve) == 0x50, "CameraFightStateCasterToTargetConfig.NamedOrSomatoDynamicAimOffsetZCurve offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, LightTeamAdditiveAnchorOffsetZByTeamWidth) == 0x58, "CameraFightStateCasterToTargetConfig.LightTeamAdditiveAnchorOffsetZByTeamWidth offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, DarkTeamAdditiveAnchorOffsetZByTeamWidth) == 0x60, "CameraFightStateCasterToTargetConfig.DarkTeamAdditiveAnchorOffsetZByTeamWidth offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, LightTeamAdditiveAnchorOffsetYByTeamWidth) == 0x68, "CameraFightStateCasterToTargetConfig.LightTeamAdditiveAnchorOffsetYByTeamWidth offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, DarkTeamAdditiveAnchorOffsetYByTeamWidth) == 0x70, "CameraFightStateCasterToTargetConfig.DarkTeamAdditiveAnchorOffsetYByTeamWidth offset mismatch");
static_assert(offsetof(CameraFightStateCasterToTargetConfig, AvatarToHugeMonsterCloseupOffsetScaleCurve) == 0x78, "CameraFightStateCasterToTargetConfig.AvatarToHugeMonsterCloseupOffsetScaleCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
