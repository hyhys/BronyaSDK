#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD01680)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xFD010D0)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFD01140)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFD01190)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFD01240)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_GETALLRENDERERS_OFFSET UNITYSDK_OFFSET(0xFD01290)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_FIREEFFECTBYPATH_OFFSET UNITYSDK_OFFSET(0xFD01330)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_REMOVEEFFECTBYPATH_OFFSET UNITYSDK_OFFSET(0xFD01410)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xFD014B0)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFD015F0)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_GET_ANIMATORREF_OFFSET UNITYSDK_OFFSET(0xFD01640)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_SET_ANIMATORREF_OFFSET UNITYSDK_OFFSET(0xFD01650)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_GET_JSONCONFIGREF_OFFSET UNITYSDK_OFFSET(0xFD01660)
#define RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_SET_JSONCONFIGREF_OFFSET UNITYSDK_OFFSET(0xFD01670)

namespace RPG::GameCore {
namespace offsets {
struct UI3DServantDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59911u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_JsonConfigRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AnimatorRef_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EffectManagerRef = 0x28u;
    static constexpr ::std::size_t kField_m_CacheRenderers = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD01680u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xFD010D0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFD01140u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFD01190u;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFD01240u;
    static constexpr ::std::uintptr_t kRva_GetAllRenderers = 0xFD01290u;
    static constexpr ::std::uintptr_t kRva_FireEffectByPath = 0xFD01330u;
    static constexpr ::std::uintptr_t kRva_RemoveEffectByPath = 0xFD01410u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xFD014B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFD015F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_AnimatorRef = 0xFD01640u;
    static constexpr ::std::uintptr_t kRva_set_AnimatorRef = 0xFD01650u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfigRef = 0xFD01660u;
    static constexpr ::std::uintptr_t kRva_set_JsonConfigRef = 0xFD01670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DServantDataComponent_TypeDefinitionIndex = 59911u;
#pragma pack(push, 1)
class UI3DServantDataComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::ManikinServantConfig* m_JsonConfigRef_k_u_BackingField; // 0x18
    ::UnityEngine::Animator* m_AnimatorRef_k_u_BackingField; // 0x20
    ::RPG::Client::MonoEffectManager* m_EffectManagerRef; // 0x28
    ::Il2CppArray<::UnityEngine::Renderer*>* m_CacheRenderers; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD01680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xFD010D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::ManikinServantConfig*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFD01140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::ManikinServantConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ManikinServantConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFD01190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFD01240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllRenderers = ::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRenderers { static constexpr ::std::uintptr_t rva = 0xFD01290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRenderers"; using Fn = Fn_GetAllRenderers; };
    ::Il2CppArray<::UnityEngine::Renderer*>* GetAllRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_GETALLRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_GETALLRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireEffectByPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FireEffectByPath { static constexpr ::std::uintptr_t rva = 0xFD01330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEffectByPath"; using Fn = Fn_FireEffectByPath; };
    ::System::Void FireEffectByPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_FIREEFFECTBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_FIREEFFECTBYPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveEffectByPath = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveEffectByPath { static constexpr ::std::uintptr_t rva = 0xFD01410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffectByPath"; using Fn = Fn_RemoveEffectByPath; };
    ::System::Void RemoveEffectByPath(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_REMOVEEFFECTBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_REMOVEEFFECTBYPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xFD014B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFD015F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AnimatorRef = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorRef { static constexpr ::std::uintptr_t rva = 0xFD01640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatorRef"; using Fn = Fn_get_AnimatorRef; };
    ::UnityEngine::Animator* get_AnimatorRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_GET_ANIMATORREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_GET_ANIMATORREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimatorRef = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_set_AnimatorRef { static constexpr ::std::uintptr_t rva = 0xFD01650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimatorRef"; using Fn = Fn_set_AnimatorRef; };
    ::System::Void set_AnimatorRef(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_SET_ANIMATORREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_SET_ANIMATORREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonConfigRef = ::RPG::GameCore::ManikinServantConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfigRef { static constexpr ::std::uintptr_t rva = 0xFD01660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonConfigRef"; using Fn = Fn_get_JsonConfigRef; };
    ::RPG::GameCore::ManikinServantConfig* get_JsonConfigRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_GET_JSONCONFIGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ManikinServantConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_GET_JSONCONFIGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonConfigRef = ::System::Void (*)(void*, ::RPG::GameCore::ManikinServantConfig*, const ::MethodInfo*);
    struct Hook_set_JsonConfigRef { static constexpr ::std::uintptr_t rva = 0xFD01670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonConfigRef"; using Fn = Fn_set_JsonConfigRef; };
    ::System::Void set_JsonConfigRef(::RPG::GameCore::ManikinServantConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_SET_JSONCONFIGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ManikinServantConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DSERVANTDATACOMPONENT_SET_JSONCONFIGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DServantDataComponent) == 0x38, "UI3DServantDataComponent size mismatch");
static_assert(offsetof(UI3DServantDataComponent, m_JsonConfigRef_k_u_BackingField) == 0x18, "UI3DServantDataComponent.m_JsonConfigRef_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DServantDataComponent, m_AnimatorRef_k_u_BackingField) == 0x20, "UI3DServantDataComponent.m_AnimatorRef_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DServantDataComponent, m_EffectManagerRef) == 0x28, "UI3DServantDataComponent.m_EffectManagerRef offset mismatch");
static_assert(offsetof(UI3DServantDataComponent, m_CacheRenderers) == 0x30, "UI3DServantDataComponent.m_CacheRenderers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
