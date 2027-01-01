#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UI3DCameraStateBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xFCF5350)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFCF2F70)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_INIT_OFFSET UNITYSDK_OFFSET(0xFCF3C20)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESET_OFFSET UNITYSDK_OFFSET(0xFCF3E20)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETLOOKAT_OFFSET UNITYSDK_OFFSET(0xFCF3E60)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETFOLLOW_OFFSET UNITYSDK_OFFSET(0xFCF3EB0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ONACTIVE_OFFSET UNITYSDK_OFFSET(0xFCF3F00)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ONDEACTIVE_OFFSET UNITYSDK_OFFSET(0xFCF42E0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESETZOOM_OFFSET UNITYSDK_OFFSET(0xFCF4320)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_INITSETTING_OFFSET UNITYSDK_OFFSET(0xFCF4570)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETLOOKATPOINTNAME_OFFSET UNITYSDK_OFFSET(0xFCF47F0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETFOLLOWPOINTNAME_OFFSET UNITYSDK_OFFSET(0xFCF4840)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ENABLECAMERAZOOM_OFFSET UNITYSDK_OFFSET(0xFCF4890)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CREATEDUMMYLOOKATPOINT_OFFSET UNITYSDK_OFFSET(0xFCF4050)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CREATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xFCF48E0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0xFCF3020)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CALCULATEZOOMRATIO_OFFSET UNITYSDK_OFFSET(0xFCF3120)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ZOOMMIN_OFFSET UNITYSDK_OFFSET(0xFCF4A70)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ZOOMMAX_OFFSET UNITYSDK_OFFSET(0xFCF4510)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ZOOMSPEED_OFFSET UNITYSDK_OFFSET(0xFCF4A10)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_DEFAULTZOOM_OFFSET UNITYSDK_OFFSET(0xFCF4280)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESETLOOKATPOSITION_OFFSET UNITYSDK_OFFSET(0xFCF43B0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_UPDATELOOKATANDFOLLOW_OFFSET UNITYSDK_OFFSET(0xFCF34C0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_NEEDLERPPOSITION_OFFSET UNITYSDK_OFFSET(0xFCF4CB0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_LERPDURATION_OFFSET UNITYSDK_OFFSET(0xFCF4D70)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_UPDATECAMERAZOOM_OFFSET UNITYSDK_OFFSET(0xFCF36E0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_UPDATECAMERAROT_OFFSET UNITYSDK_OFFSET(0xFCF3B60)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETORBITSHEIGHT_OFFSET UNITYSDK_OFFSET(0xFCF4DD0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETYAXISCLAMPVALUE_OFFSET UNITYSDK_OFFSET(0xFCF4E60)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETZOOMINTERP_OFFSET UNITYSDK_OFFSET(0xFCF4AD0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETLERPINTERP_OFFSET UNITYSDK_OFFSET(0xFCF4EF0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESETCAMERAAXIS_OFFSET UNITYSDK_OFFSET(0xFCF41F0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ONSETTINGCHANGED_OFFSET UNITYSDK_OFFSET(0xFCF4750)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETAXISVALUE_OFFSET UNITYSDK_OFFSET(0xFCF5000)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETAXISVALUEFROMCAMERA_OFFSET UNITYSDK_OFFSET(0xFCF51A0)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETAXISVALUETOCAMERA_OFFSET UNITYSDK_OFFSET(0xFCF5270)
#define RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GET_FREELOOKCAMERA_OFFSET UNITYSDK_OFFSET(0xFCF49D0)

namespace RPG::GameCore {
namespace offsets {
struct UI3DCameraFreeLookState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59897u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DummyFollowTrans = 0x38u;
    static constexpr ::std::size_t kField_m_FreeLookController = 0x40u;
    static constexpr ::std::size_t kField_m_FollowPointName = 0x48u;
    static constexpr ::std::size_t kField_m_Setting = 0x50u;
    static constexpr ::std::size_t kField_m_InputController = 0x58u;
    static constexpr ::std::size_t kField_m_LookAtPointName = 0x60u;
    static constexpr ::std::size_t kField_m_DummyLookAtTrans = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentZoom = 0x70u;
    static constexpr ::std::size_t kField_m_SettingChangedTime = 0x74u;
    static constexpr ::std::size_t kField_m_PerviousLookAtPosition = 0x78u;
    static constexpr ::std::size_t kField_m_EnableCameraZoom = 0x84u;
    static constexpr ::std::size_t kField_m_LastDisSmooth = 0x88u;
    static constexpr ::std::size_t kField_m_ZoomSmoothVelocity = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCF5350u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFCF2F70u;
    static constexpr int kSlot_LateUpdate = 9;
    static constexpr ::std::uintptr_t kRva_Init = 0xFCF3C20u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFCF3E20u;
    static constexpr int kSlot_Reset = 10;
    static constexpr ::std::uintptr_t kRva_SetLookAt = 0xFCF3E60u;
    static constexpr int kSlot_SetLookAt = 5;
    static constexpr ::std::uintptr_t kRva_SetFollow = 0xFCF3EB0u;
    static constexpr int kSlot_SetFollow = 6;
    static constexpr ::std::uintptr_t kRva_m_OnActive = 0xFCF3F00u;
    static constexpr int kSlot_m_OnActive = 11;
    static constexpr ::std::uintptr_t kRva_m_OnDeactive = 0xFCF42E0u;
    static constexpr int kSlot_m_OnDeactive = 12;
    static constexpr ::std::uintptr_t kRva_ResetZoom = 0xFCF4320u;
    static constexpr ::std::uintptr_t kRva_InitSetting = 0xFCF4570u;
    static constexpr ::std::uintptr_t kRva_SetLookAtPointName = 0xFCF47F0u;
    static constexpr ::std::uintptr_t kRva_SetFollowPointName = 0xFCF4840u;
    static constexpr ::std::uintptr_t kRva_EnableCameraZoom = 0xFCF4890u;
    static constexpr ::std::uintptr_t kRva_m_CreateDummyLookAtPoint = 0xFCF4050u;
    static constexpr ::std::uintptr_t kRva_m_CreateTransform = 0xFCF48E0u;
    static constexpr ::std::uintptr_t kRva_m_SetInputAxisProvider = 0xFCF3020u;
    static constexpr ::std::uintptr_t kRva_m_CalculateZoomRatio = 0xFCF3120u;
    static constexpr ::std::uintptr_t kRva_m_ZoomMin = 0xFCF4A70u;
    static constexpr ::std::uintptr_t kRva_m_ZoomMax = 0xFCF4510u;
    static constexpr ::std::uintptr_t kRva_m_ZoomSpeed = 0xFCF4A10u;
    static constexpr ::std::uintptr_t kRva_m_DefaultZoom = 0xFCF4280u;
    static constexpr ::std::uintptr_t kRva_m_ResetLookAtPosition = 0xFCF43B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLookAtAndFollow = 0xFCF34C0u;
    static constexpr ::std::uintptr_t kRva_m_NeedLerpPosition = 0xFCF4CB0u;
    static constexpr ::std::uintptr_t kRva_m_LerpDuration = 0xFCF4D70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCameraZoom = 0xFCF36E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCameraRot = 0xFCF3B60u;
    static constexpr ::std::uintptr_t kRva_m_GetOrbitsHeight = 0xFCF4DD0u;
    static constexpr ::std::uintptr_t kRva_m_GetYAxisClampValue = 0xFCF4E60u;
    static constexpr ::std::uintptr_t kRva_m_GetZoomInterp = 0xFCF4AD0u;
    static constexpr ::std::uintptr_t kRva_m_GetLerpInterp = 0xFCF4EF0u;
    static constexpr ::std::uintptr_t kRva_m_ResetCameraAxis = 0xFCF41F0u;
    static constexpr ::std::uintptr_t kRva_m_OnSettingChanged = 0xFCF4750u;
    static constexpr ::std::uintptr_t kRva_GetAxisValue = 0xFCF5000u;
    static constexpr int kSlot_GetAxisValue = 13;
    static constexpr ::std::uintptr_t kRva_GetAxisValueFromCamera = 0xFCF51A0u;
    static constexpr ::std::uintptr_t kRva_SetAxisValueToCamera = 0xFCF5270u;
    static constexpr ::std::uintptr_t kRva_get_u_FreeLookCamera = 0xFCF49D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DCameraFreeLookState_TypeDefinitionIndex = 59897u;
#pragma pack(push, 1)
class UI3DCameraFreeLookState : public ::RPG::GameCore::UI3DCameraStateBase {
public:
    ::UnityEngine::Transform* m_DummyFollowTrans; // 0x38
    ::RPG::Client::UI3DFreeLookController* m_FreeLookController; // 0x40
    ::System::String* m_FollowPointName; // 0x48
    ::RPG::GameCore::UI3DCameraFreeLookSetting* m_Setting; // 0x50
    ::RPG::Client::InputDataController* m_InputController; // 0x58
    ::System::String* m_LookAtPointName; // 0x60
    ::UnityEngine::Transform* m_DummyLookAtTrans; // 0x68
    ::System::Single m_CurrentZoom; // 0x70
    ::System::Single m_SettingChangedTime; // 0x74
    ::UnityEngine::Vector3 m_PerviousLookAtPosition; // 0x78
    ::System::Boolean m_EnableCameraZoom; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::System::Single m_LastDisSmooth; // 0x88
    ::System::Single m_ZoomSmoothVelocity; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCF5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFCF2F70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::UI3DVirtualCameraComponent*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFCF3C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::UI3DVirtualCameraComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UI3DVirtualCameraComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::GameCore::UI3DVirtualCameraComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFCF3E20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_SetLookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetLookAt { static constexpr ::std::uintptr_t rva = 0xFCF3E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetLookAt"; using Fn = Fn_SetLookAt; };
    ::System::Void SetLookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETLOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLookAt(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetFollow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetFollow { static constexpr ::std::uintptr_t rva = 0xFCF3EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetFollow"; using Fn = Fn_SetFollow; };
    ::System::Void SetFollow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETFOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFollow(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActive { static constexpr ::std::uintptr_t rva = 0xFCF3F00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnActive"; using Fn = Fn_m_OnActive; };
    ::System::Void m_OnActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ONACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ONACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnDeactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDeactive { static constexpr ::std::uintptr_t rva = 0xFCF42E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnDeactive"; using Fn = Fn_m_OnDeactive; };
    ::System::Void m_OnDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ONDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ONDEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDeactive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ResetZoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetZoom { static constexpr ::std::uintptr_t rva = 0xFCF4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetZoom"; using Fn = Fn_ResetZoom; };
    ::System::Void ResetZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESETZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESETZOOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSetting = ::System::Void (*)(void*, ::RPG::GameCore::UI3DCameraFreeLookSetting*, const ::MethodInfo*);
    struct Hook_InitSetting { static constexpr ::std::uintptr_t rva = 0xFCF4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSetting"; using Fn = Fn_InitSetting; };
    ::System::Void InitSetting(::RPG::GameCore::UI3DCameraFreeLookSetting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_INITSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UI3DCameraFreeLookSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_INITSETTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLookAtPointName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLookAtPointName { static constexpr ::std::uintptr_t rva = 0xFCF47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtPointName"; using Fn = Fn_SetLookAtPointName; };
    ::System::Void SetLookAtPointName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETLOOKATPOINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETLOOKATPOINTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFollowPointName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFollowPointName { static constexpr ::std::uintptr_t rva = 0xFCF4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowPointName"; using Fn = Fn_SetFollowPointName; };
    ::System::Void SetFollowPointName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETFOLLOWPOINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETFOLLOWPOINTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableCameraZoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableCameraZoom { static constexpr ::std::uintptr_t rva = 0xFCF4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableCameraZoom"; using Fn = Fn_EnableCameraZoom; };
    ::System::Void EnableCameraZoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ENABLECAMERAZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ENABLECAMERAZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateDummyLookAtPoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateDummyLookAtPoint { static constexpr ::std::uintptr_t rva = 0xFCF4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDummyLookAtPoint"; using Fn = Fn_m_CreateDummyLookAtPoint; };
    ::System::Void m_CreateDummyLookAtPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CREATEDUMMYLOOKATPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CREATEDUMMYLOOKATPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTransform = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateTransform { static constexpr ::std::uintptr_t rva = 0xFCF48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTransform"; using Fn = Fn_m_CreateTransform; };
    ::UnityEngine::Transform* m_CreateTransform(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CREATETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CREATETRANSFORM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetInputAxisProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetInputAxisProvider { static constexpr ::std::uintptr_t rva = 0xFCF3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetInputAxisProvider"; using Fn = Fn_m_SetInputAxisProvider; };
    ::System::Void m_SetInputAxisProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETINPUTAXISPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETINPUTAXISPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateZoomRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculateZoomRatio { static constexpr ::std::uintptr_t rva = 0xFCF3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateZoomRatio"; using Fn = Fn_m_CalculateZoomRatio; };
    ::System::Single m_CalculateZoomRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CALCULATEZOOMRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_CALCULATEZOOMRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ZoomMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_ZoomMin { static constexpr ::std::uintptr_t rva = 0xFCF4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ZoomMin"; using Fn = Fn_m_ZoomMin; };
    ::System::Single m_ZoomMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ZOOMMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ZOOMMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ZoomMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_ZoomMax { static constexpr ::std::uintptr_t rva = 0xFCF4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ZoomMax"; using Fn = Fn_m_ZoomMax; };
    ::System::Single m_ZoomMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ZOOMMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ZOOMMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ZoomSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_ZoomSpeed { static constexpr ::std::uintptr_t rva = 0xFCF4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ZoomSpeed"; using Fn = Fn_m_ZoomSpeed; };
    ::System::Single m_ZoomSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ZOOMSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ZOOMSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DefaultZoom = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_DefaultZoom { static constexpr ::std::uintptr_t rva = 0xFCF4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefaultZoom"; using Fn = Fn_m_DefaultZoom; };
    ::System::Single m_DefaultZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_DEFAULTZOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_DEFAULTZOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetLookAtPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetLookAtPosition { static constexpr ::std::uintptr_t rva = 0xFCF43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetLookAtPosition"; using Fn = Fn_m_ResetLookAtPosition; };
    ::System::Void m_ResetLookAtPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESETLOOKATPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESETLOOKATPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLookAtAndFollow = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateLookAtAndFollow { static constexpr ::std::uintptr_t rva = 0xFCF34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLookAtAndFollow"; using Fn = Fn_m_UpdateLookAtAndFollow; };
    ::System::Void m_UpdateLookAtAndFollow(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_UPDATELOOKATANDFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_UPDATELOOKATANDFOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NeedLerpPosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_NeedLerpPosition { static constexpr ::std::uintptr_t rva = 0xFCF4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NeedLerpPosition"; using Fn = Fn_m_NeedLerpPosition; };
    ::System::Boolean m_NeedLerpPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_NEEDLERPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_NEEDLERPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LerpDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_LerpDuration { static constexpr ::std::uintptr_t rva = 0xFCF4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LerpDuration"; using Fn = Fn_m_LerpDuration; };
    ::System::Single m_LerpDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_LERPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_LERPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCameraZoom = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateCameraZoom { static constexpr ::std::uintptr_t rva = 0xFCF36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCameraZoom"; using Fn = Fn_m_UpdateCameraZoom; };
    ::System::Void m_UpdateCameraZoom(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_UPDATECAMERAZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_UPDATECAMERAZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateCameraRot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCameraRot { static constexpr ::std::uintptr_t rva = 0xFCF3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCameraRot"; using Fn = Fn_m_UpdateCameraRot; };
    ::System::Void m_UpdateCameraRot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_UPDATECAMERAROT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_UPDATECAMERAROT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOrbitsHeight = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetOrbitsHeight { static constexpr ::std::uintptr_t rva = 0xFCF4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrbitsHeight"; using Fn = Fn_m_GetOrbitsHeight; };
    ::System::Single m_GetOrbitsHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETORBITSHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETORBITSHEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetYAxisClampValue = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetYAxisClampValue { static constexpr ::std::uintptr_t rva = 0xFCF4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetYAxisClampValue"; using Fn = Fn_m_GetYAxisClampValue; };
    ::System::Single m_GetYAxisClampValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETYAXISCLAMPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETYAXISCLAMPVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetZoomInterp = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetZoomInterp { static constexpr ::std::uintptr_t rva = 0xFCF4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetZoomInterp"; using Fn = Fn_m_GetZoomInterp; };
    ::System::Single m_GetZoomInterp(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETZOOMINTERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETZOOMINTERP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLerpInterp = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLerpInterp { static constexpr ::std::uintptr_t rva = 0xFCF4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLerpInterp"; using Fn = Fn_m_GetLerpInterp; };
    ::System::Single m_GetLerpInterp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETLERPINTERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETLERPINTERP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetCameraAxis = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetCameraAxis { static constexpr ::std::uintptr_t rva = 0xFCF41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetCameraAxis"; using Fn = Fn_m_ResetCameraAxis; };
    ::System::Void m_ResetCameraAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESETCAMERAAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_RESETCAMERAAXIS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSettingChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSettingChanged { static constexpr ::std::uintptr_t rva = 0xFCF4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSettingChanged"; using Fn = Fn_m_OnSettingChanged; };
    ::System::Void m_OnSettingChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ONSETTINGCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_ONSETTINGCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAxisValue = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAxisValue { static constexpr ::std::uintptr_t rva = 0xFCF5000u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetAxisValue"; using Fn = Fn_GetAxisValue; };
    ::System::Single GetAxisValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETAXISVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETAXISVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetAxisValue(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GetAxisValueFromCamera = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAxisValueFromCamera { static constexpr ::std::uintptr_t rva = 0xFCF51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAxisValueFromCamera"; using Fn = Fn_GetAxisValueFromCamera; };
    ::System::Single GetAxisValueFromCamera(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETAXISVALUEFROMCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GETAXISVALUEFROMCAMERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAxisValueToCamera = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAxisValueToCamera { static constexpr ::std::uintptr_t rva = 0xFCF5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAxisValueToCamera"; using Fn = Fn_SetAxisValueToCamera; };
    ::System::Void SetAxisValueToCamera(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETAXISVALUETOCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_SETAXISVALUETOCAMERA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_FreeLookCamera = ::Cinemachine::CinemachineFreeLook* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FreeLookCamera { static constexpr ::std::uintptr_t rva = 0xFCF49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FreeLookCamera"; using Fn = Fn_get_u_FreeLookCamera; };
    ::Cinemachine::CinemachineFreeLook* get_u_FreeLookCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GET_FREELOOKCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineFreeLook* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSTATE_GET_FREELOOKCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DCameraFreeLookState) == 0x90, "UI3DCameraFreeLookState size mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_DummyFollowTrans) == 0x38, "UI3DCameraFreeLookState.m_DummyFollowTrans offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_FreeLookController) == 0x40, "UI3DCameraFreeLookState.m_FreeLookController offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_FollowPointName) == 0x48, "UI3DCameraFreeLookState.m_FollowPointName offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_Setting) == 0x50, "UI3DCameraFreeLookState.m_Setting offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_InputController) == 0x58, "UI3DCameraFreeLookState.m_InputController offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_LookAtPointName) == 0x60, "UI3DCameraFreeLookState.m_LookAtPointName offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_DummyLookAtTrans) == 0x68, "UI3DCameraFreeLookState.m_DummyLookAtTrans offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_CurrentZoom) == 0x70, "UI3DCameraFreeLookState.m_CurrentZoom offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_SettingChangedTime) == 0x74, "UI3DCameraFreeLookState.m_SettingChangedTime offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_PerviousLookAtPosition) == 0x78, "UI3DCameraFreeLookState.m_PerviousLookAtPosition offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_EnableCameraZoom) == 0x84, "UI3DCameraFreeLookState.m_EnableCameraZoom offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_LastDisSmooth) == 0x88, "UI3DCameraFreeLookState.m_LastDisSmooth offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookState, m_ZoomSmoothVelocity) == 0x8C, "UI3DCameraFreeLookState.m_ZoomSmoothVelocity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
