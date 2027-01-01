#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/WeakAssetReference.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIBUBBLEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7EBA80)
#define RPG_CLIENT_UIBUBBLEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF7EB150)
#define RPG_CLIENT_UIBUBBLEMANAGER_START_OFFSET UNITYSDK_OFFSET(0xF7EB200)
#define RPG_CLIENT_UIBUBBLEMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7EB460)
#define RPG_CLIENT_UIBUBBLEMANAGER_SHOWBUBBLE_OFFSET UNITYSDK_OFFSET(0xF7EB4B0)
#define RPG_CLIENT_UIBUBBLEMANAGER_SHOWBUBBLE_OFFSET_2 UNITYSDK_OFFSET(0xF7EB650)
#define RPG_CLIENT_UIBUBBLEMANAGER_ONSHOWBUBBLE_OFFSET UNITYSDK_OFFSET(0xF7EB500)
#define RPG_CLIENT_UIBUBBLEMANAGER_SPAWNBUBBLE_OFFSET UNITYSDK_OFFSET(0xF7EB760)
#define RPG_CLIENT_UIBUBBLEMANAGER_SPAWNBUBBLE_OFFSET_2 UNITYSDK_OFFSET(0xF7EB8A0)
#define RPG_CLIENT_UIBUBBLEMANAGER_DESPAWNBUBBLE_OFFSET UNITYSDK_OFFSET(0xF7EB040)

namespace RPG::Client {
namespace offsets {
struct UIBubbleManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72072u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShownBubbleList = 0x18u;
    static constexpr ::std::size_t kField_m_OnNewBubbleSpawned = 0x20u;
    static constexpr ::std::size_t kField_m_BubblePoolList = 0x28u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x30u;
    static constexpr ::std::size_t kField_m_BubblePrefabList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7EBA80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF7EB150u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF7EB200u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7EB460u;
    static constexpr ::std::uintptr_t kRva_ShowBubble = 0xF7EB4B0u;
    static constexpr ::std::uintptr_t kRva_ShowBubble_2 = 0xF7EB650u;
    static constexpr ::std::uintptr_t kRva_m_OnShowBubble = 0xF7EB500u;
    static constexpr ::std::uintptr_t kRva_SpawnBubble = 0xF7EB760u;
    static constexpr ::std::uintptr_t kRva_SpawnBubble_2 = 0xF7EB8A0u;
    static constexpr ::std::uintptr_t kRva_DespawnBubble = 0xF7EB040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIBubbleManager_TypeDefinitionIndex = 72072u;
#pragma pack(push, 1)
class UIBubbleManager : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::UIBubbleItem*>* m_ShownBubbleList; // 0x18
    ::Il2CppObject* m_OnNewBubbleSpawned; // 0x20
    ::Il2CppList<::HHJHEDFNHAK*>* m_BubblePoolList; // 0x28
    ::XLua::LuaTable* m_LuaTable; // 0x30
    ::Il2CppList<::RPG::Client::WeakAssetReference>* m_BubblePrefabList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7EBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF7EB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEMANAGER_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF7EB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7EB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBubble { static constexpr ::std::uintptr_t rva = 0xF7EB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBubble"; using Fn = Fn_ShowBubble; };
    ::System::Void ShowBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEMANAGER_SHOWBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEMANAGER_SHOWBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBubble_2 = ::RPG::Client::UIBubbleItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowBubble_2 { static constexpr ::std::uintptr_t rva = 0xF7EB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBubble"; using Fn = Fn_ShowBubble_2; };
    ::RPG::Client::UIBubbleItem* ShowBubble_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEMANAGER_SHOWBUBBLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIBubbleItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEMANAGER_SHOWBUBBLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowBubble { static constexpr ::std::uintptr_t rva = 0xF7EB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowBubble"; using Fn = Fn_m_OnShowBubble; };
    ::System::Void m_OnShowBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEMANAGER_ONSHOWBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEMANAGER_ONSHOWBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SpawnBubble = ::RPG::Client::UIBubbleItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SpawnBubble { static constexpr ::std::uintptr_t rva = 0xF7EB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnBubble"; using Fn = Fn_SpawnBubble; };
    ::RPG::Client::UIBubbleItem* SpawnBubble(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEMANAGER_SPAWNBUBBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIBubbleItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEMANAGER_SPAWNBUBBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SpawnBubble_2 = ::RPG::Client::UIBubbleItem* (*)(void*, ::RPG::Client::WeakAssetReference, const ::MethodInfo*);
    struct Hook_SpawnBubble_2 { static constexpr ::std::uintptr_t rva = 0xF7EB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnBubble"; using Fn = Fn_SpawnBubble_2; };
    ::RPG::Client::UIBubbleItem* SpawnBubble_2(::RPG::Client::WeakAssetReference a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEMANAGER_SPAWNBUBBLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIBubbleItem* (*)(void*, ::RPG::Client::WeakAssetReference, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEMANAGER_SPAWNBUBBLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DespawnBubble = ::System::Void (*)(void*, ::RPG::Client::UIBubbleItem*, ::HHJHEDFNHAK*, const ::MethodInfo*);
    struct Hook_DespawnBubble { static constexpr ::std::uintptr_t rva = 0xF7EB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DespawnBubble"; using Fn = Fn_DespawnBubble; };
    ::System::Void DespawnBubble(::RPG::Client::UIBubbleItem* a1, ::HHJHEDFNHAK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBUBBLEMANAGER_DESPAWNBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIBubbleItem*, ::HHJHEDFNHAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBUBBLEMANAGER_DESPAWNBUBBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIBubbleManager) == 0x40, "UIBubbleManager size mismatch");
static_assert(offsetof(UIBubbleManager, m_ShownBubbleList) == 0x18, "UIBubbleManager.m_ShownBubbleList offset mismatch");
static_assert(offsetof(UIBubbleManager, m_OnNewBubbleSpawned) == 0x20, "UIBubbleManager.m_OnNewBubbleSpawned offset mismatch");
static_assert(offsetof(UIBubbleManager, m_BubblePoolList) == 0x28, "UIBubbleManager.m_BubblePoolList offset mismatch");
static_assert(offsetof(UIBubbleManager, m_LuaTable) == 0x30, "UIBubbleManager.m_LuaTable offset mismatch");
static_assert(offsetof(UIBubbleManager, m_BubblePrefabList) == 0x38, "UIBubbleManager.m_BubblePrefabList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
