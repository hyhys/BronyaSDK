#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraModuleConfigBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FREELOOK3RDMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE363450)
#define RPG_CLIENT_FREELOOK3RDMODULECONFIG_JIGLNEDJDCC_OFFSET UNITYSDK_OFFSET(0xE363400)

namespace RPG::Client {
namespace offsets {
struct Freelook3rdModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72848u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitFOV = 0x18u;
    static constexpr ::std::size_t kField_InitAxisY = 0x1Cu;
    static constexpr ::std::size_t kField_CenterPos = 0x20u;
    static constexpr ::std::size_t kField_TopRigParams = 0x28u;
    static constexpr ::std::size_t kField_MiddleRigParams = 0x30u;
    static constexpr ::std::size_t kField_BottomRigParams = 0x38u;
    static constexpr ::std::size_t kField_RigFollowDamping = 0x40u;
    static constexpr ::std::size_t kField_RigAimDamping = 0x4Cu;
    static constexpr ::std::size_t kField_EnableRecenterY = 0x54u;
    static constexpr ::std::size_t kField_RecenterY = 0x58u;
    static constexpr ::std::size_t kField_OpenAimOffsetByZoomRatio = 0x60u;
    static constexpr ::std::size_t kField_CameraRootTransitionCurve = 0x68u;
    static constexpr ::std::size_t kField_StartDitherElevation = 0x70u;
    static constexpr ::std::size_t kField_EndDitherElevation = 0x74u;
    static constexpr ::std::size_t kField_DialogModeUseSingleVCam = 0x78u;
    static constexpr ::std::size_t kField_DialogModeBlendTime = 0x7Cu;
    static constexpr ::std::size_t kField_DialogModeBlendCurve = 0x80u;
    static constexpr ::std::size_t kField_DialogModeRecoveryBlendTime = 0x88u;
    static constexpr ::std::size_t kField_DialogModeRecoveryBlendCurve = 0x90u;
    static constexpr ::std::size_t kField_DialogModeStartDitherElevation = 0x98u;
    static constexpr ::std::size_t kField_DialogModeEndDitherElevation = 0x9Cu;
    static constexpr ::std::size_t kField_DialogModeInitZoomDis = 0xA0u;
    static constexpr ::std::size_t kField_DialogModeAxisXAdditiveValue = 0xA4u;
    static constexpr ::std::size_t kField_DialogModeChangeTime = 0xA8u;
    static constexpr ::std::size_t kField_DialogModeChangeCurvePath = 0xB0u;
    static constexpr ::std::size_t kField_DialogModeRecoveryTime = 0xB8u;
    static constexpr ::std::size_t kField_DialogModeRecoveryCurvePath = 0xC0u;
    static constexpr ::std::size_t kField_EnableFollowAndLookAtSmoothOnMove = 0xC8u;
    static constexpr ::std::size_t kField_FollowAndLookAtSmoothYRatio = 0xCCu;
    static constexpr ::std::size_t kField_EnableSlopeRecenter = 0xD0u;
    static constexpr ::std::size_t kField_SlopeAngleMin = 0xD4u;
    static constexpr ::std::size_t kField_SlopeRecenterTime = 0xD8u;
    static constexpr ::std::size_t kField_SlopeRecenterLerpRatio = 0xDCu;
    static constexpr ::std::size_t kField_SlopeRecenterAdditiveAxisYAngle = 0xE0u;
    static constexpr ::std::size_t kField_MouseInputAccelAndDecelTime = 0xE4u;
    static constexpr ::std::size_t kField_OtherInputAccelAndDecelTime = 0xECu;
    static constexpr ::std::size_t kField_DialogCameraAdaptMinAngle = 0xF4u;
    static constexpr ::std::size_t kField_DialogCameraAdaptAxisYValueCurve = 0xF8u;
    static constexpr ::std::size_t kField_AxisYRange = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE363450u;
    static constexpr ::std::uintptr_t kRva_JIGLNEDJDCC = 0xE363400u;
    static constexpr int kSlot_JIGLNEDJDCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Freelook3rdModuleConfig_TypeDefinitionIndex = 72848u;
#pragma pack(push, 1)
class Freelook3rdModuleConfig : public ::RPG::Client::CameraModuleConfigBase {
public:
    ::System::Single InitFOV; // 0x18
    ::System::Single InitAxisY; // 0x1C
    ::UnityEngine::Vector2 CenterPos; // 0x20
    ::RPG::Client::Freelook3rdRigParams* TopRigParams; // 0x28
    ::RPG::Client::Freelook3rdRigParams* MiddleRigParams; // 0x30
    ::RPG::Client::Freelook3rdRigParams* BottomRigParams; // 0x38
    ::UnityEngine::Vector3 RigFollowDamping; // 0x40
    ::UnityEngine::Vector2 RigAimDamping; // 0x4C
    ::System::Boolean EnableRecenterY; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::Client::Freelook3rdRecenterParams* RecenterY; // 0x58
    ::System::Boolean OpenAimOffsetByZoomRatio; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::UnityEngine::AnimationCurve* CameraRootTransitionCurve; // 0x68
    ::System::Single StartDitherElevation; // 0x70
    ::System::Single EndDitherElevation; // 0x74
    ::System::Boolean DialogModeUseSingleVCam; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single DialogModeBlendTime; // 0x7C
    ::UnityEngine::AnimationCurve* DialogModeBlendCurve; // 0x80
    ::System::Single DialogModeRecoveryBlendTime; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::UnityEngine::AnimationCurve* DialogModeRecoveryBlendCurve; // 0x90
    ::System::Single DialogModeStartDitherElevation; // 0x98
    ::System::Single DialogModeEndDitherElevation; // 0x9C
    ::System::Single DialogModeInitZoomDis; // 0xA0
    ::System::Single DialogModeAxisXAdditiveValue; // 0xA4
    ::System::Single DialogModeChangeTime; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::System::String* DialogModeChangeCurvePath; // 0xB0
    ::System::Single DialogModeRecoveryTime; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::System::String* DialogModeRecoveryCurvePath; // 0xC0
    ::System::Boolean EnableFollowAndLookAtSmoothOnMove; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::System::Single FollowAndLookAtSmoothYRatio; // 0xCC
    ::System::Boolean EnableSlopeRecenter; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Single SlopeAngleMin; // 0xD4
    ::System::Single SlopeRecenterTime; // 0xD8
    ::System::Single SlopeRecenterLerpRatio; // 0xDC
    ::System::Single SlopeRecenterAdditiveAxisYAngle; // 0xE0
    ::UnityEngine::Vector2 MouseInputAccelAndDecelTime; // 0xE4
    ::UnityEngine::Vector2 OtherInputAccelAndDecelTime; // 0xEC
    ::System::Single DialogCameraAdaptMinAngle; // 0xF4
    ::UnityEngine::AnimationCurve* DialogCameraAdaptAxisYValueCurve; // 0xF8
    ::UnityEngine::Vector2 AxisYRange; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE363450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOK3RDMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOK3RDMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGLNEDJDCC = ::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*);
    struct Hook_JIGLNEDJDCC { static constexpr ::std::uintptr_t rva = 0xE363400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGLNEDJDCC"; using Fn = Fn_JIGLNEDJDCC; };
    ::RPG::Client::CameraModuleType JIGLNEDJDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOK3RDMODULECONFIG_JIGLNEDJDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOK3RDMODULECONFIG_JIGLNEDJDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraModuleType CallVirtual_JIGLNEDJDCC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraModuleType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Freelook3rdModuleConfig) == 0x108, "Freelook3rdModuleConfig size mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, InitFOV) == 0x18, "Freelook3rdModuleConfig.InitFOV offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, InitAxisY) == 0x1C, "Freelook3rdModuleConfig.InitAxisY offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, CenterPos) == 0x20, "Freelook3rdModuleConfig.CenterPos offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, TopRigParams) == 0x28, "Freelook3rdModuleConfig.TopRigParams offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, MiddleRigParams) == 0x30, "Freelook3rdModuleConfig.MiddleRigParams offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, BottomRigParams) == 0x38, "Freelook3rdModuleConfig.BottomRigParams offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, RigFollowDamping) == 0x40, "Freelook3rdModuleConfig.RigFollowDamping offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, RigAimDamping) == 0x4C, "Freelook3rdModuleConfig.RigAimDamping offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, EnableRecenterY) == 0x54, "Freelook3rdModuleConfig.EnableRecenterY offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, RecenterY) == 0x58, "Freelook3rdModuleConfig.RecenterY offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, OpenAimOffsetByZoomRatio) == 0x60, "Freelook3rdModuleConfig.OpenAimOffsetByZoomRatio offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, CameraRootTransitionCurve) == 0x68, "Freelook3rdModuleConfig.CameraRootTransitionCurve offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, StartDitherElevation) == 0x70, "Freelook3rdModuleConfig.StartDitherElevation offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, EndDitherElevation) == 0x74, "Freelook3rdModuleConfig.EndDitherElevation offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeUseSingleVCam) == 0x78, "Freelook3rdModuleConfig.DialogModeUseSingleVCam offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeBlendTime) == 0x7C, "Freelook3rdModuleConfig.DialogModeBlendTime offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeBlendCurve) == 0x80, "Freelook3rdModuleConfig.DialogModeBlendCurve offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeRecoveryBlendTime) == 0x88, "Freelook3rdModuleConfig.DialogModeRecoveryBlendTime offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeRecoveryBlendCurve) == 0x90, "Freelook3rdModuleConfig.DialogModeRecoveryBlendCurve offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeStartDitherElevation) == 0x98, "Freelook3rdModuleConfig.DialogModeStartDitherElevation offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeEndDitherElevation) == 0x9C, "Freelook3rdModuleConfig.DialogModeEndDitherElevation offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeInitZoomDis) == 0xA0, "Freelook3rdModuleConfig.DialogModeInitZoomDis offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeAxisXAdditiveValue) == 0xA4, "Freelook3rdModuleConfig.DialogModeAxisXAdditiveValue offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeChangeTime) == 0xA8, "Freelook3rdModuleConfig.DialogModeChangeTime offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeChangeCurvePath) == 0xB0, "Freelook3rdModuleConfig.DialogModeChangeCurvePath offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeRecoveryTime) == 0xB8, "Freelook3rdModuleConfig.DialogModeRecoveryTime offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogModeRecoveryCurvePath) == 0xC0, "Freelook3rdModuleConfig.DialogModeRecoveryCurvePath offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, EnableFollowAndLookAtSmoothOnMove) == 0xC8, "Freelook3rdModuleConfig.EnableFollowAndLookAtSmoothOnMove offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, FollowAndLookAtSmoothYRatio) == 0xCC, "Freelook3rdModuleConfig.FollowAndLookAtSmoothYRatio offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, EnableSlopeRecenter) == 0xD0, "Freelook3rdModuleConfig.EnableSlopeRecenter offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, SlopeAngleMin) == 0xD4, "Freelook3rdModuleConfig.SlopeAngleMin offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, SlopeRecenterTime) == 0xD8, "Freelook3rdModuleConfig.SlopeRecenterTime offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, SlopeRecenterLerpRatio) == 0xDC, "Freelook3rdModuleConfig.SlopeRecenterLerpRatio offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, SlopeRecenterAdditiveAxisYAngle) == 0xE0, "Freelook3rdModuleConfig.SlopeRecenterAdditiveAxisYAngle offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, MouseInputAccelAndDecelTime) == 0xE4, "Freelook3rdModuleConfig.MouseInputAccelAndDecelTime offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, OtherInputAccelAndDecelTime) == 0xEC, "Freelook3rdModuleConfig.OtherInputAccelAndDecelTime offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogCameraAdaptMinAngle) == 0xF4, "Freelook3rdModuleConfig.DialogCameraAdaptMinAngle offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, DialogCameraAdaptAxisYValueCurve) == 0xF8, "Freelook3rdModuleConfig.DialogCameraAdaptAxisYValueCurve offset mismatch");
static_assert(offsetof(Freelook3rdModuleConfig, AxisYRange) == 0x100, "Freelook3rdModuleConfig.AxisYRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
