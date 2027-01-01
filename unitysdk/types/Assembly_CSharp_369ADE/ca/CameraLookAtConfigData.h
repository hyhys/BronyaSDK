#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_CAMERALOOKATCONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD36E0)
#define RPG_CLIENT_CAMERALOOKATCONFIGDATA_MIGODAGKFAI_OFFSET UNITYSDK_OFFSET(0xDBD37B0)
#define RPG_CLIENT_CAMERALOOKATCONFIGDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBD37F0)

namespace RPG::Client {
namespace offsets {
struct CameraLookAtConfigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72730u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reset = 0x10u;
    static constexpr ::std::size_t kField_MaxAngle = 0x14u;
    static constexpr ::std::size_t kField_LookAtTargetTransform = 0x18u;
    static constexpr ::std::size_t kField_AxisValueOffset = 0x20u;
    static constexpr ::std::size_t kField_LookAtTransitionDuration = 0x28u;
    static constexpr ::std::size_t kField_LookAtTransitionCurve = 0x30u;
    static constexpr ::std::size_t kField_LockCameraInput = 0x38u;
    static constexpr ::std::size_t kField_LockCameraZoom = 0x39u;
    static constexpr ::std::size_t kField_UnlockCameraAfterLookAtOffsetRecover = 0x3Au;
    static constexpr ::std::size_t kField_LookAtDuration = 0x3Cu;
    static constexpr ::std::size_t kField_FollowLookAt = 0x40u;
    static constexpr ::std::size_t kField_KeepInputForwardDirection = 0x41u;
    static constexpr ::std::size_t kField_ScreenRange = 0x48u;
    static constexpr ::std::size_t kField_ScreenRangeMouseSpeedRatioCurve = 0x50u;
    static constexpr ::std::size_t kField_UseCalcDirectionMode = 0x58u;
    static constexpr ::std::size_t kField_ResetYAxisValue = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD36E0u;
    static constexpr ::std::uintptr_t kRva_MIGODAGKFAI = 0xDBD37B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBD37F0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraLookAtConfigData_TypeDefinitionIndex = 72730u;
#pragma pack(push, 1)
class CameraLookAtConfigData : public ::Il2CppObject {
public:
    ::System::Boolean Reset; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single MaxAngle; // 0x14
    ::UnityEngine::Transform* LookAtTargetTransform; // 0x18
    ::UnityEngine::Vector2 AxisValueOffset; // 0x20
    ::System::Single LookAtTransitionDuration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::CameraBlendCurve* LookAtTransitionCurve; // 0x30
    ::System::Boolean LockCameraInput; // 0x38
    ::System::Boolean LockCameraZoom; // 0x39
    ::System::Boolean UnlockCameraAfterLookAtOffsetRecover; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::Single LookAtDuration; // 0x3C
    ::System::Boolean FollowLookAt; // 0x40
    ::System::Boolean KeepInputForwardDirection; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::RPG::GameCore::CameraLookAtScreenRangeConfig* ScreenRange; // 0x48
    ::RPG::Client::CameraBlendCurve* ScreenRangeMouseSpeedRatioCurve; // 0x50
    ::System::Boolean UseCalcDirectionMode; // 0x58
    ::System::Boolean ResetYAxisValue; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::System::Single, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::CameraLookAtScreenRangeConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Single a2, ::UnityEngine::Transform* a3, ::UnityEngine::Vector2 a4, ::System::Single a5, ::System::String* a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Single a10, ::System::Boolean a11, ::System::Boolean a12, ::RPG::GameCore::CameraLookAtScreenRangeConfig* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERALOOKATCONFIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::System::Single, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::CameraLookAtScreenRangeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERALOOKATCONFIGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_MIGODAGKFAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIGODAGKFAI { static constexpr ::std::uintptr_t rva = 0xDBD37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIGODAGKFAI"; using Fn = Fn_MIGODAGKFAI; };
    ::System::Void MIGODAGKFAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERALOOKATCONFIGDATA_MIGODAGKFAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERALOOKATCONFIGDATA_MIGODAGKFAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBD37F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERALOOKATCONFIGDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERALOOKATCONFIGDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraLookAtConfigData) == 0x60, "CameraLookAtConfigData size mismatch");
static_assert(offsetof(CameraLookAtConfigData, Reset) == 0x10, "CameraLookAtConfigData.Reset offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, MaxAngle) == 0x14, "CameraLookAtConfigData.MaxAngle offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, LookAtTargetTransform) == 0x18, "CameraLookAtConfigData.LookAtTargetTransform offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, AxisValueOffset) == 0x20, "CameraLookAtConfigData.AxisValueOffset offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, LookAtTransitionDuration) == 0x28, "CameraLookAtConfigData.LookAtTransitionDuration offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, LookAtTransitionCurve) == 0x30, "CameraLookAtConfigData.LookAtTransitionCurve offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, LockCameraInput) == 0x38, "CameraLookAtConfigData.LockCameraInput offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, LockCameraZoom) == 0x39, "CameraLookAtConfigData.LockCameraZoom offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, UnlockCameraAfterLookAtOffsetRecover) == 0x3A, "CameraLookAtConfigData.UnlockCameraAfterLookAtOffsetRecover offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, LookAtDuration) == 0x3C, "CameraLookAtConfigData.LookAtDuration offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, FollowLookAt) == 0x40, "CameraLookAtConfigData.FollowLookAt offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, KeepInputForwardDirection) == 0x41, "CameraLookAtConfigData.KeepInputForwardDirection offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, ScreenRange) == 0x48, "CameraLookAtConfigData.ScreenRange offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, ScreenRangeMouseSpeedRatioCurve) == 0x50, "CameraLookAtConfigData.ScreenRangeMouseSpeedRatioCurve offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, UseCalcDirectionMode) == 0x58, "CameraLookAtConfigData.UseCalcDirectionMode offset mismatch");
static_assert(offsetof(CameraLookAtConfigData, ResetYAxisValue) == 0x59, "CameraLookAtConfigData.ResetYAxisValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
