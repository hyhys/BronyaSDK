#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFCFF9B0)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xFCFF2C0)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFCFF330)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_GETALLRENDERERS_OFFSET UNITYSDK_OFFSET(0xFCFF480)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_SETOUTLINEWIDTH_OFFSET UNITYSDK_OFFSET(0xFCFF510)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_FIREEFFECTBYPATH_OFFSET UNITYSDK_OFFSET(0xFCFF680)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_REMOVEEFFECTBYPATH_OFFSET UNITYSDK_OFFSET(0xFCFF760)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_ENABLEABILITY_OFFSET UNITYSDK_OFFSET(0xFCFF800)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_ENABLEALLABLITY_OFFSET UNITYSDK_OFFSET(0xFCFF880)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFCFF950)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_TRYENABLEABILITY_OFFSET UNITYSDK_OFFSET(0xFCFF380)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_GET_JSONCONFIGREF_OFFSET UNITYSDK_OFFSET(0xFCFF990)
#define RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_SET_JSONCONFIGREF_OFFSET UNITYSDK_OFFSET(0xFCFF9A0)

namespace RPG::GameCore {
namespace offsets {
struct UI3DMonsterDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59909u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_JsonConfigRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EffectManagerRef = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCFF9B0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xFCFF2C0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFCFF330u;
    static constexpr ::std::uintptr_t kRva_GetAllRenderers = 0xFCFF480u;
    static constexpr ::std::uintptr_t kRva_SetOutlineWidth = 0xFCFF510u;
    static constexpr ::std::uintptr_t kRva_FireEffectByPath = 0xFCFF680u;
    static constexpr ::std::uintptr_t kRva_RemoveEffectByPath = 0xFCFF760u;
    static constexpr ::std::uintptr_t kRva_EnableAbility = 0xFCFF800u;
    static constexpr ::std::uintptr_t kRva_EnableAllAblity = 0xFCFF880u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFCFF950u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_TryEnableAbility = 0xFCFF380u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfigRef = 0xFCFF990u;
    static constexpr ::std::uintptr_t kRva_set_JsonConfigRef = 0xFCFF9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DMonsterDataComponent_TypeDefinitionIndex = 59909u;
#pragma pack(push, 1)
class UI3DMonsterDataComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::ManikinMonsterConfig* m_JsonConfigRef_k_u_BackingField; // 0x18
    ::RPG::Client::MonoEffectManager* m_EffectManagerRef; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCFF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xFCFF2C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::ManikinMonsterConfig*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFCFF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::ManikinMonsterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ManikinMonsterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllRenderers = ::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRenderers { static constexpr ::std::uintptr_t rva = 0xFCFF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRenderers"; using Fn = Fn_GetAllRenderers; };
    ::Il2CppArray<::UnityEngine::Renderer*>* GetAllRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_GETALLRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_GETALLRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOutlineWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOutlineWidth { static constexpr ::std::uintptr_t rva = 0xFCFF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutlineWidth"; using Fn = Fn_SetOutlineWidth; };
    ::System::Void SetOutlineWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_SETOUTLINEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_SETOUTLINEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FireEffectByPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FireEffectByPath { static constexpr ::std::uintptr_t rva = 0xFCFF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEffectByPath"; using Fn = Fn_FireEffectByPath; };
    ::System::Void FireEffectByPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_FIREEFFECTBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_FIREEFFECTBYPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveEffectByPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveEffectByPath { static constexpr ::std::uintptr_t rva = 0xFCFF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffectByPath"; using Fn = Fn_RemoveEffectByPath; };
    ::System::Void RemoveEffectByPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_REMOVEEFFECTBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_REMOVEEFFECTBYPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableAbility = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableAbility { static constexpr ::std::uintptr_t rva = 0xFCFF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAbility"; using Fn = Fn_EnableAbility; };
    ::System::Void EnableAbility(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_ENABLEABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_ENABLEABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableAllAblity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableAllAblity { static constexpr ::std::uintptr_t rva = 0xFCFF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAllAblity"; using Fn = Fn_EnableAllAblity; };
    ::System::Void EnableAllAblity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_ENABLEALLABLITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_ENABLEALLABLITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFCFF950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_TryEnableAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryEnableAbility { static constexpr ::std::uintptr_t rva = 0xFCFF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEnableAbility"; using Fn = Fn_m_TryEnableAbility; };
    ::System::Void m_TryEnableAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_TRYENABLEABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_TRYENABLEABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JsonConfigRef = ::RPG::GameCore::ManikinMonsterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfigRef { static constexpr ::std::uintptr_t rva = 0xFCFF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonConfigRef"; using Fn = Fn_get_JsonConfigRef; };
    ::RPG::GameCore::ManikinMonsterConfig* get_JsonConfigRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_GET_JSONCONFIGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ManikinMonsterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_GET_JSONCONFIGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonConfigRef = ::System::Void (*)(void*, ::RPG::GameCore::ManikinMonsterConfig*, const ::MethodInfo*);
    struct Hook_set_JsonConfigRef { static constexpr ::std::uintptr_t rva = 0xFCFF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonConfigRef"; using Fn = Fn_set_JsonConfigRef; };
    ::System::Void set_JsonConfigRef(::RPG::GameCore::ManikinMonsterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_SET_JSONCONFIGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ManikinMonsterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMONSTERDATACOMPONENT_SET_JSONCONFIGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DMonsterDataComponent) == 0x28, "UI3DMonsterDataComponent size mismatch");
static_assert(offsetof(UI3DMonsterDataComponent, m_JsonConfigRef_k_u_BackingField) == 0x18, "UI3DMonsterDataComponent.m_JsonConfigRef_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DMonsterDataComponent, m_EffectManagerRef) == 0x20, "UI3DMonsterDataComponent.m_EffectManagerRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
