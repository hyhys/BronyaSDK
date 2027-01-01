#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gd/GDHLDNFLOOF.h"

#define RPG_CLIENT_CHESSROGUEAREADATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD33A90)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDD33AA0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD33AD0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xDD33C40)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_SYNCGAMEPLAYINFO_OFFSET UNITYSDK_OFFSET(0xDD33EC0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_SYNCUNLOCKEDINFO_OFFSET UNITYSDK_OFFSET(0xDD33F50)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GETLAYERDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD33FC0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_CLIENTUPDATESTATUS_OFFSET UNITYSDK_OFFSET(0xDD340C0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_CLEARLAYERS_OFFSET UNITYSDK_OFFSET(0xDD34110)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GETFIRSTPASSREWARDLIST_OFFSET UNITYSDK_OFFSET(0xDD341B0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xDD34350)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xDD34360)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LAYERITEMLIST_OFFSET UNITYSDK_OFFSET(0xDD34370)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_LAYERITEMLIST_OFFSET UNITYSDK_OFFSET(0xDD34380)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LAYERIDARRAY_OFFSET UNITYSDK_OFFSET(0xDD34390)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_RECOMMENDLEVEL_OFFSET UNITYSDK_OFFSET(0xDD34570)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_FIRSTREWARDID_OFFSET UNITYSDK_OFFSET(0xDD34220)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREANAMEID_OFFSET UNITYSDK_OFFSET(0xDD346A0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREADESCID_OFFSET UNITYSDK_OFFSET(0xDD34810)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREAGROUPID_OFFSET UNITYSDK_OFFSET(0xDD34980)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xDD34AB0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_RECOMMENDPROPERTIES_OFFSET UNITYSDK_OFFSET(0xDD34BE0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_DISPLAYMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xDD34C90)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_MONSTERDROPITEMS_OFFSET UNITYSDK_OFFSET(0xDD34F60)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ROGUESUBMODE_OFFSET UNITYSDK_OFFSET(0xDD35010)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ROGUEDLCAREAROW_OFFSET UNITYSDK_OFFSET(0xDD34500)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xDD35140)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ISFIRSTREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDD351C0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_ISFIRSTREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDD351D0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDD351E0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDD351F0)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LEVELSTATUS_OFFSET UNITYSDK_OFFSET(0xDD35200)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_LEVELSTATUS_OFFSET UNITYSDK_OFFSET(0xDD35210)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ISHARD_OFFSET UNITYSDK_OFFSET(0xDD35220)
#define RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LEVELSCORE_OFFSET UNITYSDK_OFFSET(0xDD35280)

namespace RPG::Client {
namespace offsets {
struct ChessRogueAreaDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70048u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_LayerItemList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DisplayMonsterData = 0x20u;
    static constexpr ::std::size_t kField_m_LevelStatus_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsFirstRewardTaken_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_m_IsHard = 0x2Eu;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD33A90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDD33AA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD33AD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDD33C40u;
    static constexpr ::std::uintptr_t kRva_SyncGameplayInfo = 0xDD33EC0u;
    static constexpr ::std::uintptr_t kRva_SyncUnlockedInfo = 0xDD33F50u;
    static constexpr ::std::uintptr_t kRva_GetLayerDataItem = 0xDD33FC0u;
    static constexpr ::std::uintptr_t kRva_ClientUpdateStatus = 0xDD340C0u;
    static constexpr ::std::uintptr_t kRva_ClearLayers = 0xDD34110u;
    static constexpr ::std::uintptr_t kRva_GetFirstPassRewardList = 0xDD341B0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xDD34350u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xDD34360u;
    static constexpr ::std::uintptr_t kRva_get_LayerItemList = 0xDD34370u;
    static constexpr ::std::uintptr_t kRva_set_LayerItemList = 0xDD34380u;
    static constexpr ::std::uintptr_t kRva_get_LayerIDArray = 0xDD34390u;
    static constexpr ::std::uintptr_t kRva_get_RecommendLevel = 0xDD34570u;
    static constexpr ::std::uintptr_t kRva_get_FirstRewardID = 0xDD34220u;
    static constexpr ::std::uintptr_t kRva_get_AreaNameID = 0xDD346A0u;
    static constexpr ::std::uintptr_t kRva_get_AreaDescID = 0xDD34810u;
    static constexpr ::std::uintptr_t kRva_get_AreaGroupID = 0xDD34980u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xDD34AB0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendProperties = 0xDD34BE0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayMonsterData = 0xDD34C90u;
    static constexpr ::std::uintptr_t kRva_get_MonsterDropItems = 0xDD34F60u;
    static constexpr ::std::uintptr_t kRva_get_RogueSubMode = 0xDD35010u;
    static constexpr ::std::uintptr_t kRva_get_RogueDLCAreaRow = 0xDD34500u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xDD35140u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstRewardTaken = 0xDD351C0u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstRewardTaken = 0xDD351D0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xDD351E0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xDD351F0u;
    static constexpr ::std::uintptr_t kRva_get_LevelStatus = 0xDD35200u;
    static constexpr ::std::uintptr_t kRva_set_LevelStatus = 0xDD35210u;
    static constexpr ::std::uintptr_t kRva_get_IsHard = 0xDD35220u;
    static constexpr ::std::uintptr_t kRva_get_LevelScore = 0xDD35280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueAreaDataItem_TypeDefinitionIndex = 70048u;
#pragma pack(push, 1)
class ChessRogueAreaDataItem : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ChessRogueAreaDataItem__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ChessRogueAreaDataItem__u_u_c_u_DisplayClass6_0;
    ::RPG::GameCore::RogueDLCAreaRow* m_Row; // 0x10
    ::Il2CppList<::RPG::Client::ChessRogueAreaLayerDataItem*>* m_LayerItemList_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::MonsterData*>* m_DisplayMonsterData; // 0x20
    ::GDHLDNFLOOF m_LevelStatus_k_u_BackingField; // 0x28
    ::System::Boolean m_IsFirstRewardTaken_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x2D
    ::System::Boolean m_IsHard; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD33A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::RogueDLCAreaRow*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDD33AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::RogueDLCAreaRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueDLCAreaRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD33AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::LKPCDHCKHKP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDD33C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::LKPCDHCKHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LKPCDHCKHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncGameplayInfo = ::System::Void (*)(void*, ::HIMJKAMHLMJ*, const ::MethodInfo*);
    struct Hook_SyncGameplayInfo { static constexpr ::std::uintptr_t rva = 0xDD33EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGameplayInfo"; using Fn = Fn_SyncGameplayInfo; };
    ::System::Void SyncGameplayInfo(::HIMJKAMHLMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_SYNCGAMEPLAYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIMJKAMHLMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_SYNCGAMEPLAYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUnlockedInfo = ::System::Void (*)(void*, ::LGHPBNIKMGI*, const ::MethodInfo*);
    struct Hook_SyncUnlockedInfo { static constexpr ::std::uintptr_t rva = 0xDD33F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlockedInfo"; using Fn = Fn_SyncUnlockedInfo; };
    ::System::Void SyncUnlockedInfo(::LGHPBNIKMGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_SYNCUNLOCKEDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGHPBNIKMGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_SYNCUNLOCKEDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayerDataItem = ::RPG::Client::ChessRogueAreaLayerDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLayerDataItem { static constexpr ::std::uintptr_t rva = 0xDD33FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerDataItem"; using Fn = Fn_GetLayerDataItem; };
    ::RPG::Client::ChessRogueAreaLayerDataItem* GetLayerDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GETLAYERDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueAreaLayerDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GETLAYERDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClientUpdateStatus = ::System::Void (*)(void*, ::GDHLDNFLOOF, const ::MethodInfo*);
    struct Hook_ClientUpdateStatus { static constexpr ::std::uintptr_t rva = 0xDD340C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientUpdateStatus"; using Fn = Fn_ClientUpdateStatus; };
    ::System::Void ClientUpdateStatus(::GDHLDNFLOOF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_CLIENTUPDATESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDHLDNFLOOF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_CLIENTUPDATESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearLayers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLayers { static constexpr ::std::uintptr_t rva = 0xDD34110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLayers"; using Fn = Fn_ClearLayers; };
    ::System::Void ClearLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_CLEARLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_CLEARLAYERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstPassRewardList = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstPassRewardList { static constexpr ::std::uintptr_t rva = 0xDD341B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstPassRewardList"; using Fn = Fn_GetFirstPassRewardList; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetFirstPassRewardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GETFIRSTPASSREWARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GETFIRSTPASSREWARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xDD34350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xDD34360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerItemList = ::Il2CppList<::RPG::Client::ChessRogueAreaLayerDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerItemList { static constexpr ::std::uintptr_t rva = 0xDD34370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerItemList"; using Fn = Fn_get_LayerItemList; };
    ::Il2CppList<::RPG::Client::ChessRogueAreaLayerDataItem*>* get_LayerItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LAYERITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueAreaLayerDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LAYERITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LayerItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueAreaLayerDataItem*>*, const ::MethodInfo*);
    struct Hook_set_LayerItemList { static constexpr ::std::uintptr_t rva = 0xDD34380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LayerItemList"; using Fn = Fn_set_LayerItemList; };
    ::System::Void set_LayerItemList(::Il2CppList<::RPG::Client::ChessRogueAreaLayerDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_LAYERITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueAreaLayerDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_LAYERITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerIDArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerIDArray { static constexpr ::std::uintptr_t rva = 0xDD34390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerIDArray"; using Fn = Fn_get_LayerIDArray; };
    ::Il2CppArray<::System::UInt32>* get_LayerIDArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LAYERIDARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LAYERIDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendLevel { static constexpr ::std::uintptr_t rva = 0xDD34570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendLevel"; using Fn = Fn_get_RecommendLevel; };
    ::System::UInt32 get_RecommendLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_RECOMMENDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_RECOMMENDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstRewardID { static constexpr ::std::uintptr_t rva = 0xDD34220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstRewardID"; using Fn = Fn_get_FirstRewardID; };
    ::System::UInt32 get_FirstRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_FIRSTREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_FIRSTREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaNameID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaNameID { static constexpr ::std::uintptr_t rva = 0xDD346A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaNameID"; using Fn = Fn_get_AreaNameID; };
    ::RPG::Client::TextID get_AreaNameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREANAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREANAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaDescID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaDescID { static constexpr ::std::uintptr_t rva = 0xDD34810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaDescID"; using Fn = Fn_get_AreaDescID; };
    ::RPG::Client::TextID get_AreaDescID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREADESCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREADESCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaGroupID = ::RPG::GameCore::ChessRogueAreaGroupID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaGroupID { static constexpr ::std::uintptr_t rva = 0xDD34980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaGroupID"; using Fn = Fn_get_AreaGroupID; };
    ::RPG::GameCore::ChessRogueAreaGroupID get_AreaGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREAGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChessRogueAreaGroupID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_AREAGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xDD34AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendProperties = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendProperties { static constexpr ::std::uintptr_t rva = 0xDD34BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendProperties"; using Fn = Fn_get_RecommendProperties; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_RecommendProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_RECOMMENDPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_RECOMMENDPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayMonsterData = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayMonsterData { static constexpr ::std::uintptr_t rva = 0xDD34C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayMonsterData"; using Fn = Fn_get_DisplayMonsterData; };
    ::Il2CppList<::RPG::Client::MonsterData*>* get_DisplayMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_DISPLAYMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_DISPLAYMONSTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterDropItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterDropItems { static constexpr ::std::uintptr_t rva = 0xDD34F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterDropItems"; using Fn = Fn_get_MonsterDropItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_MonsterDropItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_MONSTERDROPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_MONSTERDROPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueSubMode = ::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueSubMode { static constexpr ::std::uintptr_t rva = 0xDD35010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueSubMode"; using Fn = Fn_get_RogueSubMode; };
    ::RPG::GameCore::RogueSubMode get_RogueSubMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ROGUESUBMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ROGUESUBMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueDLCAreaRow = ::RPG::GameCore::RogueDLCAreaRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueDLCAreaRow { static constexpr ::std::uintptr_t rva = 0xDD34500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueDLCAreaRow"; using Fn = Fn_get_RogueDLCAreaRow; };
    ::RPG::GameCore::RogueDLCAreaRow* get_RogueDLCAreaRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ROGUEDLCAREAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDLCAreaRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ROGUEDLCAREAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xDD35140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstRewardTaken { static constexpr ::std::uintptr_t rva = 0xDD351C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstRewardTaken"; using Fn = Fn_get_IsFirstRewardTaken; };
    ::System::Boolean get_IsFirstRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ISFIRSTREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ISFIRSTREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstRewardTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstRewardTaken { static constexpr ::std::uintptr_t rva = 0xDD351D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstRewardTaken"; using Fn = Fn_set_IsFirstRewardTaken; };
    ::System::Void set_IsFirstRewardTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_ISFIRSTREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_ISFIRSTREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDD351E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDD351F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelStatus = ::GDHLDNFLOOF (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelStatus { static constexpr ::std::uintptr_t rva = 0xDD35200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelStatus"; using Fn = Fn_get_LevelStatus; };
    ::GDHLDNFLOOF get_LevelStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LEVELSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GDHLDNFLOOF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LEVELSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelStatus = ::System::Void (*)(void*, ::GDHLDNFLOOF, const ::MethodInfo*);
    struct Hook_set_LevelStatus { static constexpr ::std::uintptr_t rva = 0xDD35210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelStatus"; using Fn = Fn_set_LevelStatus; };
    ::System::Void set_LevelStatus(::GDHLDNFLOOF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_LEVELSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDHLDNFLOOF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_SET_LEVELSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHard { static constexpr ::std::uintptr_t rva = 0xDD35220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHard"; using Fn = Fn_get_IsHard; };
    ::System::Boolean get_IsHard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ISHARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_ISHARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelScore { static constexpr ::std::uintptr_t rva = 0xDD35280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelScore"; using Fn = Fn_get_LevelScore; };
    ::System::UInt32 get_LevelScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LEVELSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREADATAITEM_GET_LEVELSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueAreaDataItem) == 0x38, "ChessRogueAreaDataItem size mismatch");
static_assert(offsetof(ChessRogueAreaDataItem, m_Row) == 0x10, "ChessRogueAreaDataItem.m_Row offset mismatch");
static_assert(offsetof(ChessRogueAreaDataItem, m_LayerItemList_k_u_BackingField) == 0x18, "ChessRogueAreaDataItem.m_LayerItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueAreaDataItem, m_DisplayMonsterData) == 0x20, "ChessRogueAreaDataItem.m_DisplayMonsterData offset mismatch");
static_assert(offsetof(ChessRogueAreaDataItem, m_LevelStatus_k_u_BackingField) == 0x28, "ChessRogueAreaDataItem.m_LevelStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueAreaDataItem, m_IsFirstRewardTaken_k_u_BackingField) == 0x2C, "ChessRogueAreaDataItem.m_IsFirstRewardTaken_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueAreaDataItem, m_IsUnlocked_k_u_BackingField) == 0x2D, "ChessRogueAreaDataItem.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueAreaDataItem, m_IsHard) == 0x2E, "ChessRogueAreaDataItem.m_IsHard offset mismatch");
static_assert(offsetof(ChessRogueAreaDataItem, m_AreaID_k_u_BackingField) == 0x30, "ChessRogueAreaDataItem.m_AreaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
