#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xEC68B70)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC667A0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC670E0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CLEARSELECTABLEITEM_OFFSET UNITYSDK_OFFSET(0xEC67340)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ADDSELECTABLEITEM_OFFSET UNITYSDK_OFFSET(0xEC67460)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ONCLICKEMPTY_OFFSET UNITYSDK_OFFSET(0xEC67090)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_TICKFADEIN_OFFSET UNITYSDK_OFFSET(0xEC66EE0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_INITCHESTBOARDITEM_OFFSET UNITYSDK_OFFSET(0xEC675E0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETMONOITEMLIST_OFFSET UNITYSDK_OFFSET(0xEC68350)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xEC68390)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_REFRESHPOSITION_OFFSET UNITYSDK_OFFSET(0xEC68530)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETCELLPOSTION_OFFSET UNITYSDK_OFFSET(0xEC68050)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETCELLPOSTION_OFFSET_2 UNITYSDK_OFFSET(0xEC68660)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETPREFABINDEX_OFFSET UNITYSDK_OFFSET(0xEC67F10)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_STARTGETCELLGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEC67C00)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETCELLGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEC67FB0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ENDGETCELLGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEC68230)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CLEARCELLGAMEOBJECTPOOL_OFFSET UNITYSDK_OFFSET(0xEC673D0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CHANGEGAMEOBJECTLAYER_OFFSET UNITYSDK_OFFSET(0xEC68120)

namespace RPG::Client {
namespace offsets {
struct MonoRogueHexChessBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72077u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pointer = 0x18u;
    static constexpr ::std::size_t kField_m_UIRaycastResult = 0x20u;
    static constexpr ::std::size_t kField_m_SelectableItems = 0x28u;
    static constexpr ::std::size_t kField_m_NeedTickFadeIn = 0x30u;
    static constexpr ::std::size_t kField_StartHexDoubleWidthCoord = 0x34u;
    static constexpr ::std::size_t kField_StartPostion = 0x3Cu;
    static constexpr ::std::size_t kField_Spacing = 0x44u;
    static constexpr ::std::size_t kField_CellPrefabList = 0x50u;
    static constexpr ::std::size_t kField_CellSize = 0x58u;
    static constexpr ::std::size_t kField_m_CellItemPools = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC68B70u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC667A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC670E0u;
    static constexpr ::std::uintptr_t kRva_m_ClearSelectableItem = 0xEC67340u;
    static constexpr ::std::uintptr_t kRva_m_AddSelectableItem = 0xEC67460u;
    static constexpr ::std::uintptr_t kRva_m_OnClickEmpty = 0xEC67090u;
    static constexpr ::std::uintptr_t kRva_m_TickFadeIn = 0xEC66EE0u;
    static constexpr ::std::uintptr_t kRva_InitChestBoardItem = 0xEC675E0u;
    static constexpr ::std::uintptr_t kRva_GetMonoItemList = 0xEC68350u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xEC68390u;
    static constexpr ::std::uintptr_t kRva_RefreshPosition = 0xEC68530u;
    static constexpr ::std::uintptr_t kRva_m_GetCellPostion = 0xEC68050u;
    static constexpr ::std::uintptr_t kRva_m_GetCellPostion_2 = 0xEC68660u;
    static constexpr ::std::uintptr_t kRva_m_GetPrefabIndex = 0xEC67F10u;
    static constexpr ::std::uintptr_t kRva_m_StartGetCellGameobject = 0xEC67C00u;
    static constexpr ::std::uintptr_t kRva_m_GetCellGameObject = 0xEC67FB0u;
    static constexpr ::std::uintptr_t kRva_m_EndGetCellGameObject = 0xEC68230u;
    static constexpr ::std::uintptr_t kRva_ClearCellGameObjectPool = 0xEC673D0u;
    static constexpr ::std::uintptr_t kRva_m_ChangeGameObjectLayer = 0xEC68120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRogueHexChessBoard_TypeDefinitionIndex = 72077u;
#pragma pack(push, 1)
class MonoRogueHexChessBoard : public ::UnityEngine::MonoBehaviour {
public:
    using ItemPool = ::RPG::Client::MonoRogueHexChessBoard__ItemPool;
    ::UnityEngine::EventSystems::PointerEventData* m_Pointer; // 0x18
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* m_UIRaycastResult; // 0x20
    ::Il2CppList<::RPG::Client::MonoRogueHexChessBoardItem*>* m_SelectableItems; // 0x28
    ::System::Boolean m_NeedTickFadeIn; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector2 StartHexDoubleWidthCoord; // 0x34
    ::UnityEngine::Vector2 StartPostion; // 0x3C
    ::UnityEngine::Vector2 Spacing; // 0x44
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::UnityEngine::GameObject*>* CellPrefabList; // 0x50
    ::UnityEngine::Vector2 CellSize; // 0x58
    ::Il2CppList<::RPG::Client::MonoRogueHexChessBoard__ItemPool*>* m_CellItemPools; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC68B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC667A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC670E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearSelectableItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearSelectableItem { static constexpr ::std::uintptr_t rva = 0xEC67340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearSelectableItem"; using Fn = Fn_m_ClearSelectableItem; };
    ::System::Void m_ClearSelectableItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CLEARSELECTABLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CLEARSELECTABLEITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSelectableItem = ::System::Void (*)(void*, ::RPG::Client::MonoRogueHexChessBoardItem*, const ::MethodInfo*);
    struct Hook_m_AddSelectableItem { static constexpr ::std::uintptr_t rva = 0xEC67460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSelectableItem"; using Fn = Fn_m_AddSelectableItem; };
    ::System::Void m_AddSelectableItem(::RPG::Client::MonoRogueHexChessBoardItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ADDSELECTABLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoRogueHexChessBoardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ADDSELECTABLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnClickEmpty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickEmpty { static constexpr ::std::uintptr_t rva = 0xEC67090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickEmpty"; using Fn = Fn_m_OnClickEmpty; };
    ::System::Void m_OnClickEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ONCLICKEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ONCLICKEMPTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickFadeIn { static constexpr ::std::uintptr_t rva = 0xEC66EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickFadeIn"; using Fn = Fn_m_TickFadeIn; };
    ::System::Void m_TickFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_TICKFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_TICKFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitChestBoardItem = ::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardDataItem*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_InitChestBoardItem { static constexpr ::std::uintptr_t rva = 0xEC675E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitChestBoardItem"; using Fn = Fn_InitChestBoardItem; };
    ::System::Void InitChestBoardItem(::RPG::Client::ChessRogueBoardDataItem* a1, ::Il2CppObject* a2, ::XLua::LuaTable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_INITCHESTBOARDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardDataItem*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_INITCHESTBOARDITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMonoItemList = ::Il2CppList<::RPG::Client::MonoRogueHexChessBoardItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonoItemList { static constexpr ::std::uintptr_t rva = 0xEC68350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonoItemList"; using Fn = Fn_GetMonoItemList; };
    ::Il2CppList<::RPG::Client::MonoRogueHexChessBoardItem*>* GetMonoItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETMONOITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonoRogueHexChessBoardItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETMONOITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xEC68390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_PLAYFADEIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshPosition = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*);
    struct Hook_RefreshPosition { static constexpr ::std::uintptr_t rva = 0xEC68530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPosition"; using Fn = Fn_RefreshPosition; };
    ::System::Void RefreshPosition(::UnityEngine::RectTransform* a1, ::RPG::Client::ChessRogueBoardCellDataItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_REFRESHPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_REFRESHPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCellPostion = ::UnityEngine::Vector2 (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*);
    struct Hook_m_GetCellPostion { static constexpr ::std::uintptr_t rva = 0xEC68050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCellPostion"; using Fn = Fn_m_GetCellPostion; };
    ::UnityEngine::Vector2 m_GetCellPostion(::RPG::Client::ChessRogueBoardCellDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETCELLPOSTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETCELLPOSTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCellPostion_2 = ::UnityEngine::Vector2 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetCellPostion_2 { static constexpr ::std::uintptr_t rva = 0xEC68660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCellPostion"; using Fn = Fn_m_GetCellPostion_2; };
    ::UnityEngine::Vector2 m_GetCellPostion_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETCELLPOSTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETCELLPOSTION_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetPrefabIndex = ::System::Int32 (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*);
    struct Hook_m_GetPrefabIndex { static constexpr ::std::uintptr_t rva = 0xEC67F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrefabIndex"; using Fn = Fn_m_GetPrefabIndex; };
    ::System::Int32 m_GetPrefabIndex(::RPG::Client::ChessRogueBoardCellDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETPREFABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETPREFABINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartGetCellGameobject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartGetCellGameobject { static constexpr ::std::uintptr_t rva = 0xEC67C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartGetCellGameobject"; using Fn = Fn_m_StartGetCellGameobject; };
    ::System::Void m_StartGetCellGameobject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_STARTGETCELLGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_STARTGETCELLGAMEOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCellGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_GetCellGameObject { static constexpr ::std::uintptr_t rva = 0xEC67FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCellGameObject"; using Fn = Fn_m_GetCellGameObject; };
    ::UnityEngine::GameObject* m_GetCellGameObject(::System::Int32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETCELLGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_GETCELLGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_EndGetCellGameObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndGetCellGameObject { static constexpr ::std::uintptr_t rva = 0xEC68230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndGetCellGameObject"; using Fn = Fn_m_EndGetCellGameObject; };
    ::System::Void m_EndGetCellGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ENDGETCELLGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ENDGETCELLGAMEOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCellGameObjectPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCellGameObjectPool { static constexpr ::std::uintptr_t rva = 0xEC673D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCellGameObjectPool"; using Fn = Fn_ClearCellGameObjectPool; };
    ::System::Void ClearCellGameObjectPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CLEARCELLGAMEOBJECTPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CLEARCELLGAMEOBJECTPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ChangeGameObjectLayer = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_ChangeGameObjectLayer { static constexpr ::std::uintptr_t rva = 0xEC68120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeGameObjectLayer"; using Fn = Fn_m_ChangeGameObjectLayer; };
    ::System::Void m_ChangeGameObjectLayer(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CHANGEGAMEOBJECTLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_CHANGEGAMEOBJECTLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRogueHexChessBoard) == 0x68, "MonoRogueHexChessBoard size mismatch");
static_assert(offsetof(MonoRogueHexChessBoard, m_Pointer) == 0x18, "MonoRogueHexChessBoard.m_Pointer offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard, m_UIRaycastResult) == 0x20, "MonoRogueHexChessBoard.m_UIRaycastResult offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard, m_SelectableItems) == 0x28, "MonoRogueHexChessBoard.m_SelectableItems offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard, m_NeedTickFadeIn) == 0x30, "MonoRogueHexChessBoard.m_NeedTickFadeIn offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard, StartHexDoubleWidthCoord) == 0x34, "MonoRogueHexChessBoard.StartHexDoubleWidthCoord offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard, StartPostion) == 0x3C, "MonoRogueHexChessBoard.StartPostion offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard, Spacing) == 0x44, "MonoRogueHexChessBoard.Spacing offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard, CellPrefabList) == 0x50, "MonoRogueHexChessBoard.CellPrefabList offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard, CellSize) == 0x58, "MonoRogueHexChessBoard.CellSize offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard, m_CellItemPools) == 0x60, "MonoRogueHexChessBoard.m_CellItemPools offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
