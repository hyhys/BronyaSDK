#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UI3DCameraStateBase.h"

#define RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xFCF5800)
#define RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFCF6410)
#define RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_INIT_OFFSET UNITYSDK_OFFSET(0xFCF6570)
#define RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_GETAXISVALUE_OFFSET UNITYSDK_OFFSET(0xFCF66E0)
#define RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_SETINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0xFCF6470)
#define RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_UPDATECAMERAZOOM_OFFSET UNITYSDK_OFFSET(0xFCF67C0)
#define RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_GET_FREELOOKCAMERA_OFFSET UNITYSDK_OFFSET(0xFCF6780)

namespace RPG::GameCore {
namespace offsets {
struct UI3DCameraSurroundViewState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59901u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Setting = 0x38u;
    static constexpr ::std::size_t kField_m_CallBack = 0x40u;
    static constexpr ::std::size_t kField_m_InputController = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCF5800u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFCF6410u;
    static constexpr int kSlot_LateUpdate = 9;
    static constexpr ::std::uintptr_t kRva_Init = 0xFCF6570u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_GetAxisValue = 0xFCF66E0u;
    static constexpr int kSlot_GetAxisValue = 13;
    static constexpr ::std::uintptr_t kRva_m_SetInputAxisProvider = 0xFCF6470u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCameraZoom = 0xFCF67C0u;
    static constexpr ::std::uintptr_t kRva_get_u_FreeLookCamera = 0xFCF6780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DCameraSurroundViewState_TypeDefinitionIndex = 59901u;
#pragma pack(push, 1)
class UI3DCameraSurroundViewState : public ::RPG::GameCore::UI3DCameraStateBase {
public:
    ::BCFDIOHHLOM* m_Setting; // 0x38
    ::System::Action* m_CallBack; // 0x40
    ::RPG::Client::InputDataController* m_InputController; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCF5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFCF6410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::UI3DVirtualCameraComponent*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFCF6570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::UI3DVirtualCameraComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UI3DVirtualCameraComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::GameCore::UI3DVirtualCameraComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetAxisValue = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAxisValue { static constexpr ::std::uintptr_t rva = 0xFCF66E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetAxisValue"; using Fn = Fn_GetAxisValue; };
    ::System::Single GetAxisValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_GETAXISVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_GETAXISVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetAxisValue(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_m_SetInputAxisProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetInputAxisProvider { static constexpr ::std::uintptr_t rva = 0xFCF6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetInputAxisProvider"; using Fn = Fn_m_SetInputAxisProvider; };
    ::System::Void m_SetInputAxisProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_SETINPUTAXISPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_SETINPUTAXISPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCameraZoom = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateCameraZoom { static constexpr ::std::uintptr_t rva = 0xFCF67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCameraZoom"; using Fn = Fn_m_UpdateCameraZoom; };
    ::System::Void m_UpdateCameraZoom(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_UPDATECAMERAZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_UPDATECAMERAZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_FreeLookCamera = ::Cinemachine::CinemachineFreeLook* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FreeLookCamera { static constexpr ::std::uintptr_t rva = 0xFCF6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FreeLookCamera"; using Fn = Fn_get_u_FreeLookCamera; };
    ::Cinemachine::CinemachineFreeLook* get_u_FreeLookCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_GET_FREELOOKCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineFreeLook* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASURROUNDVIEWSTATE_GET_FREELOOKCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DCameraSurroundViewState) == 0x50, "UI3DCameraSurroundViewState size mismatch");
static_assert(offsetof(UI3DCameraSurroundViewState, m_Setting) == 0x38, "UI3DCameraSurroundViewState.m_Setting offset mismatch");
static_assert(offsetof(UI3DCameraSurroundViewState, m_CallBack) == 0x40, "UI3DCameraSurroundViewState.m_CallBack offset mismatch");
static_assert(offsetof(UI3DCameraSurroundViewState, m_InputController) == 0x48, "UI3DCameraSurroundViewState.m_InputController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
