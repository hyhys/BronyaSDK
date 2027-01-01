#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"

#define RPG_CLIENT_INPUTDATACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE729C10)
#define RPG_CLIENT_INPUTDATACONTROLLER_CREATE_OFFSET UNITYSDK_OFFSET(0xE729BA0)
#define RPG_CLIENT_INPUTDATACONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE729DC0)
#define RPG_CLIENT_INPUTDATACONTROLLER_CLEARINPUTDATA_OFFSET UNITYSDK_OFFSET(0xE729E60)
#define RPG_CLIENT_INPUTDATACONTROLLER_TRYWALK_OFFSET UNITYSDK_OFFSET(0xE729EB0)
#define RPG_CLIENT_INPUTDATACONTROLLER_TRYRUN_OFFSET UNITYSDK_OFFSET(0xE72A050)
#define RPG_CLIENT_INPUTDATACONTROLLER_STOP_OFFSET UNITYSDK_OFFSET(0xE72A2A0)
#define RPG_CLIENT_INPUTDATACONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xE72A300)
#define RPG_CLIENT_INPUTDATACONTROLLER_RESETCAMERAROTATIONDATA_OFFSET UNITYSDK_OFFSET(0xE72A360)
#define RPG_CLIENT_INPUTDATACONTROLLER_TRYSETCAMERAZOOMPINCHDELTA_OFFSET UNITYSDK_OFFSET(0xE72A490)
#define RPG_CLIENT_INPUTDATACONTROLLER_APPLYCAMERAROTATIONSCALEFACTOR_OFFSET UNITYSDK_OFFSET(0xE72A660)
#define RPG_CLIENT_INPUTDATACONTROLLER_TRYSETCAMERAROTATIONINPUTDATA_OFFSET UNITYSDK_OFFSET(0xE72A7A0)
#define RPG_CLIENT_INPUTDATACONTROLLER_SETCAMERAZOOMINPUTDATA_OFFSET UNITYSDK_OFFSET(0xE72A5D0)
#define RPG_CLIENT_INPUTDATACONTROLLER_SETCAMERATOUCHDOWN_OFFSET UNITYSDK_OFFSET(0xE72AD00)
#define RPG_CLIENT_INPUTDATACONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE72AD60)
#define RPG_CLIENT_INPUTDATACONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xE729C30)
#define RPG_CLIENT_INPUTDATACONTROLLER_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE72B030)
#define RPG_CLIENT_INPUTDATACONTROLLER_ONAPPLICATIONFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0xE72B1D0)
#define RPG_CLIENT_INPUTDATACONTROLLER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xE72B2C0)
#define RPG_CLIENT_INPUTDATACONTROLLER_ONUNLOCKCAMERAZOOM_OFFSET UNITYSDK_OFFSET(0xE72B3B0)
#define RPG_CLIENT_INPUTDATACONTROLLER_ONUNLOCKCAMERAROTATION_OFFSET UNITYSDK_OFFSET(0xE72B470)
#define RPG_CLIENT_INPUTDATACONTROLLER_ONRESETCAMERAROTATION_OFFSET UNITYSDK_OFFSET(0xE72B530)
#define RPG_CLIENT_INPUTDATACONTROLLER_SETCAMERAROTATIONINPUTDATA_OFFSET UNITYSDK_OFFSET(0xE72AA80)
#define RPG_CLIENT_INPUTDATACONTROLLER_CALCULATECACHEDATAWEIGHT_OFFSET UNITYSDK_OFFSET(0xE72B6A0)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_INPUTDATA_OFFSET UNITYSDK_OFFSET(0xE72B740)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_INPUTDATA_OFFSET UNITYSDK_OFFSET(0xE72B750)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_SCREENWIDTHININCH_OFFSET UNITYSDK_OFFSET(0xE72B760)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_SCREENWIDTHININCH_OFFSET UNITYSDK_OFFSET(0xE72B770)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_SCREENHEIGHTININCH_OFFSET UNITYSDK_OFFSET(0xE72B780)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_SCREENHEIGHTININCH_OFFSET UNITYSDK_OFFSET(0xE72B790)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_ISCANCAMERAZOOM_OFFSET UNITYSDK_OFFSET(0xE72B7A0)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_ISCANCAMERAZOOM_OFFSET UNITYSDK_OFFSET(0xE72B7B0)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_ISCANCAMERAROTATION_OFFSET UNITYSDK_OFFSET(0xE72B800)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_ISCANCAMERAROTATION_OFFSET UNITYSDK_OFFSET(0xE72B810)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_ISFORCEWALK_OFFSET UNITYSDK_OFFSET(0xE72A240)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_ISFORCEWALK_OFFSET UNITYSDK_OFFSET(0xE72B860)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_ISDISALLOWPLAYERRUSH_OFFSET UNITYSDK_OFFSET(0xE72B8B0)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_ISFORBIDRUSH_OFFSET UNITYSDK_OFFSET(0xE72B940)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_ISFORBIDRUSH_OFFSET UNITYSDK_OFFSET(0xE72B950)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_ISFORBIDWALK_OFFSET UNITYSDK_OFFSET(0xE72B9D0)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_ISFORBIDWALK_OFFSET UNITYSDK_OFFSET(0xE72B9E0)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_ISSTORYFORCEWALK_OFFSET UNITYSDK_OFFSET(0xE72BB80)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_ISSTORYFORCEWALK_OFFSET UNITYSDK_OFFSET(0xE72BA40)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_ISSETTINGFORCEWALK_OFFSET UNITYSDK_OFFSET(0xE72BB90)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_ISSETTINGFORCEWALK_OFFSET UNITYSDK_OFFSET(0xE72AEE0)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_INPUTMOTIONFLAG_OFFSET UNITYSDK_OFFSET(0xE72BBA0)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_INPUTMOTIONFLAG_OFFSET UNITYSDK_OFFSET(0xE72BBB0)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_ISBLOCKED_OFFSET UNITYSDK_OFFSET(0xE72BBC0)
#define RPG_CLIENT_INPUTDATACONTROLLER_SET_ISBLOCKED_OFFSET UNITYSDK_OFFSET(0xE72BBD0)
#define RPG_CLIENT_INPUTDATACONTROLLER_GET_HASPLAYERMOVEINPUTINLASTFRAME_OFFSET UNITYSDK_OFFSET(0xE72BBE0)

namespace RPG::Client {
namespace offsets {
struct InputDataController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63850u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraRotationInputCache = 0x10u;
    static constexpr ::std::size_t kField_m_InputData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ScreenHeightInInch_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_bHasPlayerMoveInputInLastFrame = 0x24u;
    static constexpr ::std::size_t kField_bCanCameraZoom = 0x25u;
    static constexpr ::std::size_t kField_bPlayerMove = 0x26u;
    static constexpr ::std::size_t kField__bForbidWalk = 0x27u;
    static constexpr ::std::size_t kField_m_InputMotionFlag = 0x28u;
    static constexpr ::std::size_t kField_ZOOMING_SCALE_FACTOR = 0x2Cu;
    static constexpr ::std::size_t kField_bStoryForceWalk = 0x30u;
    static constexpr ::std::size_t kField_bCanCameraRotation = 0x31u;
    static constexpr ::std::size_t kField_m_IsBlocked_k_u_BackingField = 0x32u;
    static constexpr ::std::size_t kField__bForbidRush = 0x33u;
    static constexpr ::std::size_t kField_m_ScreenWidthInInch_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_bSettingForceWalk = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE729C10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE729BA0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE729DC0u;
    static constexpr ::std::uintptr_t kRva_ClearInputData = 0xE729E60u;
    static constexpr ::std::uintptr_t kRva_TryWalk = 0xE729EB0u;
    static constexpr ::std::uintptr_t kRva_TryRun = 0xE72A050u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xE72A2A0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE72A300u;
    static constexpr ::std::uintptr_t kRva_ResetCameraRotationData = 0xE72A360u;
    static constexpr ::std::uintptr_t kRva_TrySetCameraZoomPinchDelta = 0xE72A490u;
    static constexpr ::std::uintptr_t kRva_ApplyCameraRotationScaleFactor = 0xE72A660u;
    static constexpr ::std::uintptr_t kRva_TrySetCameraRotationInputData = 0xE72A7A0u;
    static constexpr ::std::uintptr_t kRva_SetCameraZoomInputData = 0xE72A5D0u;
    static constexpr ::std::uintptr_t kRva_SetCameraTouchDown = 0xE72AD00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE72AD60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE729C30u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE72B030u;
    static constexpr ::std::uintptr_t kRva_m_OnApplicationFocusChange = 0xE72B1D0u;
    static constexpr ::std::uintptr_t kRva_m_OnApplicationPause = 0xE72B2C0u;
    static constexpr ::std::uintptr_t kRva_m_OnUnLockCameraZoom = 0xE72B3B0u;
    static constexpr ::std::uintptr_t kRva_m_OnUnLockCameraRotation = 0xE72B470u;
    static constexpr ::std::uintptr_t kRva_m_OnResetCameraRotation = 0xE72B530u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraRotationInputData = 0xE72AA80u;
    static constexpr ::std::uintptr_t kRva_m_CalculateCacheDataWeight = 0xE72B6A0u;
    static constexpr ::std::uintptr_t kRva_get_InputData = 0xE72B740u;
    static constexpr ::std::uintptr_t kRva_set_InputData = 0xE72B750u;
    static constexpr ::std::uintptr_t kRva_get_ScreenWidthInInch = 0xE72B760u;
    static constexpr ::std::uintptr_t kRva_set_ScreenWidthInInch = 0xE72B770u;
    static constexpr ::std::uintptr_t kRva_get_ScreenHeightInInch = 0xE72B780u;
    static constexpr ::std::uintptr_t kRva_set_ScreenHeightInInch = 0xE72B790u;
    static constexpr ::std::uintptr_t kRva_get_IsCanCameraZoom = 0xE72B7A0u;
    static constexpr ::std::uintptr_t kRva_set_IsCanCameraZoom = 0xE72B7B0u;
    static constexpr ::std::uintptr_t kRva_get_IsCanCameraRotation = 0xE72B800u;
    static constexpr ::std::uintptr_t kRva_set_IsCanCameraRotation = 0xE72B810u;
    static constexpr ::std::uintptr_t kRva_get_IsForceWalk = 0xE72A240u;
    static constexpr ::std::uintptr_t kRva_set_IsForceWalk = 0xE72B860u;
    static constexpr ::std::uintptr_t kRva_get_IsDisallowPlayerRush = 0xE72B8B0u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidRush = 0xE72B940u;
    static constexpr ::std::uintptr_t kRva_set_IsForbidRush = 0xE72B950u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidWalk = 0xE72B9D0u;
    static constexpr ::std::uintptr_t kRva_set_IsForbidWalk = 0xE72B9E0u;
    static constexpr ::std::uintptr_t kRva_get_IsStoryForceWalk = 0xE72BB80u;
    static constexpr ::std::uintptr_t kRva_set_IsStoryForceWalk = 0xE72BA40u;
    static constexpr ::std::uintptr_t kRva_get_IsSettingForceWalk = 0xE72BB90u;
    static constexpr ::std::uintptr_t kRva_set_IsSettingForceWalk = 0xE72AEE0u;
    static constexpr ::std::uintptr_t kRva_get_InputMotionFlag = 0xE72BBA0u;
    static constexpr ::std::uintptr_t kRva_set_InputMotionFlag = 0xE72BBB0u;
    static constexpr ::std::uintptr_t kRva_get_IsBlocked = 0xE72BBC0u;
    static constexpr ::std::uintptr_t kRva_set_IsBlocked = 0xE72BBD0u;
    static constexpr ::std::uintptr_t kRva_get_HasPlayerMoveInputInLastFrame = 0xE72BBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputDataController_TypeDefinitionIndex = 63850u;
#pragma pack(push, 1)
class InputDataController : public ::Il2CppObject {
public:
    ::Il2CppObject* m_CameraRotationInputCache; // 0x10
    ::RPG::Client::ClientInputData* m_InputData_k_u_BackingField; // 0x18
    ::System::Single m_ScreenHeightInInch_k_u_BackingField; // 0x20
    ::System::Boolean bHasPlayerMoveInputInLastFrame; // 0x24
    ::System::Boolean bCanCameraZoom; // 0x25
    ::System::Boolean bPlayerMove; // 0x26
    ::System::Boolean _bForbidWalk; // 0x27
    ::RPG::GameCore::CharacterMotionFlag m_InputMotionFlag; // 0x28
    ::System::Single ZOOMING_SCALE_FACTOR; // 0x2C
    ::System::Boolean bStoryForceWalk; // 0x30
    ::System::Boolean bCanCameraRotation; // 0x31
    ::System::Boolean m_IsBlocked_k_u_BackingField; // 0x32
    ::System::Boolean _bForbidRush; // 0x33
    ::System::Single m_ScreenWidthInInch_k_u_BackingField; // 0x34
    ::System::Boolean bSettingForceWalk; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE729C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::InputDataController* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE729BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::InputDataController* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::InputDataController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE729DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearInputData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInputData { static constexpr ::std::uintptr_t rva = 0xE729E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInputData"; using Fn = Fn_ClearInputData; };
    ::System::Void ClearInputData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_CLEARINPUTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_CLEARINPUTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryWalk = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TryWalk { static constexpr ::std::uintptr_t rva = 0xE729EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWalk"; using Fn = Fn_TryWalk; };
    ::System::Void TryWalk(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_TRYWALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_TRYWALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRun = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TryRun { static constexpr ::std::uintptr_t rva = 0xE72A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRun"; using Fn = Fn_TryRun; };
    ::System::Void TryRun(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_TRYRUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_TRYRUN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xE72A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE72A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCameraRotationData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCameraRotationData { static constexpr ::std::uintptr_t rva = 0xE72A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCameraRotationData"; using Fn = Fn_ResetCameraRotationData; };
    ::System::Void ResetCameraRotationData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_RESETCAMERAROTATIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_RESETCAMERAROTATIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetCameraZoomPinchDelta = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TrySetCameraZoomPinchDelta { static constexpr ::std::uintptr_t rva = 0xE72A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetCameraZoomPinchDelta"; using Fn = Fn_TrySetCameraZoomPinchDelta; };
    ::System::Void TrySetCameraZoomPinchDelta(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_TRYSETCAMERAZOOMPINCHDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_TRYSETCAMERAZOOMPINCHDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyCameraRotationScaleFactor = ::System::Void (*)(::System::Single*, ::System::Single*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyCameraRotationScaleFactor { static constexpr ::std::uintptr_t rva = 0xE72A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyCameraRotationScaleFactor"; using Fn = Fn_ApplyCameraRotationScaleFactor; };
    static ::System::Void ApplyCameraRotationScaleFactor(::System::Single* a1, ::System::Single* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_APPLYCAMERAROTATIONSCALEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_APPLYCAMERAROTATIONSCALEFACTOR_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TrySetCameraRotationInputData = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TrySetCameraRotationInputData { static constexpr ::std::uintptr_t rva = 0xE72A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetCameraRotationInputData"; using Fn = Fn_TrySetCameraRotationInputData; };
    ::System::Void TrySetCameraRotationInputData(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_TRYSETCAMERAROTATIONINPUTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_TRYSETCAMERAROTATIONINPUTDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCameraZoomInputData = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCameraZoomInputData { static constexpr ::std::uintptr_t rva = 0xE72A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraZoomInputData"; using Fn = Fn_SetCameraZoomInputData; };
    ::System::Void SetCameraZoomInputData(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SETCAMERAZOOMINPUTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SETCAMERAZOOMINPUTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCameraTouchDown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCameraTouchDown { static constexpr ::std::uintptr_t rva = 0xE72AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraTouchDown"; using Fn = Fn_SetCameraTouchDown; };
    ::System::Void SetCameraTouchDown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SETCAMERATOUCHDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SETCAMERATOUCHDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE72AD60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE729C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE72B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnApplicationFocusChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnApplicationFocusChange { static constexpr ::std::uintptr_t rva = 0xE72B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnApplicationFocusChange"; using Fn = Fn_m_OnApplicationFocusChange; };
    ::System::Void m_OnApplicationFocusChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_ONAPPLICATIONFOCUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_ONAPPLICATIONFOCUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnApplicationPause = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0xE72B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnApplicationPause"; using Fn = Fn_m_OnApplicationPause; };
    ::System::Void m_OnApplicationPause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUnLockCameraZoom = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnLockCameraZoom { static constexpr ::std::uintptr_t rva = 0xE72B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnLockCameraZoom"; using Fn = Fn_m_OnUnLockCameraZoom; };
    ::System::Void m_OnUnLockCameraZoom(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_ONUNLOCKCAMERAZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_ONUNLOCKCAMERAZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUnLockCameraRotation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnLockCameraRotation { static constexpr ::std::uintptr_t rva = 0xE72B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnLockCameraRotation"; using Fn = Fn_m_OnUnLockCameraRotation; };
    ::System::Void m_OnUnLockCameraRotation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_ONUNLOCKCAMERAROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_ONUNLOCKCAMERAROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnResetCameraRotation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnResetCameraRotation { static constexpr ::std::uintptr_t rva = 0xE72B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnResetCameraRotation"; using Fn = Fn_m_OnResetCameraRotation; };
    ::System::Void m_OnResetCameraRotation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_ONRESETCAMERAROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_ONRESETCAMERAROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCameraRotationInputData = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetCameraRotationInputData { static constexpr ::std::uintptr_t rva = 0xE72AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCameraRotationInputData"; using Fn = Fn_m_SetCameraRotationInputData; };
    ::System::Void m_SetCameraRotationInputData(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SETCAMERAROTATIONINPUTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SETCAMERAROTATIONINPUTDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CalculateCacheDataWeight = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CalculateCacheDataWeight { static constexpr ::std::uintptr_t rva = 0xE72B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateCacheDataWeight"; using Fn = Fn_m_CalculateCacheDataWeight; };
    ::System::Single m_CalculateCacheDataWeight(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_CALCULATECACHEDATAWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_CALCULATECACHEDATAWEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_InputData = ::RPG::Client::ClientInputData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputData { static constexpr ::std::uintptr_t rva = 0xE72B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputData"; using Fn = Fn_get_InputData; };
    ::RPG::Client::ClientInputData* get_InputData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_INPUTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClientInputData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_INPUTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputData = ::System::Void (*)(void*, ::RPG::Client::ClientInputData*, const ::MethodInfo*);
    struct Hook_set_InputData { static constexpr ::std::uintptr_t rva = 0xE72B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputData"; using Fn = Fn_set_InputData; };
    ::System::Void set_InputData(::RPG::Client::ClientInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_INPUTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClientInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_INPUTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScreenWidthInInch = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScreenWidthInInch { static constexpr ::std::uintptr_t rva = 0xE72B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScreenWidthInInch"; using Fn = Fn_get_ScreenWidthInInch; };
    ::System::Single get_ScreenWidthInInch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_SCREENWIDTHININCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_SCREENWIDTHININCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScreenWidthInInch = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScreenWidthInInch { static constexpr ::std::uintptr_t rva = 0xE72B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScreenWidthInInch"; using Fn = Fn_set_ScreenWidthInInch; };
    ::System::Void set_ScreenWidthInInch(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_SCREENWIDTHININCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_SCREENWIDTHININCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScreenHeightInInch = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScreenHeightInInch { static constexpr ::std::uintptr_t rva = 0xE72B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScreenHeightInInch"; using Fn = Fn_get_ScreenHeightInInch; };
    ::System::Single get_ScreenHeightInInch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_SCREENHEIGHTININCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_SCREENHEIGHTININCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScreenHeightInInch = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScreenHeightInInch { static constexpr ::std::uintptr_t rva = 0xE72B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScreenHeightInInch"; using Fn = Fn_set_ScreenHeightInInch; };
    ::System::Void set_ScreenHeightInInch(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_SCREENHEIGHTININCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_SCREENHEIGHTININCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCanCameraZoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanCameraZoom { static constexpr ::std::uintptr_t rva = 0xE72B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanCameraZoom"; using Fn = Fn_get_IsCanCameraZoom; };
    ::System::Boolean get_IsCanCameraZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_ISCANCAMERAZOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_ISCANCAMERAZOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCanCameraZoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCanCameraZoom { static constexpr ::std::uintptr_t rva = 0xE72B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCanCameraZoom"; using Fn = Fn_set_IsCanCameraZoom; };
    ::System::Void set_IsCanCameraZoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_ISCANCAMERAZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_ISCANCAMERAZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCanCameraRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanCameraRotation { static constexpr ::std::uintptr_t rva = 0xE72B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanCameraRotation"; using Fn = Fn_get_IsCanCameraRotation; };
    ::System::Boolean get_IsCanCameraRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_ISCANCAMERAROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_ISCANCAMERAROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCanCameraRotation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCanCameraRotation { static constexpr ::std::uintptr_t rva = 0xE72B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCanCameraRotation"; using Fn = Fn_set_IsCanCameraRotation; };
    ::System::Void set_IsCanCameraRotation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_ISCANCAMERAROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_ISCANCAMERAROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForceWalk = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForceWalk { static constexpr ::std::uintptr_t rva = 0xE72A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForceWalk"; using Fn = Fn_get_IsForceWalk; };
    ::System::Boolean get_IsForceWalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_ISFORCEWALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_ISFORCEWALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForceWalk = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForceWalk { static constexpr ::std::uintptr_t rva = 0xE72B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForceWalk"; using Fn = Fn_set_IsForceWalk; };
    ::System::Void set_IsForceWalk(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_ISFORCEWALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_ISFORCEWALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisallowPlayerRush = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisallowPlayerRush { static constexpr ::std::uintptr_t rva = 0xE72B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisallowPlayerRush"; using Fn = Fn_get_IsDisallowPlayerRush; };
    ::System::Boolean get_IsDisallowPlayerRush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_ISDISALLOWPLAYERRUSH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_ISDISALLOWPLAYERRUSH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForbidRush = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidRush { static constexpr ::std::uintptr_t rva = 0xE72B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidRush"; using Fn = Fn_get_IsForbidRush; };
    ::System::Boolean get_IsForbidRush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_ISFORBIDRUSH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_ISFORBIDRUSH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForbidRush = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForbidRush { static constexpr ::std::uintptr_t rva = 0xE72B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForbidRush"; using Fn = Fn_set_IsForbidRush; };
    ::System::Void set_IsForbidRush(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_ISFORBIDRUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_ISFORBIDRUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForbidWalk = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidWalk { static constexpr ::std::uintptr_t rva = 0xE72B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidWalk"; using Fn = Fn_get_IsForbidWalk; };
    ::System::Boolean get_IsForbidWalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_ISFORBIDWALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_ISFORBIDWALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForbidWalk = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForbidWalk { static constexpr ::std::uintptr_t rva = 0xE72B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForbidWalk"; using Fn = Fn_set_IsForbidWalk; };
    ::System::Void set_IsForbidWalk(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_ISFORBIDWALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_ISFORBIDWALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStoryForceWalk = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStoryForceWalk { static constexpr ::std::uintptr_t rva = 0xE72BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStoryForceWalk"; using Fn = Fn_get_IsStoryForceWalk; };
    ::System::Boolean get_IsStoryForceWalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_ISSTORYFORCEWALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_ISSTORYFORCEWALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStoryForceWalk = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStoryForceWalk { static constexpr ::std::uintptr_t rva = 0xE72BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStoryForceWalk"; using Fn = Fn_set_IsStoryForceWalk; };
    ::System::Void set_IsStoryForceWalk(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_ISSTORYFORCEWALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_ISSTORYFORCEWALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSettingForceWalk = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSettingForceWalk { static constexpr ::std::uintptr_t rva = 0xE72BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSettingForceWalk"; using Fn = Fn_get_IsSettingForceWalk; };
    ::System::Boolean get_IsSettingForceWalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_ISSETTINGFORCEWALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_ISSETTINGFORCEWALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSettingForceWalk = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSettingForceWalk { static constexpr ::std::uintptr_t rva = 0xE72AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSettingForceWalk"; using Fn = Fn_set_IsSettingForceWalk; };
    ::System::Void set_IsSettingForceWalk(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_ISSETTINGFORCEWALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_ISSETTINGFORCEWALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputMotionFlag = ::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputMotionFlag { static constexpr ::std::uintptr_t rva = 0xE72BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputMotionFlag"; using Fn = Fn_get_InputMotionFlag; };
    ::RPG::GameCore::CharacterMotionFlag get_InputMotionFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_INPUTMOTIONFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_INPUTMOTIONFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputMotionFlag = ::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, const ::MethodInfo*);
    struct Hook_set_InputMotionFlag { static constexpr ::std::uintptr_t rva = 0xE72BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputMotionFlag"; using Fn = Fn_set_InputMotionFlag; };
    ::System::Void set_InputMotionFlag(::RPG::GameCore::CharacterMotionFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_INPUTMOTIONFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_INPUTMOTIONFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlocked { static constexpr ::std::uintptr_t rva = 0xE72BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlocked"; using Fn = Fn_get_IsBlocked; };
    ::System::Boolean get_IsBlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_ISBLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_ISBLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBlocked { static constexpr ::std::uintptr_t rva = 0xE72BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBlocked"; using Fn = Fn_set_IsBlocked; };
    ::System::Void set_IsBlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_SET_ISBLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_SET_ISBLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasPlayerMoveInputInLastFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPlayerMoveInputInLastFrame { static constexpr ::std::uintptr_t rva = 0xE72BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPlayerMoveInputInLastFrame"; using Fn = Fn_get_HasPlayerMoveInputInLastFrame; };
    ::System::Boolean get_HasPlayerMoveInputInLastFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTDATACONTROLLER_GET_HASPLAYERMOVEINPUTINLASTFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTDATACONTROLLER_GET_HASPLAYERMOVEINPUTINLASTFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputDataController) == 0x40, "InputDataController size mismatch");
static_assert(offsetof(InputDataController, m_CameraRotationInputCache) == 0x10, "InputDataController.m_CameraRotationInputCache offset mismatch");
static_assert(offsetof(InputDataController, m_InputData_k_u_BackingField) == 0x18, "InputDataController.m_InputData_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDataController, m_ScreenHeightInInch_k_u_BackingField) == 0x20, "InputDataController.m_ScreenHeightInInch_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDataController, bHasPlayerMoveInputInLastFrame) == 0x24, "InputDataController.bHasPlayerMoveInputInLastFrame offset mismatch");
static_assert(offsetof(InputDataController, bCanCameraZoom) == 0x25, "InputDataController.bCanCameraZoom offset mismatch");
static_assert(offsetof(InputDataController, bPlayerMove) == 0x26, "InputDataController.bPlayerMove offset mismatch");
static_assert(offsetof(InputDataController, _bForbidWalk) == 0x27, "InputDataController._bForbidWalk offset mismatch");
static_assert(offsetof(InputDataController, m_InputMotionFlag) == 0x28, "InputDataController.m_InputMotionFlag offset mismatch");
static_assert(offsetof(InputDataController, ZOOMING_SCALE_FACTOR) == 0x2C, "InputDataController.ZOOMING_SCALE_FACTOR offset mismatch");
static_assert(offsetof(InputDataController, bStoryForceWalk) == 0x30, "InputDataController.bStoryForceWalk offset mismatch");
static_assert(offsetof(InputDataController, bCanCameraRotation) == 0x31, "InputDataController.bCanCameraRotation offset mismatch");
static_assert(offsetof(InputDataController, m_IsBlocked_k_u_BackingField) == 0x32, "InputDataController.m_IsBlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDataController, _bForbidRush) == 0x33, "InputDataController._bForbidRush offset mismatch");
static_assert(offsetof(InputDataController, m_ScreenWidthInInch_k_u_BackingField) == 0x34, "InputDataController.m_ScreenWidthInInch_k_u_BackingField offset mismatch");
static_assert(offsetof(InputDataController, bSettingForceWalk) == 0x38, "InputDataController.bSettingForceWalk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
