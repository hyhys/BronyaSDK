#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D4010)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4D39C0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GETALIGNRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4D3A30)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_FORCEUPDATELAYOUT_OFFSET UNITYSDK_OFFSET(0xF4D3AB0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF4D3B70)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_USEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0xF4D3BE0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SET_USEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0xF4D3BF0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_SPAWNEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF4D3C00)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SET_SPAWNEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF4D3C10)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_ONDESPAWNEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF4D3C20)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SET_ONDESPAWNEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF4D3C30)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_ONCREATE_OFFSET UNITYSDK_OFFSET(0xF4D3C40)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF4D3C90)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF4D3CF0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_BINDLUATABLE_OFFSET UNITYSDK_OFFSET(0xF4D3D50)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GETFIRSTSELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0xF4D3DA0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_ONENTER_OFFSET UNITYSDK_OFFSET(0xF4D2670)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF4D3ED0)

namespace RPG::Client::SequentialPanelContainer {
namespace offsets {
struct SequentialPanelItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78151u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AlignRectTransform = 0x18u;
    static constexpr ::std::size_t kField_m_UserObjectData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SpawnedCallback_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OnDespawnedCallback_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_PanelAlignmentOverride = 0x38u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D4010u;
    static constexpr ::std::uintptr_t kRva_GetRectTransform = 0xF4D39C0u;
    static constexpr int kSlot_GetRectTransform = 4;
    static constexpr ::std::uintptr_t kRva_GetAlignRectTransform = 0xF4D3A30u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateLayout = 0xF4D3AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xF4D3B70u;
    static constexpr ::std::uintptr_t kRva_get_UserObjectData = 0xF4D3BE0u;
    static constexpr ::std::uintptr_t kRva_set_UserObjectData = 0xF4D3BF0u;
    static constexpr ::std::uintptr_t kRva_get_SpawnedCallback = 0xF4D3C00u;
    static constexpr ::std::uintptr_t kRva_set_SpawnedCallback = 0xF4D3C10u;
    static constexpr ::std::uintptr_t kRva_get_OnDespawnedCallback = 0xF4D3C20u;
    static constexpr ::std::uintptr_t kRva_set_OnDespawnedCallback = 0xF4D3C30u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xF4D3C40u;
    static constexpr int kSlot_OnCreate = 8;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF4D3C90u;
    static constexpr int kSlot_Spawned = 9;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF4D3CF0u;
    static constexpr int kSlot_Despawned = 10;
    static constexpr ::std::uintptr_t kRva_BindLuaTable = 0xF4D3D50u;
    static constexpr ::std::uintptr_t kRva_GetFirstSelectedObject = 0xF4D3DA0u;
    static constexpr int kSlot_GetFirstSelectedObject = 5;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF4D2670u;
    static constexpr int kSlot_OnEnter = 6;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF4D3ED0u;
    static constexpr int kSlot_OnExit = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequentialPanelItem_TypeDefinitionIndex = 78151u;
#pragma pack(push, 1)
class SequentialPanelItem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_AlignRectTransform; // 0x18
    ::Il2CppObject* m_UserObjectData_k_u_BackingField; // 0x20
    ::System::Action* m_SpawnedCallback_k_u_BackingField; // 0x28
    ::System::Action* m_OnDespawnedCallback_k_u_BackingField; // 0x30
    ::std::uint8_t PanelAlignmentOverride[0x8]; // 0x38 (opaque: System.Nullable<RPG.Client.SequentialPanelContainer.AlignmentType>)
    ::XLua::LuaTable* m_LuaTable; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRectTransform { static constexpr ::std::uintptr_t rva = 0xF4D39C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRectTransform"; using Fn = Fn_GetRectTransform; };
    ::UnityEngine::RectTransform* GetRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GETRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GETRECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::RectTransform* CallVirtual_GetRectTransform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::RectTransform*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetAlignRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAlignRectTransform { static constexpr ::std::uintptr_t rva = 0xF4D3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlignRectTransform"; using Fn = Fn_GetAlignRectTransform; };
    ::UnityEngine::RectTransform* GetAlignRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GETALIGNRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GETALIGNRECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceUpdateLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateLayout { static constexpr ::std::uintptr_t rva = 0xF4D3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateLayout"; using Fn = Fn_ForceUpdateLayout; };
    ::System::Void ForceUpdateLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_FORCEUPDATELAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_FORCEUPDATELAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xF4D3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserObjectData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserObjectData { static constexpr ::std::uintptr_t rva = 0xF4D3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserObjectData"; using Fn = Fn_get_UserObjectData; };
    ::Il2CppObject* get_UserObjectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_USEROBJECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_USEROBJECTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserObjectData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserObjectData { static constexpr ::std::uintptr_t rva = 0xF4D3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserObjectData"; using Fn = Fn_set_UserObjectData; };
    ::System::Void set_UserObjectData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SET_USEROBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SET_USEROBJECTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpawnedCallback = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnedCallback { static constexpr ::std::uintptr_t rva = 0xF4D3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnedCallback"; using Fn = Fn_get_SpawnedCallback; };
    ::System::Action* get_SpawnedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_SPAWNEDCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_SPAWNEDCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpawnedCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_SpawnedCallback { static constexpr ::std::uintptr_t rva = 0xF4D3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpawnedCallback"; using Fn = Fn_set_SpawnedCallback; };
    ::System::Void set_SpawnedCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SET_SPAWNEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SET_SPAWNEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnDespawnedCallback = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnDespawnedCallback { static constexpr ::std::uintptr_t rva = 0xF4D3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnDespawnedCallback"; using Fn = Fn_get_OnDespawnedCallback; };
    ::System::Action* get_OnDespawnedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_ONDESPAWNEDCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GET_ONDESPAWNEDCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnDespawnedCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnDespawnedCallback { static constexpr ::std::uintptr_t rva = 0xF4D3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnDespawnedCallback"; using Fn = Fn_set_OnDespawnedCallback; };
    ::System::Void set_OnDespawnedCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SET_ONDESPAWNEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SET_ONDESPAWNEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xF4D3C40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF4D3C90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF4D3CF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BindLuaTable = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_BindLuaTable { static constexpr ::std::uintptr_t rva = 0xF4D3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindLuaTable"; using Fn = Fn_BindLuaTable; };
    ::System::Void BindLuaTable(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_BINDLUATABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_BINDLUATABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstSelectedObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstSelectedObject { static constexpr ::std::uintptr_t rva = 0xF4D3DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetFirstSelectedObject"; using Fn = Fn_GetFirstSelectedObject; };
    ::UnityEngine::GameObject* GetFirstSelectedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GETFIRSTSELECTEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_GETFIRSTSELECTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetFirstSelectedObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF4D2670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF4D3ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELITEM_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequentialPanelItem) == 0x48, "SequentialPanelItem size mismatch");
static_assert(offsetof(SequentialPanelItem, m_AlignRectTransform) == 0x18, "SequentialPanelItem.m_AlignRectTransform offset mismatch");
static_assert(offsetof(SequentialPanelItem, m_UserObjectData_k_u_BackingField) == 0x20, "SequentialPanelItem.m_UserObjectData_k_u_BackingField offset mismatch");
static_assert(offsetof(SequentialPanelItem, m_SpawnedCallback_k_u_BackingField) == 0x28, "SequentialPanelItem.m_SpawnedCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(SequentialPanelItem, m_OnDespawnedCallback_k_u_BackingField) == 0x30, "SequentialPanelItem.m_OnDespawnedCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(SequentialPanelItem, PanelAlignmentOverride) == 0x38, "SequentialPanelItem.PanelAlignmentOverride offset mismatch");
static_assert(offsetof(SequentialPanelItem, m_LuaTable) == 0x40, "SequentialPanelItem.m_LuaTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SequentialPanelContainer
