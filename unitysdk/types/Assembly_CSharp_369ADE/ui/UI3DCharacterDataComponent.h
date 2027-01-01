#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFCF7F10)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xFCF6910)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFCF6980)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFCF69D0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFCF6FD0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GETALLRENDERERS_OFFSET UNITYSDK_OFFSET(0xFCF7320)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_FIREEFFECTBYPATH_OFFSET UNITYSDK_OFFSET(0xFCF73C0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_REMOVEEFFECTBYPATH_OFFSET UNITYSDK_OFFSET(0xFCF75A0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_BEGINDRAG_OFFSET UNITYSDK_OFFSET(0xFCF7640)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ENDDRAG_OFFSET UNITYSDK_OFFSET(0xFCF7760)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETLOOKAT_OFFSET UNITYSDK_OFFSET(0xFCF77F0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETLOOKAT_OFFSET_2 UNITYSDK_OFFSET(0xFCF78C0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GETTEAMROTATIONBYINDEX_OFFSET UNITYSDK_OFFSET(0xFCF7940)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xFCF7A70)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETENABLEIDLESHOWINDEX_OFFSET UNITYSDK_OFFSET(0xFCF7BB0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFCF7C20)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFCF7D70)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_APPLYIDLETIMERSTATE_OFFSET UNITYSDK_OFFSET(0xFCF6E30)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_RELEASEIDLETIMERSTATE_OFFSET UNITYSDK_OFFSET(0xFCF71C0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_REGISTERGAMEOBJECTENABLECALLBACK_OFFSET UNITYSDK_OFFSET(0xFCF6C10)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_UNREGISTERGAMEOBJECTENABLECALLBACK_OFFSET UNITYSDK_OFFSET(0xFCF7090)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONGAMEOBJECTENABLED_OFFSET UNITYSDK_OFFSET(0xFCF7E50)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_ANIMATORREF_OFFSET UNITYSDK_OFFSET(0xFCF7EB0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_ANIMATORREF_OFFSET UNITYSDK_OFFSET(0xFCF7EC0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_JSONCONFIGREF_OFFSET UNITYSDK_OFFSET(0xFCF7ED0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_JSONCONFIGREF_OFFSET UNITYSDK_OFFSET(0xFCF7EE0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_ENABLEIDLETIMER_OFFSET UNITYSDK_OFFSET(0xFCF7EF0)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_ENABLEIDLETIMER_OFFSET UNITYSDK_OFFSET(0xFCF7D20)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_LOOKATENABLEIDLETIMER_OFFSET UNITYSDK_OFFSET(0xFCF7F00)
#define RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_LOOKATENABLEIDLETIMER_OFFSET UNITYSDK_OFFSET(0xFCF6DE0)

namespace RPG::GameCore {
namespace offsets {
struct UI3DCharacterDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59902u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_JsonConfigRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IdleShowIndexEnableStates = 0x20u;
    static constexpr ::std::size_t kField_m_AnimatorRef_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_EndOfUpdateCallback = 0x30u;
    static constexpr ::std::size_t kField__lookAtController = 0x38u;
    static constexpr ::std::size_t kField_m_GameObjectConnection = 0x40u;
    static constexpr ::std::size_t kField_m_CacheRenderers = 0x48u;
    static constexpr ::std::size_t kField_m_EffectManagerRef = 0x50u;
    static constexpr ::std::size_t kField_m_IsGameObjectEnableCallbackRegistered = 0x58u;
    static constexpr ::std::size_t kField__bEnableIdleTimer = 0x59u;
    static constexpr ::std::size_t kField__bLookAtEnableIdleTimer = 0x5Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCF7F10u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xFCF6910u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFCF6980u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFCF69D0u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFCF6FD0u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_GetAllRenderers = 0xFCF7320u;
    static constexpr ::std::uintptr_t kRva_FireEffectByPath = 0xFCF73C0u;
    static constexpr ::std::uintptr_t kRva_RemoveEffectByPath = 0xFCF75A0u;
    static constexpr ::std::uintptr_t kRva_BeginDrag = 0xFCF7640u;
    static constexpr ::std::uintptr_t kRva_EndDrag = 0xFCF7760u;
    static constexpr ::std::uintptr_t kRva_SetLookAt = 0xFCF77F0u;
    static constexpr ::std::uintptr_t kRva_SetLookAt_2 = 0xFCF78C0u;
    static constexpr ::std::uintptr_t kRva_GetTeamRotationByIndex = 0xFCF7940u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xFCF7A70u;
    static constexpr ::std::uintptr_t kRva_SetEnableIdleShowIndex = 0xFCF7BB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFCF7C20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFCF7D70u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_m_ApplyIdleTimerState = 0xFCF6E30u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseIdleTimerState = 0xFCF71C0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterGameObjectEnableCallback = 0xFCF6C10u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterGameObjectEnableCallback = 0xFCF7090u;
    static constexpr ::std::uintptr_t kRva_m_OnGameObjectEnabled = 0xFCF7E50u;
    static constexpr ::std::uintptr_t kRva_get_AnimatorRef = 0xFCF7EB0u;
    static constexpr ::std::uintptr_t kRva_set_AnimatorRef = 0xFCF7EC0u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfigRef = 0xFCF7ED0u;
    static constexpr ::std::uintptr_t kRva_set_JsonConfigRef = 0xFCF7EE0u;
    static constexpr ::std::uintptr_t kRva_get_EnableIdleTimer = 0xFCF7EF0u;
    static constexpr ::std::uintptr_t kRva_set_EnableIdleTimer = 0xFCF7D20u;
    static constexpr ::std::uintptr_t kRva_get_LookAtEnableIdleTimer = 0xFCF7F00u;
    static constexpr int kSlot_get_LookAtEnableIdleTimer = 12;
    static constexpr ::std::uintptr_t kRva_set_LookAtEnableIdleTimer = 0xFCF6DE0u;
    static constexpr int kSlot_set_LookAtEnableIdleTimer = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DCharacterDataComponent_TypeDefinitionIndex = 59902u;
#pragma pack(push, 1)
class UI3DCharacterDataComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::ManikinCharacterConfig* m_JsonConfigRef_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::Int32, ::System::Boolean>* m_IdleShowIndexEnableStates; // 0x20
    ::UnityEngine::Animator* m_AnimatorRef_k_u_BackingField; // 0x28
    ::System::Action* EndOfUpdateCallback; // 0x30
    ::RPG::Client::ManikinLookAtController* _lookAtController; // 0x38
    ::RPG::Client::EntityGameObjectConnection* m_GameObjectConnection; // 0x40
    ::Il2CppArray<::UnityEngine::Renderer*>* m_CacheRenderers; // 0x48
    ::RPG::Client::MonoEffectManager* m_EffectManagerRef; // 0x50
    ::System::Boolean m_IsGameObjectEnableCallbackRegistered; // 0x58
    ::System::Boolean _bEnableIdleTimer; // 0x59
    ::System::Boolean _bLookAtEnableIdleTimer; // 0x5A
    ::std::uint8_t _tail_pad_0x5B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCF7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xFCF6910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::ManikinCharacterConfig*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFCF6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::ManikinCharacterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ManikinCharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFCF69D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFCF6FD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetAllRenderers = ::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRenderers { static constexpr ::std::uintptr_t rva = 0xFCF7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRenderers"; using Fn = Fn_GetAllRenderers; };
    ::Il2CppArray<::UnityEngine::Renderer*>* GetAllRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GETALLRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GETALLRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireEffectByPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FireEffectByPath { static constexpr ::std::uintptr_t rva = 0xFCF73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEffectByPath"; using Fn = Fn_FireEffectByPath; };
    ::System::Void FireEffectByPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_FIREEFFECTBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_FIREEFFECTBYPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveEffectByPath = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveEffectByPath { static constexpr ::std::uintptr_t rva = 0xFCF75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffectByPath"; using Fn = Fn_RemoveEffectByPath; };
    ::System::Void RemoveEffectByPath(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_REMOVEEFFECTBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_REMOVEEFFECTBYPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BeginDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginDrag { static constexpr ::std::uintptr_t rva = 0xFCF7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDrag"; using Fn = Fn_BeginDrag; };
    ::System::Void BeginDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_BEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_BEGINDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndDrag { static constexpr ::std::uintptr_t rva = 0xFCF7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndDrag"; using Fn = Fn_EndDrag; };
    ::System::Void EndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLookAt = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetLookAt { static constexpr ::std::uintptr_t rva = 0xFCF77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAt"; using Fn = Fn_SetLookAt; };
    ::System::Void SetLookAt(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETLOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLookAt_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetLookAt_2 { static constexpr ::std::uintptr_t rva = 0xFCF78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAt"; using Fn = Fn_SetLookAt_2; };
    ::System::Void SetLookAt_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETLOOKAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETLOOKAT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamRotationByIndex = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTeamRotationByIndex { static constexpr ::std::uintptr_t rva = 0xFCF7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamRotationByIndex"; using Fn = Fn_GetTeamRotationByIndex; };
    ::Il2CppObject* GetTeamRotationByIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GETTEAMROTATIONBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GETTEAMROTATIONBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xFCF7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnableIdleShowIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableIdleShowIndex { static constexpr ::std::uintptr_t rva = 0xFCF7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableIdleShowIndex"; using Fn = Fn_SetEnableIdleShowIndex; };
    ::System::Void SetEnableIdleShowIndex(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETENABLEIDLESHOWINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SETENABLEIDLESHOWINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFCF7C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFCF7D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_ApplyIdleTimerState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyIdleTimerState { static constexpr ::std::uintptr_t rva = 0xFCF6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyIdleTimerState"; using Fn = Fn_m_ApplyIdleTimerState; };
    ::System::Void m_ApplyIdleTimerState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_APPLYIDLETIMERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_APPLYIDLETIMERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseIdleTimerState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseIdleTimerState { static constexpr ::std::uintptr_t rva = 0xFCF71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseIdleTimerState"; using Fn = Fn_m_ReleaseIdleTimerState; };
    ::System::Void m_ReleaseIdleTimerState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_RELEASEIDLETIMERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_RELEASEIDLETIMERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterGameObjectEnableCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterGameObjectEnableCallback { static constexpr ::std::uintptr_t rva = 0xFCF6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterGameObjectEnableCallback"; using Fn = Fn_m_RegisterGameObjectEnableCallback; };
    ::System::Void m_RegisterGameObjectEnableCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_REGISTERGAMEOBJECTENABLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_REGISTERGAMEOBJECTENABLECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterGameObjectEnableCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterGameObjectEnableCallback { static constexpr ::std::uintptr_t rva = 0xFCF7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterGameObjectEnableCallback"; using Fn = Fn_m_UnregisterGameObjectEnableCallback; };
    ::System::Void m_UnregisterGameObjectEnableCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_UNREGISTERGAMEOBJECTENABLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_UNREGISTERGAMEOBJECTENABLECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGameObjectEnabled = ::System::Void (*)(void*, ::RPG::Client::EntityGameObjectConnection*, const ::MethodInfo*);
    struct Hook_m_OnGameObjectEnabled { static constexpr ::std::uintptr_t rva = 0xFCF7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameObjectEnabled"; using Fn = Fn_m_OnGameObjectEnabled; };
    ::System::Void m_OnGameObjectEnabled(::RPG::Client::EntityGameObjectConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONGAMEOBJECTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EntityGameObjectConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_ONGAMEOBJECTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimatorRef = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorRef { static constexpr ::std::uintptr_t rva = 0xFCF7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatorRef"; using Fn = Fn_get_AnimatorRef; };
    ::UnityEngine::Animator* get_AnimatorRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_ANIMATORREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_ANIMATORREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimatorRef = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_set_AnimatorRef { static constexpr ::std::uintptr_t rva = 0xFCF7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimatorRef"; using Fn = Fn_set_AnimatorRef; };
    ::System::Void set_AnimatorRef(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_ANIMATORREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_ANIMATORREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonConfigRef = ::RPG::GameCore::ManikinCharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfigRef { static constexpr ::std::uintptr_t rva = 0xFCF7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonConfigRef"; using Fn = Fn_get_JsonConfigRef; };
    ::RPG::GameCore::ManikinCharacterConfig* get_JsonConfigRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_JSONCONFIGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ManikinCharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_JSONCONFIGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonConfigRef = ::System::Void (*)(void*, ::RPG::GameCore::ManikinCharacterConfig*, const ::MethodInfo*);
    struct Hook_set_JsonConfigRef { static constexpr ::std::uintptr_t rva = 0xFCF7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonConfigRef"; using Fn = Fn_set_JsonConfigRef; };
    ::System::Void set_JsonConfigRef(::RPG::GameCore::ManikinCharacterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_JSONCONFIGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ManikinCharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_JSONCONFIGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableIdleTimer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableIdleTimer { static constexpr ::std::uintptr_t rva = 0xFCF7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableIdleTimer"; using Fn = Fn_get_EnableIdleTimer; };
    ::System::Boolean get_EnableIdleTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_ENABLEIDLETIMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_ENABLEIDLETIMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableIdleTimer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableIdleTimer { static constexpr ::std::uintptr_t rva = 0xFCF7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableIdleTimer"; using Fn = Fn_set_EnableIdleTimer; };
    ::System::Void set_EnableIdleTimer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_ENABLEIDLETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_ENABLEIDLETIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LookAtEnableIdleTimer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtEnableIdleTimer { static constexpr ::std::uintptr_t rva = 0xFCF7F00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_LookAtEnableIdleTimer"; using Fn = Fn_get_LookAtEnableIdleTimer; };
    ::System::Boolean get_LookAtEnableIdleTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_LOOKATENABLEIDLETIMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_GET_LOOKATENABLEIDLETIMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_LookAtEnableIdleTimer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_LookAtEnableIdleTimer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LookAtEnableIdleTimer { static constexpr ::std::uintptr_t rva = 0xFCF6DE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_LookAtEnableIdleTimer"; using Fn = Fn_set_LookAtEnableIdleTimer; };
    ::System::Void set_LookAtEnableIdleTimer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_LOOKATENABLEIDLETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCHARACTERDATACOMPONENT_SET_LOOKATENABLEIDLETIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LookAtEnableIdleTimer(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DCharacterDataComponent) == 0x60, "UI3DCharacterDataComponent size mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, m_JsonConfigRef_k_u_BackingField) == 0x18, "UI3DCharacterDataComponent.m_JsonConfigRef_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, m_IdleShowIndexEnableStates) == 0x20, "UI3DCharacterDataComponent.m_IdleShowIndexEnableStates offset mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, m_AnimatorRef_k_u_BackingField) == 0x28, "UI3DCharacterDataComponent.m_AnimatorRef_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, EndOfUpdateCallback) == 0x30, "UI3DCharacterDataComponent.EndOfUpdateCallback offset mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, _lookAtController) == 0x38, "UI3DCharacterDataComponent._lookAtController offset mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, m_GameObjectConnection) == 0x40, "UI3DCharacterDataComponent.m_GameObjectConnection offset mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, m_CacheRenderers) == 0x48, "UI3DCharacterDataComponent.m_CacheRenderers offset mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, m_EffectManagerRef) == 0x50, "UI3DCharacterDataComponent.m_EffectManagerRef offset mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, m_IsGameObjectEnableCallbackRegistered) == 0x58, "UI3DCharacterDataComponent.m_IsGameObjectEnableCallbackRegistered offset mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, _bEnableIdleTimer) == 0x59, "UI3DCharacterDataComponent._bEnableIdleTimer offset mismatch");
static_assert(offsetof(UI3DCharacterDataComponent, _bLookAtEnableIdleTimer) == 0x5A, "UI3DCharacterDataComponent._bLookAtEnableIdleTimer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
