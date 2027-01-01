#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraFightStateCommonConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERAFIGHTSTATESELECTLIGHTTEAMENTITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD2620)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateSelectLightTeamEntityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72748u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightTeamSelectFollowOffsetRatioX = 0x20u;
    static constexpr ::std::size_t kField_LightTeamSelectFollowOffsetRatioCurve = 0x28u;
    static constexpr ::std::size_t kField_LightTeamSelectAimOffsetRatioYCurve = 0x30u;
    static constexpr ::std::size_t kField_ChooseFriendTargetLookAtWeight = 0x38u;
    static constexpr ::std::size_t kField_ChooseFriendTargetMaxDeflection = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD2620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateSelectLightTeamEntityConfig_TypeDefinitionIndex = 72748u;
#pragma pack(push, 1)
class CameraFightStateSelectLightTeamEntityConfig : public ::RPG::Client::CameraFightStateCommonConfig {
public:
    ::System::Single LightTeamSelectFollowOffsetRatioX; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::AnimationCurve* LightTeamSelectFollowOffsetRatioCurve; // 0x28
    ::UnityEngine::AnimationCurve* LightTeamSelectAimOffsetRatioYCurve; // 0x30
    ::System::Single ChooseFriendTargetLookAtWeight; // 0x38
    ::UnityEngine::Vector3 ChooseFriendTargetMaxDeflection; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATESELECTLIGHTTEAMENTITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATESELECTLIGHTTEAMENTITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateSelectLightTeamEntityConfig) == 0x48, "CameraFightStateSelectLightTeamEntityConfig size mismatch");
static_assert(offsetof(CameraFightStateSelectLightTeamEntityConfig, LightTeamSelectFollowOffsetRatioX) == 0x20, "CameraFightStateSelectLightTeamEntityConfig.LightTeamSelectFollowOffsetRatioX offset mismatch");
static_assert(offsetof(CameraFightStateSelectLightTeamEntityConfig, LightTeamSelectFollowOffsetRatioCurve) == 0x28, "CameraFightStateSelectLightTeamEntityConfig.LightTeamSelectFollowOffsetRatioCurve offset mismatch");
static_assert(offsetof(CameraFightStateSelectLightTeamEntityConfig, LightTeamSelectAimOffsetRatioYCurve) == 0x30, "CameraFightStateSelectLightTeamEntityConfig.LightTeamSelectAimOffsetRatioYCurve offset mismatch");
static_assert(offsetof(CameraFightStateSelectLightTeamEntityConfig, ChooseFriendTargetLookAtWeight) == 0x38, "CameraFightStateSelectLightTeamEntityConfig.ChooseFriendTargetLookAtWeight offset mismatch");
static_assert(offsetof(CameraFightStateSelectLightTeamEntityConfig, ChooseFriendTargetMaxDeflection) == 0x3C, "CameraFightStateSelectLightTeamEntityConfig.ChooseFriendTargetMaxDeflection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
