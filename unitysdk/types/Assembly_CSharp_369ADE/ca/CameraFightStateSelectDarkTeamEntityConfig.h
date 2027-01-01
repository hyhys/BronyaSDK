#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraFightStateCommonConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERAFIGHTSTATESELECTDARKTEAMENTITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD2560)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateSelectDarkTeamEntityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72746u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommonConfigAlwaysOverride = 0x20u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetLookAtWeight = 0x24u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetDisToCenterWeight = 0x28u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetDisToCenterImpairment = 0x2Cu;
    static constexpr ::std::size_t kField_ChooseEnemyTargetLookAtWeightByTeamWidth = 0x30u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetLookAtAmplitude = 0x34u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetCenterOffset1 = 0x38u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetCenterOffset2 = 0x3Cu;
    static constexpr ::std::size_t kField_ChooseEnemyTargetCenterOffset3 = 0x40u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetMaxDeflection = 0x44u;
    static constexpr ::std::size_t kField_CameraRootYMin = 0x50u;
    static constexpr ::std::size_t kField_CameraRootYOffsetRatio = 0x54u;
    static constexpr ::std::size_t kField_AimDampY = 0x58u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAnchorOffsetScale = 0x5Cu;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAimOffsetScale = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD2560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateSelectDarkTeamEntityConfig_TypeDefinitionIndex = 72746u;
#pragma pack(push, 1)
class CameraFightStateSelectDarkTeamEntityConfig : public ::RPG::Client::CameraFightStateCommonConfig {
public:
    ::System::Boolean CommonConfigAlwaysOverride; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single ChooseEnemyTargetLookAtWeight; // 0x24
    ::System::Single ChooseEnemyTargetDisToCenterWeight; // 0x28
    ::System::Single ChooseEnemyTargetDisToCenterImpairment; // 0x2C
    ::System::Single ChooseEnemyTargetLookAtWeightByTeamWidth; // 0x30
    ::System::Single ChooseEnemyTargetLookAtAmplitude; // 0x34
    ::System::Single ChooseEnemyTargetCenterOffset1; // 0x38
    ::System::Single ChooseEnemyTargetCenterOffset2; // 0x3C
    ::System::Single ChooseEnemyTargetCenterOffset3; // 0x40
    ::UnityEngine::Vector3 ChooseEnemyTargetMaxDeflection; // 0x44
    ::System::Single CameraRootYMin; // 0x50
    ::System::Single CameraRootYOffsetRatio; // 0x54
    ::System::Single AimDampY; // 0x58
    ::System::Single NamedOrSomatoDynamicAnchorOffsetScale; // 0x5C
    ::System::Single NamedOrSomatoDynamicAimOffsetScale; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATESELECTDARKTEAMENTITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATESELECTDARKTEAMENTITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateSelectDarkTeamEntityConfig) == 0x68, "CameraFightStateSelectDarkTeamEntityConfig size mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, CommonConfigAlwaysOverride) == 0x20, "CameraFightStateSelectDarkTeamEntityConfig.CommonConfigAlwaysOverride offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, ChooseEnemyTargetLookAtWeight) == 0x24, "CameraFightStateSelectDarkTeamEntityConfig.ChooseEnemyTargetLookAtWeight offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, ChooseEnemyTargetDisToCenterWeight) == 0x28, "CameraFightStateSelectDarkTeamEntityConfig.ChooseEnemyTargetDisToCenterWeight offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, ChooseEnemyTargetDisToCenterImpairment) == 0x2C, "CameraFightStateSelectDarkTeamEntityConfig.ChooseEnemyTargetDisToCenterImpairment offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, ChooseEnemyTargetLookAtWeightByTeamWidth) == 0x30, "CameraFightStateSelectDarkTeamEntityConfig.ChooseEnemyTargetLookAtWeightByTeamWidth offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, ChooseEnemyTargetLookAtAmplitude) == 0x34, "CameraFightStateSelectDarkTeamEntityConfig.ChooseEnemyTargetLookAtAmplitude offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, ChooseEnemyTargetCenterOffset1) == 0x38, "CameraFightStateSelectDarkTeamEntityConfig.ChooseEnemyTargetCenterOffset1 offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, ChooseEnemyTargetCenterOffset2) == 0x3C, "CameraFightStateSelectDarkTeamEntityConfig.ChooseEnemyTargetCenterOffset2 offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, ChooseEnemyTargetCenterOffset3) == 0x40, "CameraFightStateSelectDarkTeamEntityConfig.ChooseEnemyTargetCenterOffset3 offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, ChooseEnemyTargetMaxDeflection) == 0x44, "CameraFightStateSelectDarkTeamEntityConfig.ChooseEnemyTargetMaxDeflection offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, CameraRootYMin) == 0x50, "CameraFightStateSelectDarkTeamEntityConfig.CameraRootYMin offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, CameraRootYOffsetRatio) == 0x54, "CameraFightStateSelectDarkTeamEntityConfig.CameraRootYOffsetRatio offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, AimDampY) == 0x58, "CameraFightStateSelectDarkTeamEntityConfig.AimDampY offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, NamedOrSomatoDynamicAnchorOffsetScale) == 0x5C, "CameraFightStateSelectDarkTeamEntityConfig.NamedOrSomatoDynamicAnchorOffsetScale offset mismatch");
static_assert(offsetof(CameraFightStateSelectDarkTeamEntityConfig, NamedOrSomatoDynamicAimOffsetScale) == 0x60, "CameraFightStateSelectDarkTeamEntityConfig.NamedOrSomatoDynamicAimOffsetScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
