#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_UI3DCAMERASTATEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xFCF53A0)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_ADD_ACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xFCF53C0)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_REMOVE_ACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xFCF5420)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_CREATE_OFFSET UNITYSDK_OFFSET(0xFCF5480)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xFCF5620)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_INIT_OFFSET UNITYSDK_OFFSET(0xFCF3DD0)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_SETLOOKAT_OFFSET UNITYSDK_OFFSET(0xFCF5820)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_SETFOLLOW_OFFSET UNITYSDK_OFFSET(0xFCF5900)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_SETFOV_OFFSET UNITYSDK_OFFSET(0xFCF59E0)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_SETORTHOGRAPHICSIZE_OFFSET UNITYSDK_OFFSET(0xFCF5A70)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_SETTRACKEDOFFSET_OFFSET UNITYSDK_OFFSET(0xFCF5B00)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_SETSCREENXY_OFFSET UNITYSDK_OFFSET(0xFCF5BC0)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_ADDTRACKEDOFFSET_OFFSET UNITYSDK_OFFSET(0xFCF5C80)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_ENABLEAUTOFITSCREEN_OFFSET UNITYSDK_OFFSET(0xFCF5DB0)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_SETORBITALTRANSPOSERFOLLOWOFFSET_OFFSET UNITYSDK_OFFSET(0xFCF6020)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_ACTIVE_OFFSET UNITYSDK_OFFSET(0xFCF6100)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_SETCAMERAACTIVE_OFFSET UNITYSDK_OFFSET(0xFCF6160)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xFCF62C0)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFCF6300)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_RESET_OFFSET UNITYSDK_OFFSET(0xFCF6350)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_ONACTIVE_OFFSET UNITYSDK_OFFSET(0xFCF6390)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_ONDEACTIVE_OFFSET UNITYSDK_OFFSET(0xFCF63D0)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_UPDATECINEMACHINEBRAIN_OFFSET UNITYSDK_OFFSET(0xFCF3AC0)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_GETAUTOFITSCREENCMPT_OFFSET UNITYSDK_OFFSET(0xFCF5F80)
#define RPG_GAMECORE_UI3DCAMERASTATEBASE_SETCINEMACHINECAMERABASE_OFFSET UNITYSDK_OFFSET(0xFCF55D0)

namespace RPG::GameCore {
namespace offsets {
struct UI3DCameraStateBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59898u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VirtualCameraBase = 0x10u;
    static constexpr ::std::size_t kField_ActiveChanged = 0x18u;
    static constexpr ::std::size_t kField_m_AutoFitScreenCmpt = 0x20u;
    static constexpr ::std::size_t kField_m_UI3DVirtualCameraCmpt = 0x28u;
    static constexpr ::std::size_t kField_m_IsActive = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCF53A0u;
    static constexpr ::std::uintptr_t kRva_add_ActiveChanged = 0xFCF53C0u;
    static constexpr ::std::uintptr_t kRva_remove_ActiveChanged = 0xFCF5420u;
    static constexpr ::std::uintptr_t kRva_Create = 0xFCF5480u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xFCF5620u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFCF3DD0u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_SetLookAt = 0xFCF5820u;
    static constexpr int kSlot_SetLookAt = 5;
    static constexpr ::std::uintptr_t kRva_SetFollow = 0xFCF5900u;
    static constexpr int kSlot_SetFollow = 6;
    static constexpr ::std::uintptr_t kRva_SetFov = 0xFCF59E0u;
    static constexpr int kSlot_SetFov = 7;
    static constexpr ::std::uintptr_t kRva_SetOrthographicSize = 0xFCF5A70u;
    static constexpr int kSlot_SetOrthographicSize = 8;
    static constexpr ::std::uintptr_t kRva_SetTrackedOffset = 0xFCF5B00u;
    static constexpr ::std::uintptr_t kRva_SetScreenXY = 0xFCF5BC0u;
    static constexpr ::std::uintptr_t kRva_AddTrackedOffset = 0xFCF5C80u;
    static constexpr ::std::uintptr_t kRva_EnableAutoFitScreen = 0xFCF5DB0u;
    static constexpr ::std::uintptr_t kRva_SetOrbitalTransposerFollowOffset = 0xFCF6020u;
    static constexpr ::std::uintptr_t kRva_Active = 0xFCF6100u;
    static constexpr ::std::uintptr_t kRva_SetCameraActive = 0xFCF6160u;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xFCF62C0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFCF6300u;
    static constexpr int kSlot_LateUpdate = 9;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFCF6350u;
    static constexpr int kSlot_Reset = 10;
    static constexpr ::std::uintptr_t kRva_m_OnActive = 0xFCF6390u;
    static constexpr int kSlot_m_OnActive = 11;
    static constexpr ::std::uintptr_t kRva_m_OnDeactive = 0xFCF63D0u;
    static constexpr int kSlot_m_OnDeactive = 12;
    static constexpr ::std::uintptr_t kRva_m_UpdateCinemachineBrain = 0xFCF3AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetAutoFitScreenCmpt = 0xFCF5F80u;
    static constexpr ::std::uintptr_t kRva_m_SetCinemachineCameraBase = 0xFCF55D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DCameraStateBase_TypeDefinitionIndex = 59898u;
#pragma pack(push, 1)
class UI3DCameraStateBase : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineVirtualCameraBase* m_VirtualCameraBase; // 0x10
    ::Il2CppObject* ActiveChanged; // 0x18
    ::RPG::Client::VirtualCameraAutoFitScreen* m_AutoFitScreenCmpt; // 0x20
    ::RPG::GameCore::UI3DVirtualCameraComponent* m_UI3DVirtualCameraCmpt; // 0x28
    ::System::Boolean m_IsActive; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCF53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ActiveChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ActiveChanged { static constexpr ::std::uintptr_t rva = 0xFCF53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ActiveChanged"; using Fn = Fn_add_ActiveChanged; };
    ::System::Void add_ActiveChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_ADD_ACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_ADD_ACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ActiveChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ActiveChanged { static constexpr ::std::uintptr_t rva = 0xFCF5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ActiveChanged"; using Fn = Fn_remove_ActiveChanged; };
    ::System::Void remove_ActiveChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_REMOVE_ACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_REMOVE_ACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::GameCore::UI3DCameraStateBase* (*)(::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xFCF5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::GameCore::UI3DCameraStateBase* Create(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UI3DCameraStateBase* (*)(::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::GameCore::UI3DCameraStateBase* (*)(::System::Type*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xFCF5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::GameCore::UI3DCameraStateBase* Create_2(::System::Type* a1, ::Cinemachine::CinemachineVirtualCameraBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UI3DCameraStateBase* (*)(::System::Type*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::UI3DVirtualCameraComponent*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFCF3DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::UI3DVirtualCameraComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UI3DVirtualCameraComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::GameCore::UI3DVirtualCameraComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetLookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetLookAt { static constexpr ::std::uintptr_t rva = 0xFCF5820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetLookAt"; using Fn = Fn_SetLookAt; };
    ::System::Void SetLookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_SETLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_SETLOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLookAt(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetFollow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetFollow { static constexpr ::std::uintptr_t rva = 0xFCF5900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetFollow"; using Fn = Fn_SetFollow; };
    ::System::Void SetFollow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_SETFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_SETFOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFollow(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SetFov = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFov { static constexpr ::std::uintptr_t rva = 0xFCF59E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SetFov"; using Fn = Fn_SetFov; };
    ::System::Void SetFov(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_SETFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_SETFOV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFov(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SetOrthographicSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOrthographicSize { static constexpr ::std::uintptr_t rva = 0xFCF5A70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetOrthographicSize"; using Fn = Fn_SetOrthographicSize; };
    ::System::Void SetOrthographicSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_SETORTHOGRAPHICSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_SETORTHOGRAPHICSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOrthographicSize(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_SetTrackedOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetTrackedOffset { static constexpr ::std::uintptr_t rva = 0xFCF5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackedOffset"; using Fn = Fn_SetTrackedOffset; };
    ::System::Void SetTrackedOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_SETTRACKEDOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_SETTRACKEDOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScreenXY = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetScreenXY { static constexpr ::std::uintptr_t rva = 0xFCF5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScreenXY"; using Fn = Fn_SetScreenXY; };
    ::System::Void SetScreenXY(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_SETSCREENXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_SETSCREENXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTrackedOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddTrackedOffset { static constexpr ::std::uintptr_t rva = 0xFCF5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTrackedOffset"; using Fn = Fn_AddTrackedOffset; };
    ::System::Void AddTrackedOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_ADDTRACKEDOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_ADDTRACKEDOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableAutoFitScreen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableAutoFitScreen { static constexpr ::std::uintptr_t rva = 0xFCF5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAutoFitScreen"; using Fn = Fn_EnableAutoFitScreen; };
    ::System::Void EnableAutoFitScreen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_ENABLEAUTOFITSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_ENABLEAUTOFITSCREEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOrbitalTransposerFollowOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetOrbitalTransposerFollowOffset { static constexpr ::std::uintptr_t rva = 0xFCF6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrbitalTransposerFollowOffset"; using Fn = Fn_SetOrbitalTransposerFollowOffset; };
    ::System::Void SetOrbitalTransposerFollowOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_SETORBITALTRANSPOSERFOLLOWOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_SETORBITALTRANSPOSERFOLLOWOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Active = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Active { static constexpr ::std::uintptr_t rva = 0xFCF6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Active"; using Fn = Fn_Active; };
    ::System::Void Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_ACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_ACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCameraActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCameraActive { static constexpr ::std::uintptr_t rva = 0xFCF6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraActive"; using Fn = Fn_SetCameraActive; };
    ::System::Void SetCameraActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_SETCAMERAACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_SETCAMERAACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xFCF62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFCF6300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFCF6350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActive { static constexpr ::std::uintptr_t rva = 0xFCF6390u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnActive"; using Fn = Fn_m_OnActive; };
    ::System::Void m_OnActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_ONACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_ONACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnDeactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDeactive { static constexpr ::std::uintptr_t rva = 0xFCF63D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnDeactive"; using Fn = Fn_m_OnDeactive; };
    ::System::Void m_OnDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_ONDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_ONDEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDeactive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_UpdateCinemachineBrain = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCinemachineBrain { static constexpr ::std::uintptr_t rva = 0xFCF3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCinemachineBrain"; using Fn = Fn_m_UpdateCinemachineBrain; };
    ::System::Void m_UpdateCinemachineBrain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_UPDATECINEMACHINEBRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_UPDATECINEMACHINEBRAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAutoFitScreenCmpt = ::RPG::Client::VirtualCameraAutoFitScreen* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAutoFitScreenCmpt { static constexpr ::std::uintptr_t rva = 0xFCF5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAutoFitScreenCmpt"; using Fn = Fn_m_GetAutoFitScreenCmpt; };
    ::RPG::Client::VirtualCameraAutoFitScreen* m_GetAutoFitScreenCmpt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_GETAUTOFITSCREENCMPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VirtualCameraAutoFitScreen* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_GETAUTOFITSCREENCMPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCinemachineCameraBase = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_m_SetCinemachineCameraBase { static constexpr ::std::uintptr_t rva = 0xFCF55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCinemachineCameraBase"; using Fn = Fn_m_SetCinemachineCameraBase; };
    ::System::Void m_SetCinemachineCameraBase(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATEBASE_SETCINEMACHINECAMERABASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATEBASE_SETCINEMACHINECAMERABASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DCameraStateBase) == 0x38, "UI3DCameraStateBase size mismatch");
static_assert(offsetof(UI3DCameraStateBase, m_VirtualCameraBase) == 0x10, "UI3DCameraStateBase.m_VirtualCameraBase offset mismatch");
static_assert(offsetof(UI3DCameraStateBase, ActiveChanged) == 0x18, "UI3DCameraStateBase.ActiveChanged offset mismatch");
static_assert(offsetof(UI3DCameraStateBase, m_AutoFitScreenCmpt) == 0x20, "UI3DCameraStateBase.m_AutoFitScreenCmpt offset mismatch");
static_assert(offsetof(UI3DCameraStateBase, m_UI3DVirtualCameraCmpt) == 0x28, "UI3DCameraStateBase.m_UI3DVirtualCameraCmpt offset mismatch");
static_assert(offsetof(UI3DCameraStateBase, m_IsActive) == 0x30, "UI3DCameraStateBase.m_IsActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
