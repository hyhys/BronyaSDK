#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UIFOLLOW3DTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF80CAC0)
#define RPG_CLIENT_UIFOLLOW3DTARGET_CCTOR_OFFSET UNITYSDK_OFFSET(0xF80CB20)
#define RPG_CLIENT_UIFOLLOW3DTARGET_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0xF80B400)
#define RPG_CLIENT_UIFOLLOW3DTARGET_GET_OFFSET UNITYSDK_OFFSET(0xF80B480)
#define RPG_CLIENT_UIFOLLOW3DTARGET_SETOVERRIDECAMERA_OFFSET UNITYSDK_OFFSET(0xF80B5A0)
#define RPG_CLIENT_UIFOLLOW3DTARGET_SETFLIPX_OFFSET UNITYSDK_OFFSET(0xF80B5F0)
#define RPG_CLIENT_UIFOLLOW3DTARGET_INIT_OFFSET UNITYSDK_OFFSET(0xF80B640)
#define RPG_CLIENT_UIFOLLOW3DTARGET_CLEARFOLLOWDATA_OFFSET UNITYSDK_OFFSET(0xF80B8F0)
#define RPG_CLIENT_UIFOLLOW3DTARGET_ONLYAPPLYCURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0xF80B970)
#define RPG_CLIENT_UIFOLLOW3DTARGET_SAFEUPDATE_OFFSET UNITYSDK_OFFSET(0xF80BBF0)
#define RPG_CLIENT_UIFOLLOW3DTARGET_SETPOSTPROCESSHANDLER_OFFSET UNITYSDK_OFFSET(0xF80C2A0)
#define RPG_CLIENT_UIFOLLOW3DTARGET_SETPRETICKHANDLER_OFFSET UNITYSDK_OFFSET(0xF80C2F0)
#define RPG_CLIENT_UIFOLLOW3DTARGET_SETPOSTTICKHANDLER_OFFSET UNITYSDK_OFFSET(0xF80C340)
#define RPG_CLIENT_UIFOLLOW3DTARGET_SETFOLLOWTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xF80C390)
#define RPG_CLIENT_UIFOLLOW3DTARGET_AWAKE_OFFSET UNITYSDK_OFFSET(0xF80C400)
#define RPG_CLIENT_UIFOLLOW3DTARGET_START_OFFSET UNITYSDK_OFFSET(0xF80C4A0)
#define RPG_CLIENT_UIFOLLOW3DTARGET_ONUIREDOADAPT_OFFSET UNITYSDK_OFFSET(0xF80C4F0)
#define RPG_CLIENT_UIFOLLOW3DTARGET_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF80BC50)
#define RPG_CLIENT_UIFOLLOW3DTARGET_GETTARGETWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xF80B9E0)
#define RPG_CLIENT_UIFOLLOW3DTARGET_ISWORLDPOSCLAMPEDINCAMERAZ_OFFSET UNITYSDK_OFFSET(0xF80C660)
#define RPG_CLIENT_UIFOLLOW3DTARGET_POSTPROCESSPOSITION_OFFSET UNITYSDK_OFFSET(0xF80C890)
#define RPG_CLIENT_UIFOLLOW3DTARGET_INITUICONFIG_OFFSET UNITYSDK_OFFSET(0xF80B840)
#define RPG_CLIENT_UIFOLLOW3DTARGET_SHOULDTICKFOLLOW_OFFSET UNITYSDK_OFFSET(0xF80C540)
#define RPG_CLIENT_UIFOLLOW3DTARGET_CLAMPPOS_OFFSET UNITYSDK_OFFSET(0xF80C750)
#define RPG_CLIENT_UIFOLLOW3DTARGET_GET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xF80C980)
#define RPG_CLIENT_UIFOLLOW3DTARGET_SET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xF80C9E0)

namespace RPG::Client {
namespace offsets {
struct UIFollow3DTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72257u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideCamera = 0x18u;
    static constexpr ::std::size_t kField_FollowEntity = 0x20u;
    static constexpr ::std::size_t kField_ActiveState = 0x28u;
    static constexpr ::std::size_t kField_WorldOffset = 0x2Cu;
    static constexpr ::std::size_t kField_LocalOffset = 0x38u;
    static constexpr ::std::size_t kField_UseLocalOffset = 0x44u;
    static constexpr ::std::size_t kField_Clamp01 = 0x45u;
    static constexpr ::std::size_t kField_ClampRect = 0x48u;
    static constexpr ::std::size_t kField_ScreenOffset = 0x58u;
    static constexpr ::std::size_t kField_viewPos = 0x64u;
    static constexpr ::std::size_t kField_m_RectTransformRef = 0x70u;
    static constexpr ::std::size_t kField_m_RectParentTransformRef = 0x78u;
    static constexpr ::std::size_t kField_m_FollowTargetTrans = 0x80u;
    static constexpr ::std::size_t kField_m_ParentRectSize = 0x88u;
    static constexpr ::std::size_t kField_m_FollowPosition = 0x90u;
    static constexpr ::std::size_t kField_m_UseFixedPosition = 0x9Cu;
    static constexpr ::std::size_t kField_m_FlipX = 0x9Du;
    static constexpr ::std::size_t kField_m_NotifyHandler = 0xA0u;
    static constexpr ::std::size_t kField_m_PostProcessHandler = 0xA8u;
    static constexpr ::std::size_t kField_m_PreTickHandler = 0xB0u;
    static constexpr ::std::size_t kField_m_PostTickHandler = 0xB8u;
    static constexpr ::std::uint32_t kStatic_m_CHECK_VISIBILITY = 0xE4B0u;
    static constexpr ::std::uint32_t kStatic_m_CAMERA_DIS_INIT = 0xE4B1u;
    static constexpr ::std::uint32_t kStatic__veryFarPosition = 0xE4B4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF80CAC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF80CB20u;
    static constexpr ::std::uintptr_t kRva_get_u_Camera = 0xF80B400u;
    static constexpr ::std::uintptr_t kRva_Get = 0xF80B480u;
    static constexpr ::std::uintptr_t kRva_SetOverrideCamera = 0xF80B5A0u;
    static constexpr ::std::uintptr_t kRva_SetFlipX = 0xF80B5F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF80B640u;
    static constexpr ::std::uintptr_t kRva_ClearFollowData = 0xF80B8F0u;
    static constexpr ::std::uintptr_t kRva_OnlyApplyCurrentPosition = 0xF80B970u;
    static constexpr ::std::uintptr_t kRva_SafeUpdate = 0xF80BBF0u;
    static constexpr ::std::uintptr_t kRva_SetPostProcessHandler = 0xF80C2A0u;
    static constexpr ::std::uintptr_t kRva_SetPreTickHandler = 0xF80C2F0u;
    static constexpr ::std::uintptr_t kRva_SetPostTickHandler = 0xF80C340u;
    static constexpr ::std::uintptr_t kRva_SetFollowTargetPosition = 0xF80C390u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF80C400u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF80C4A0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIRedoAdapt = 0xF80C4F0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF80BC50u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetWorldPosition = 0xF80B9E0u;
    static constexpr ::std::uintptr_t kRva_m_IsWorldPosClampedInCameraZ = 0xF80C660u;
    static constexpr ::std::uintptr_t kRva_m_PostProcessPosition = 0xF80C890u;
    static constexpr ::std::uintptr_t kRva_m_InitUIConfig = 0xF80B840u;
    static constexpr ::std::uintptr_t kRva_m_ShouldTickFollow = 0xF80C540u;
    static constexpr ::std::uintptr_t kRva_m_ClampPos = 0xF80C750u;
    static constexpr ::std::uintptr_t kRva_get_FollowTarget = 0xF80C980u;
    static constexpr ::std::uintptr_t kRva_set_FollowTarget = 0xF80C9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIFollow3DTarget_TypeDefinitionIndex = 72257u;
#pragma pack(push, 1)
class UIFollow3DTarget : public ::UnityEngine::MonoBehaviour {
public:
    using PostProcessDelegate = ::RPG::Client::UIFollow3DTarget__PostProcessDelegate;
    ::UnityEngine::Camera* m_OverrideCamera; // 0x18
    ::RPG::GameCore::GameEntity* FollowEntity; // 0x20
    ::System::Boolean ActiveState; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector3 WorldOffset; // 0x2C
    ::UnityEngine::Vector3 LocalOffset; // 0x38
    ::System::Boolean UseLocalOffset; // 0x44
    ::System::Boolean Clamp01; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::UnityEngine::Rect ClampRect; // 0x48
    ::UnityEngine::Vector3 ScreenOffset; // 0x58
    ::UnityEngine::Vector3 viewPos; // 0x64
    ::UnityEngine::RectTransform* m_RectTransformRef; // 0x70
    ::UnityEngine::RectTransform* m_RectParentTransformRef; // 0x78
    ::UnityEngine::Transform* m_FollowTargetTrans; // 0x80
    ::UnityEngine::Vector2 m_ParentRectSize; // 0x88
    ::UnityEngine::Vector3 m_FollowPosition; // 0x90
    ::System::Boolean m_UseFixedPosition; // 0x9C
    ::System::Boolean m_FlipX; // 0x9D
    ::std::uint8_t _pad_0x9E[0x2];
    ::RPG::Client::NotifyHandler* m_NotifyHandler; // 0xA0
    ::RPG::Client::UIFollow3DTarget__PostProcessDelegate* m_PostProcessHandler; // 0xA8
    ::Il2CppObject* m_PreTickHandler; // 0xB0
    ::Il2CppObject* m_PostTickHandler; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_CHECK_VISIBILITY() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIFollow3DTarget_TypeDefinitionIndex, 0xE4B0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_CAMERA_DIS_INIT() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIFollow3DTarget_TypeDefinitionIndex, 0xE4B1u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet__veryFarPosition() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(UIFollow3DTarget_TypeDefinitionIndex, 0xE4B4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF80CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF80CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_u_Camera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Camera { static constexpr ::std::uintptr_t rva = 0xF80B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Camera"; using Fn = Fn_get_u_Camera; };
    ::UnityEngine::Camera* get_u_Camera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_GET_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_GET_CAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::UIFollow3DTarget* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xF80B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::UIFollow3DTarget* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFollow3DTarget* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetOverrideCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SetOverrideCamera { static constexpr ::std::uintptr_t rva = 0xF80B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideCamera"; using Fn = Fn_SetOverrideCamera; };
    ::System::Void SetOverrideCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_SETOVERRIDECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_SETOVERRIDECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFlipX = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlipX { static constexpr ::std::uintptr_t rva = 0xF80B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlipX"; using Fn = Fn_SetFlipX; };
    ::System::Void SetFlipX(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_SETFLIPX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_SETFLIPX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF80B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearFollowData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFollowData { static constexpr ::std::uintptr_t rva = 0xF80B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFollowData"; using Fn = Fn_ClearFollowData; };
    ::System::Void ClearFollowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_CLEARFOLLOWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_CLEARFOLLOWDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnlyApplyCurrentPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnlyApplyCurrentPosition { static constexpr ::std::uintptr_t rva = 0xF80B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnlyApplyCurrentPosition"; using Fn = Fn_OnlyApplyCurrentPosition; };
    ::System::Void OnlyApplyCurrentPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_ONLYAPPLYCURRENTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_ONLYAPPLYCURRENTPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SafeUpdate { static constexpr ::std::uintptr_t rva = 0xF80BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeUpdate"; using Fn = Fn_SafeUpdate; };
    ::System::Void SafeUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_SAFEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_SAFEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPostProcessHandler = ::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget__PostProcessDelegate*, const ::MethodInfo*);
    struct Hook_SetPostProcessHandler { static constexpr ::std::uintptr_t rva = 0xF80C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPostProcessHandler"; using Fn = Fn_SetPostProcessHandler; };
    ::System::Void SetPostProcessHandler(::RPG::Client::UIFollow3DTarget__PostProcessDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_SETPOSTPROCESSHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget__PostProcessDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_SETPOSTPROCESSHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPreTickHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPreTickHandler { static constexpr ::std::uintptr_t rva = 0xF80C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPreTickHandler"; using Fn = Fn_SetPreTickHandler; };
    ::System::Void SetPreTickHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_SETPRETICKHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_SETPRETICKHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPostTickHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPostTickHandler { static constexpr ::std::uintptr_t rva = 0xF80C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPostTickHandler"; using Fn = Fn_SetPostTickHandler; };
    ::System::Void SetPostTickHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_SETPOSTTICKHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_SETPOSTTICKHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFollowTargetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetFollowTargetPosition { static constexpr ::std::uintptr_t rva = 0xF80C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowTargetPosition"; using Fn = Fn_SetFollowTargetPosition; };
    ::System::Void SetFollowTargetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_SETFOLLOWTARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_SETFOLLOWTARGETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF80C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF80C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIRedoAdapt = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIRedoAdapt { static constexpr ::std::uintptr_t rva = 0xF80C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIRedoAdapt"; using Fn = Fn_m_OnUIRedoAdapt; };
    ::System::Void m_OnUIRedoAdapt(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_ONUIREDOADAPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_ONUIREDOADAPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF80BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTargetWorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTargetWorldPosition { static constexpr ::std::uintptr_t rva = 0xF80B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetWorldPosition"; using Fn = Fn_m_GetTargetWorldPosition; };
    ::UnityEngine::Vector3 m_GetTargetWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_GETTARGETWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_GETTARGETWORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsWorldPosClampedInCameraZ = ::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_IsWorldPosClampedInCameraZ { static constexpr ::std::uintptr_t rva = 0xF80C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsWorldPosClampedInCameraZ"; using Fn = Fn_m_IsWorldPosClampedInCameraZ; };
    ::System::Boolean m_IsWorldPosClampedInCameraZ(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_ISWORLDPOSCLAMPEDINCAMERAZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_ISWORLDPOSCLAMPEDINCAMERAZ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PostProcessPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_PostProcessPosition { static constexpr ::std::uintptr_t rva = 0xF80C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostProcessPosition"; using Fn = Fn_m_PostProcessPosition; };
    ::UnityEngine::Vector3 m_PostProcessPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_POSTPROCESSPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_POSTPROCESSPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitUIConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_InitUIConfig { static constexpr ::std::uintptr_t rva = 0xF80B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUIConfig"; using Fn = Fn_m_InitUIConfig; };
    static ::System::Void m_InitUIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_INITUICONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_INITUICONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ShouldTickFollow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldTickFollow { static constexpr ::std::uintptr_t rva = 0xF80C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldTickFollow"; using Fn = Fn_m_ShouldTickFollow; };
    ::System::Boolean m_ShouldTickFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_SHOULDTICKFOLLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_SHOULDTICKFOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClampPos = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ClampPos { static constexpr ::std::uintptr_t rva = 0xF80C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClampPos"; using Fn = Fn_m_ClampPos; };
    ::UnityEngine::Vector3 m_ClampPos(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_CLAMPPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_CLAMPPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_FollowTarget = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowTarget { static constexpr ::std::uintptr_t rva = 0xF80C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowTarget"; using Fn = Fn_get_FollowTarget; };
    ::UnityEngine::GameObject* get_FollowTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_GET_FOLLOWTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_GET_FOLLOWTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FollowTarget = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_FollowTarget { static constexpr ::std::uintptr_t rva = 0xF80C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FollowTarget"; using Fn = Fn_set_FollowTarget; };
    ::System::Void set_FollowTarget(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOW3DTARGET_SET_FOLLOWTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOW3DTARGET_SET_FOLLOWTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIFollow3DTarget) == 0xC0, "UIFollow3DTarget size mismatch");
static_assert(offsetof(UIFollow3DTarget, m_OverrideCamera) == 0x18, "UIFollow3DTarget.m_OverrideCamera offset mismatch");
static_assert(offsetof(UIFollow3DTarget, FollowEntity) == 0x20, "UIFollow3DTarget.FollowEntity offset mismatch");
static_assert(offsetof(UIFollow3DTarget, ActiveState) == 0x28, "UIFollow3DTarget.ActiveState offset mismatch");
static_assert(offsetof(UIFollow3DTarget, WorldOffset) == 0x2C, "UIFollow3DTarget.WorldOffset offset mismatch");
static_assert(offsetof(UIFollow3DTarget, LocalOffset) == 0x38, "UIFollow3DTarget.LocalOffset offset mismatch");
static_assert(offsetof(UIFollow3DTarget, UseLocalOffset) == 0x44, "UIFollow3DTarget.UseLocalOffset offset mismatch");
static_assert(offsetof(UIFollow3DTarget, Clamp01) == 0x45, "UIFollow3DTarget.Clamp01 offset mismatch");
static_assert(offsetof(UIFollow3DTarget, ClampRect) == 0x48, "UIFollow3DTarget.ClampRect offset mismatch");
static_assert(offsetof(UIFollow3DTarget, ScreenOffset) == 0x58, "UIFollow3DTarget.ScreenOffset offset mismatch");
static_assert(offsetof(UIFollow3DTarget, viewPos) == 0x64, "UIFollow3DTarget.viewPos offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_RectTransformRef) == 0x70, "UIFollow3DTarget.m_RectTransformRef offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_RectParentTransformRef) == 0x78, "UIFollow3DTarget.m_RectParentTransformRef offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_FollowTargetTrans) == 0x80, "UIFollow3DTarget.m_FollowTargetTrans offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_ParentRectSize) == 0x88, "UIFollow3DTarget.m_ParentRectSize offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_FollowPosition) == 0x90, "UIFollow3DTarget.m_FollowPosition offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_UseFixedPosition) == 0x9C, "UIFollow3DTarget.m_UseFixedPosition offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_FlipX) == 0x9D, "UIFollow3DTarget.m_FlipX offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_NotifyHandler) == 0xA0, "UIFollow3DTarget.m_NotifyHandler offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_PostProcessHandler) == 0xA8, "UIFollow3DTarget.m_PostProcessHandler offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_PreTickHandler) == 0xB0, "UIFollow3DTarget.m_PreTickHandler offset mismatch");
static_assert(offsetof(UIFollow3DTarget, m_PostTickHandler) == 0xB8, "UIFollow3DTarget.m_PostTickHandler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
