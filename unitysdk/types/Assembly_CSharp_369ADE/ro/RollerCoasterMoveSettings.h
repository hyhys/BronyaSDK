#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ROLLERCOASTERMOVESETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xF1A4860)

namespace RPG::Client::Prop {
namespace offsets {
struct RollerCoasterMoveSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83444u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrientToCurve = 0x10u;
    static constexpr ::std::size_t kField_OrientationLerpHalfTime = 0x14u;
    static constexpr ::std::size_t kField_MinSpeed = 0x18u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_InitialSpeed = 0x20u;
    static constexpr ::std::size_t kField_UphillAcceleration = 0x24u;
    static constexpr ::std::size_t kField_DownhillAcceleration = 0x28u;
    static constexpr ::std::size_t kField_MaxAccelerationAngle = 0x2Cu;
    static constexpr ::std::size_t kField_SideOffset = 0x30u;
    static constexpr ::std::size_t kField_NormOffset = 0x34u;
    static constexpr ::std::size_t kField_EnableTurnTilt = 0x38u;
    static constexpr ::std::size_t kField_TiltAngleRatio = 0x3Cu;
    static constexpr ::std::size_t kField_MaxTiltAngle = 0x40u;
    static constexpr ::std::size_t kField_TiltLerpHalfTime = 0x44u;
    static constexpr ::std::size_t kField_TiltPredictTime = 0x48u;
    static constexpr ::std::size_t kField_TiltPredictMaxDistance = 0x4Cu;
    static constexpr ::std::size_t kField_InvertTilt = 0x50u;
    static constexpr ::std::size_t kField_EnablePitchTilt = 0x51u;
    static constexpr ::std::size_t kField_PitchFullAcceleration = 0x54u;
    static constexpr ::std::size_t kField_MaxPitchAngle = 0x58u;
    static constexpr ::std::size_t kField_PitchLerpHalfTime = 0x5Cu;
    static constexpr ::std::size_t kField_InvertPitch = 0x60u;
    static constexpr ::std::size_t kField_VerticalAccelerationSmoothTime = 0x64u;
    static constexpr ::std::size_t kField_CameraPath = 0x68u;
    static constexpr ::std::size_t kField_CameraBlendType = 0x70u;
    static constexpr ::std::size_t kField_CameraBlendTime = 0x74u;
    static constexpr ::std::size_t kField_EnableCameraSwitchPoints = 0x78u;
    static constexpr ::std::size_t kField_OpenFollowOffset = 0x7Cu;
    static constexpr ::std::size_t kField_ClosedFollowOffset = 0x88u;
    static constexpr ::std::size_t kField_SwitchBlendDuration = 0x94u;
    static constexpr ::std::size_t kField_OpenToCloseEarlyPercentage = 0x98u;
    static constexpr ::std::size_t kField_CloseToOpenDelayTime = 0x9Cu;
    static constexpr ::std::size_t kField_EnableSpeedPoints = 0xA0u;
    static constexpr ::std::size_t kField_SpeedPointArriveEpsilon = 0xA4u;
    static constexpr ::std::size_t kField_EnableEventPoints = 0xA8u;
    static constexpr ::std::size_t kField_EnableSpeedLineEffect = 0xA9u;
    static constexpr ::std::size_t kField_SpeedLineThreshold = 0xACu;
    static constexpr ::std::size_t kField_SpeedLineParams = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1A4860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollerCoasterMoveSettings_TypeDefinitionIndex = 83444u;
#pragma pack(push, 1)
class RollerCoasterMoveSettings : public ::Il2CppObject {
public:
    using SpeedLineEffectParams = ::RPG::Client::Prop::RollerCoasterMoveSettings__SpeedLineEffectParams;
    ::System::Boolean OrientToCurve; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single OrientationLerpHalfTime; // 0x14
    ::System::Single MinSpeed; // 0x18
    ::System::Single MaxSpeed; // 0x1C
    ::System::Single InitialSpeed; // 0x20
    ::System::Single UphillAcceleration; // 0x24
    ::System::Single DownhillAcceleration; // 0x28
    ::System::Single MaxAccelerationAngle; // 0x2C
    ::System::Single SideOffset; // 0x30
    ::System::Single NormOffset; // 0x34
    ::System::Boolean EnableTurnTilt; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single TiltAngleRatio; // 0x3C
    ::System::Single MaxTiltAngle; // 0x40
    ::System::Single TiltLerpHalfTime; // 0x44
    ::System::Single TiltPredictTime; // 0x48
    ::System::Single TiltPredictMaxDistance; // 0x4C
    ::System::Boolean InvertTilt; // 0x50
    ::System::Boolean EnablePitchTilt; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Single PitchFullAcceleration; // 0x54
    ::System::Single MaxPitchAngle; // 0x58
    ::System::Single PitchLerpHalfTime; // 0x5C
    ::System::Boolean InvertPitch; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single VerticalAccelerationSmoothTime; // 0x64
    ::System::String* CameraPath; // 0x68
    ::Cinemachine::CinemachineBlendDefinition__Style CameraBlendType; // 0x70
    ::System::Single CameraBlendTime; // 0x74
    ::System::Boolean EnableCameraSwitchPoints; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::UnityEngine::Vector3 OpenFollowOffset; // 0x7C
    ::UnityEngine::Vector3 ClosedFollowOffset; // 0x88
    ::System::Single SwitchBlendDuration; // 0x94
    ::System::Single OpenToCloseEarlyPercentage; // 0x98
    ::System::Single CloseToOpenDelayTime; // 0x9C
    ::System::Boolean EnableSpeedPoints; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single SpeedPointArriveEpsilon; // 0xA4
    ::System::Boolean EnableEventPoints; // 0xA8
    ::System::Boolean EnableSpeedLineEffect; // 0xA9
    ::std::uint8_t _pad_0xAA[0x2];
    ::System::Single SpeedLineThreshold; // 0xAC
    ::RPG::Client::Prop::RollerCoasterMoveSettings__SpeedLineEffectParams* SpeedLineParams; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1A4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERMOVESETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERMOVESETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollerCoasterMoveSettings) == 0xB8, "RollerCoasterMoveSettings size mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, OrientToCurve) == 0x10, "RollerCoasterMoveSettings.OrientToCurve offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, OrientationLerpHalfTime) == 0x14, "RollerCoasterMoveSettings.OrientationLerpHalfTime offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, MinSpeed) == 0x18, "RollerCoasterMoveSettings.MinSpeed offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, MaxSpeed) == 0x1C, "RollerCoasterMoveSettings.MaxSpeed offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, InitialSpeed) == 0x20, "RollerCoasterMoveSettings.InitialSpeed offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, UphillAcceleration) == 0x24, "RollerCoasterMoveSettings.UphillAcceleration offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, DownhillAcceleration) == 0x28, "RollerCoasterMoveSettings.DownhillAcceleration offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, MaxAccelerationAngle) == 0x2C, "RollerCoasterMoveSettings.MaxAccelerationAngle offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, SideOffset) == 0x30, "RollerCoasterMoveSettings.SideOffset offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, NormOffset) == 0x34, "RollerCoasterMoveSettings.NormOffset offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, EnableTurnTilt) == 0x38, "RollerCoasterMoveSettings.EnableTurnTilt offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, TiltAngleRatio) == 0x3C, "RollerCoasterMoveSettings.TiltAngleRatio offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, MaxTiltAngle) == 0x40, "RollerCoasterMoveSettings.MaxTiltAngle offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, TiltLerpHalfTime) == 0x44, "RollerCoasterMoveSettings.TiltLerpHalfTime offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, TiltPredictTime) == 0x48, "RollerCoasterMoveSettings.TiltPredictTime offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, TiltPredictMaxDistance) == 0x4C, "RollerCoasterMoveSettings.TiltPredictMaxDistance offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, InvertTilt) == 0x50, "RollerCoasterMoveSettings.InvertTilt offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, EnablePitchTilt) == 0x51, "RollerCoasterMoveSettings.EnablePitchTilt offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, PitchFullAcceleration) == 0x54, "RollerCoasterMoveSettings.PitchFullAcceleration offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, MaxPitchAngle) == 0x58, "RollerCoasterMoveSettings.MaxPitchAngle offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, PitchLerpHalfTime) == 0x5C, "RollerCoasterMoveSettings.PitchLerpHalfTime offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, InvertPitch) == 0x60, "RollerCoasterMoveSettings.InvertPitch offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, VerticalAccelerationSmoothTime) == 0x64, "RollerCoasterMoveSettings.VerticalAccelerationSmoothTime offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, CameraPath) == 0x68, "RollerCoasterMoveSettings.CameraPath offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, CameraBlendType) == 0x70, "RollerCoasterMoveSettings.CameraBlendType offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, CameraBlendTime) == 0x74, "RollerCoasterMoveSettings.CameraBlendTime offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, EnableCameraSwitchPoints) == 0x78, "RollerCoasterMoveSettings.EnableCameraSwitchPoints offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, OpenFollowOffset) == 0x7C, "RollerCoasterMoveSettings.OpenFollowOffset offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, ClosedFollowOffset) == 0x88, "RollerCoasterMoveSettings.ClosedFollowOffset offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, SwitchBlendDuration) == 0x94, "RollerCoasterMoveSettings.SwitchBlendDuration offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, OpenToCloseEarlyPercentage) == 0x98, "RollerCoasterMoveSettings.OpenToCloseEarlyPercentage offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, CloseToOpenDelayTime) == 0x9C, "RollerCoasterMoveSettings.CloseToOpenDelayTime offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, EnableSpeedPoints) == 0xA0, "RollerCoasterMoveSettings.EnableSpeedPoints offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, SpeedPointArriveEpsilon) == 0xA4, "RollerCoasterMoveSettings.SpeedPointArriveEpsilon offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, EnableEventPoints) == 0xA8, "RollerCoasterMoveSettings.EnableEventPoints offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, EnableSpeedLineEffect) == 0xA9, "RollerCoasterMoveSettings.EnableSpeedLineEffect offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, SpeedLineThreshold) == 0xAC, "RollerCoasterMoveSettings.SpeedLineThreshold offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings, SpeedLineParams) == 0xB0, "RollerCoasterMoveSettings.SpeedLineParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
