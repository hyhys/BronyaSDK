#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERAFIGHTSTATEORBITCRUISECONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD2430)
#define RPG_CLIENT_CAMERAFIGHTSTATEORBITCRUISECONFIGDATA_AEOIKFNKAAP_OFFSET UNITYSDK_OFFSET(0xDBD2470)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateOrbitCruiseConfigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72745u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableScreenDamp = 0x10u;
    static constexpr ::std::size_t kField_EntityDetectFollowAttachPoint = 0x18u;
    static constexpr ::std::size_t kField_EntityDetectRadius = 0x20u;
    static constexpr ::std::size_t kField_VirtualScreenFrameTopHeightRatio = 0x24u;
    static constexpr ::std::size_t kField_VirtualScreenFrameDownWidthRatio = 0x28u;
    static constexpr ::std::size_t kField_VirtualScreenFrameWidthRatio = 0x2Cu;
    static constexpr ::std::size_t kField_VirtualNearFrustumDistance = 0x30u;
    static constexpr ::std::size_t kField_VirtualFarFrustumDistance = 0x34u;
    static constexpr ::std::size_t kField_VirtualScreenInsideXYFollowDamp = 0x38u;
    static constexpr ::std::size_t kField_VirtualScreenOutsideXYFollowDamp = 0x3Cu;
    static constexpr ::std::size_t kField_VirtualXYDampTransitionSpeed = 0x40u;
    static constexpr ::std::size_t kField_VirtualScreenInsideZFollowDamp = 0x44u;
    static constexpr ::std::size_t kField_VirtualScreenOutsideZFollowDamp = 0x48u;
    static constexpr ::std::size_t kField_VirtualZDampTransitionSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_DrawScreenFrame = 0x50u;
    static constexpr ::std::size_t kField_DebugAlwaysUpdateAssetCommonConfig = 0x51u;
    static constexpr ::std::size_t kField_DebugAlwaysUpdateAssetOrbitCruiseConfig = 0x52u;
    static constexpr ::std::size_t kField_CurrentXYDampValue = 0x54u;
    static constexpr ::std::size_t kField_CurrentZDampValue = 0x58u;
    static constexpr ::std::size_t kField_CurrentAnchorOffset = 0x5Cu;
    static constexpr ::std::size_t kField_CurrentAimOffset = 0x68u;
    static constexpr ::std::size_t kField_DynamicOffset = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD2430u;
    static constexpr ::std::uintptr_t kRva_AEOIKFNKAAP = 0xDBD2470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateOrbitCruiseConfigData_TypeDefinitionIndex = 72745u;
#pragma pack(push, 1)
class CameraFightStateOrbitCruiseConfigData : public ::Il2CppObject {
public:
    ::System::Boolean EnableScreenDamp; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* EntityDetectFollowAttachPoint; // 0x18
    ::System::Single EntityDetectRadius; // 0x20
    ::System::Single VirtualScreenFrameTopHeightRatio; // 0x24
    ::System::Single VirtualScreenFrameDownWidthRatio; // 0x28
    ::System::Single VirtualScreenFrameWidthRatio; // 0x2C
    ::System::Single VirtualNearFrustumDistance; // 0x30
    ::System::Single VirtualFarFrustumDistance; // 0x34
    ::System::Single VirtualScreenInsideXYFollowDamp; // 0x38
    ::System::Single VirtualScreenOutsideXYFollowDamp; // 0x3C
    ::System::Single VirtualXYDampTransitionSpeed; // 0x40
    ::System::Single VirtualScreenInsideZFollowDamp; // 0x44
    ::System::Single VirtualScreenOutsideZFollowDamp; // 0x48
    ::System::Single VirtualZDampTransitionSpeed; // 0x4C
    ::System::Boolean DrawScreenFrame; // 0x50
    ::System::Boolean DebugAlwaysUpdateAssetCommonConfig; // 0x51
    ::System::Boolean DebugAlwaysUpdateAssetOrbitCruiseConfig; // 0x52
    ::std::uint8_t _pad_0x53[0x1];
    ::System::Single CurrentXYDampValue; // 0x54
    ::System::Single CurrentZDampValue; // 0x58
    ::UnityEngine::Vector3 CurrentAnchorOffset; // 0x5C
    ::UnityEngine::Vector3 CurrentAimOffset; // 0x68
    ::UnityEngine::Vector3 DynamicOffset; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATEORBITCRUISECONFIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATEORBITCRUISECONFIGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEOIKFNKAAP = ::RPG::Client::CameraFightStateOrbitCruiseConfigData* (*)(void*, const ::MethodInfo*);
    struct Hook_AEOIKFNKAAP { static constexpr ::std::uintptr_t rva = 0xDBD2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOIKFNKAAP"; using Fn = Fn_AEOIKFNKAAP; };
    ::RPG::Client::CameraFightStateOrbitCruiseConfigData* AEOIKFNKAAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATEORBITCRUISECONFIGDATA_AEOIKFNKAAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateOrbitCruiseConfigData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATEORBITCRUISECONFIGDATA_AEOIKFNKAAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateOrbitCruiseConfigData) == 0x80, "CameraFightStateOrbitCruiseConfigData size mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, EnableScreenDamp) == 0x10, "CameraFightStateOrbitCruiseConfigData.EnableScreenDamp offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, EntityDetectFollowAttachPoint) == 0x18, "CameraFightStateOrbitCruiseConfigData.EntityDetectFollowAttachPoint offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, EntityDetectRadius) == 0x20, "CameraFightStateOrbitCruiseConfigData.EntityDetectRadius offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualScreenFrameTopHeightRatio) == 0x24, "CameraFightStateOrbitCruiseConfigData.VirtualScreenFrameTopHeightRatio offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualScreenFrameDownWidthRatio) == 0x28, "CameraFightStateOrbitCruiseConfigData.VirtualScreenFrameDownWidthRatio offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualScreenFrameWidthRatio) == 0x2C, "CameraFightStateOrbitCruiseConfigData.VirtualScreenFrameWidthRatio offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualNearFrustumDistance) == 0x30, "CameraFightStateOrbitCruiseConfigData.VirtualNearFrustumDistance offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualFarFrustumDistance) == 0x34, "CameraFightStateOrbitCruiseConfigData.VirtualFarFrustumDistance offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualScreenInsideXYFollowDamp) == 0x38, "CameraFightStateOrbitCruiseConfigData.VirtualScreenInsideXYFollowDamp offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualScreenOutsideXYFollowDamp) == 0x3C, "CameraFightStateOrbitCruiseConfigData.VirtualScreenOutsideXYFollowDamp offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualXYDampTransitionSpeed) == 0x40, "CameraFightStateOrbitCruiseConfigData.VirtualXYDampTransitionSpeed offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualScreenInsideZFollowDamp) == 0x44, "CameraFightStateOrbitCruiseConfigData.VirtualScreenInsideZFollowDamp offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualScreenOutsideZFollowDamp) == 0x48, "CameraFightStateOrbitCruiseConfigData.VirtualScreenOutsideZFollowDamp offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, VirtualZDampTransitionSpeed) == 0x4C, "CameraFightStateOrbitCruiseConfigData.VirtualZDampTransitionSpeed offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, DrawScreenFrame) == 0x50, "CameraFightStateOrbitCruiseConfigData.DrawScreenFrame offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, DebugAlwaysUpdateAssetCommonConfig) == 0x51, "CameraFightStateOrbitCruiseConfigData.DebugAlwaysUpdateAssetCommonConfig offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, DebugAlwaysUpdateAssetOrbitCruiseConfig) == 0x52, "CameraFightStateOrbitCruiseConfigData.DebugAlwaysUpdateAssetOrbitCruiseConfig offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, CurrentXYDampValue) == 0x54, "CameraFightStateOrbitCruiseConfigData.CurrentXYDampValue offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, CurrentZDampValue) == 0x58, "CameraFightStateOrbitCruiseConfigData.CurrentZDampValue offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, CurrentAnchorOffset) == 0x5C, "CameraFightStateOrbitCruiseConfigData.CurrentAnchorOffset offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, CurrentAimOffset) == 0x68, "CameraFightStateOrbitCruiseConfigData.CurrentAimOffset offset mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfigData, DynamicOffset) == 0x74, "CameraFightStateOrbitCruiseConfigData.DynamicOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
