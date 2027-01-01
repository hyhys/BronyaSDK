#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB40B0)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xDDB4980)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_INIT_OFFSET UNITYSDK_OFFSET(0xDDB4A30)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_INITCHIMERALIST_OFFSET UNITYSDK_OFFSET(0xDDB4AB0)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_SORTCHIMERAGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xDDB5260)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_ADDCHIMERAGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDDB4F20)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_INITITEMLIST_OFFSET UNITYSDK_OFFSET(0xDDB4E10)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_SORTITEMGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xDDB5690)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_ADDGROUPITEM_OFFSET UNITYSDK_OFFSET(0xDDB54C0)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_GET_TABNAME_OFFSET UNITYSDK_OFFSET(0xDDB5840)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_SET_TABNAME_OFFSET UNITYSDK_OFFSET(0xDDB5850)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelAchievementDataGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65916u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextIDDict = 0x10u;
    static constexpr ::std::size_t kField_m_ChimeraGroupIDList = 0x18u;
    static constexpr ::std::size_t kField_m_ItemGroupIDDict = 0x20u;
    static constexpr ::std::size_t kField_ItemList = 0x28u;
    static constexpr ::std::size_t kField_m_ChimeraBattleGroupIDList = 0x30u;
    static constexpr ::std::size_t kField_m_ItemBattleGroupIDDict = 0x38u;
    static constexpr ::std::size_t kField_ChimeraList = 0x40u;
    static constexpr ::std::size_t kField_m_SpecialChimeraGroupIDList = 0x48u;
    static constexpr ::std::size_t kField_m_SpecialItemGroupIDDict = 0x50u;
    static constexpr ::std::size_t kField_m_TabIndex = 0x58u;
    static constexpr ::std::size_t kField_m_TabName_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_MasterID = 0x70u;
    static constexpr ::std::size_t kField_m_IsInBattle = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB40B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDB4980u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDDB4A30u;
    static constexpr ::std::uintptr_t kRva_m_InitChimeraList = 0xDDB4AB0u;
    static constexpr ::std::uintptr_t kRva_m_SortChimeraGroupDataList = 0xDDB5260u;
    static constexpr ::std::uintptr_t kRva_m_AddChimeraGroupData = 0xDDB4F20u;
    static constexpr ::std::uintptr_t kRva_m_InitItemList = 0xDDB4E10u;
    static constexpr ::std::uintptr_t kRva_m_SortItemGroupDataList = 0xDDB5690u;
    static constexpr ::std::uintptr_t kRva_m_AddGroupItem = 0xDDB54C0u;
    static constexpr ::std::uintptr_t kRva_get_TabName = 0xDDB5840u;
    static constexpr ::std::uintptr_t kRva_set_TabName = 0xDDB5850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelAchievementDataGroup_TypeDefinitionIndex = 65916u;
#pragma pack(push, 1)
class ChimeraDuelAchievementDataGroup : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraDuelAchievementDataGroup__u_u_c;
    ::Il2CppArray<::RPG::Client::TextID>* m_TextIDDict; // 0x10
    ::Il2CppArray<::System::UInt32>* m_ChimeraGroupIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* m_ItemGroupIDDict; // 0x20
    ::Il2CppList<::RPG::Client::ChimeraDuelItemData*>* ItemList; // 0x28
    ::Il2CppArray<::System::UInt32>* m_ChimeraBattleGroupIDList; // 0x30
    ::Il2CppArray<::System::UInt32>* m_ItemBattleGroupIDDict; // 0x38
    ::Il2CppList<::RPG::Client::ChimeraDuelChimeraData*>* ChimeraList; // 0x40
    ::Il2CppArray<::System::UInt32>* m_SpecialChimeraGroupIDList; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_SpecialItemGroupIDDict; // 0x50
    ::System::Int32 m_TabIndex; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID m_TabName_k_u_BackingField; // 0x60
    ::System::UInt32 m_MasterID; // 0x70
    ::System::Boolean m_IsInBattle; // 0x74
    ::std::uint8_t _tail_pad_0x75[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelAchievementDataGroup* (*)(::System::Int32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDB4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelAchievementDataGroup* Create(::System::Int32 a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelAchievementDataGroup* (*)(::System::Int32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDDB4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitChimeraList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChimeraList { static constexpr ::std::uintptr_t rva = 0xDDB4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChimeraList"; using Fn = Fn_m_InitChimeraList; };
    ::System::Void m_InitChimeraList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_INITCHIMERALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_INITCHIMERALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortChimeraGroupDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortChimeraGroupDataList { static constexpr ::std::uintptr_t rva = 0xDDB5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortChimeraGroupDataList"; using Fn = Fn_m_SortChimeraGroupDataList; };
    ::System::Void m_SortChimeraGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_SORTCHIMERAGROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_SORTCHIMERAGROUPDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddChimeraGroupData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddChimeraGroupData { static constexpr ::std::uintptr_t rva = 0xDDB4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddChimeraGroupData"; using Fn = Fn_m_AddChimeraGroupData; };
    ::System::Void m_AddChimeraGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_ADDCHIMERAGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_ADDCHIMERAGROUPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitItemList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitItemList { static constexpr ::std::uintptr_t rva = 0xDDB4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitItemList"; using Fn = Fn_m_InitItemList; };
    ::System::Void m_InitItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_INITITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_INITITEMLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortItemGroupDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortItemGroupDataList { static constexpr ::std::uintptr_t rva = 0xDDB5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortItemGroupDataList"; using Fn = Fn_m_SortItemGroupDataList; };
    ::System::Void m_SortItemGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_SORTITEMGROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_SORTITEMGROUPDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddGroupItem = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddGroupItem { static constexpr ::std::uintptr_t rva = 0xDDB54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddGroupItem"; using Fn = Fn_m_AddGroupItem; };
    ::System::Void m_AddGroupItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_ADDGROUPITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_ADDGROUPITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TabName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabName { static constexpr ::std::uintptr_t rva = 0xDDB5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabName"; using Fn = Fn_get_TabName; };
    ::RPG::Client::TextID get_TabName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_GET_TABNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_GET_TABNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TabName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TabName { static constexpr ::std::uintptr_t rva = 0xDDB5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TabName"; using Fn = Fn_set_TabName; };
    ::System::Void set_TabName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_SET_TABNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_SET_TABNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelAchievementDataGroup) == 0x78, "ChimeraDuelAchievementDataGroup size mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_TextIDDict) == 0x10, "ChimeraDuelAchievementDataGroup.m_TextIDDict offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_ChimeraGroupIDList) == 0x18, "ChimeraDuelAchievementDataGroup.m_ChimeraGroupIDList offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_ItemGroupIDDict) == 0x20, "ChimeraDuelAchievementDataGroup.m_ItemGroupIDDict offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, ItemList) == 0x28, "ChimeraDuelAchievementDataGroup.ItemList offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_ChimeraBattleGroupIDList) == 0x30, "ChimeraDuelAchievementDataGroup.m_ChimeraBattleGroupIDList offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_ItemBattleGroupIDDict) == 0x38, "ChimeraDuelAchievementDataGroup.m_ItemBattleGroupIDDict offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, ChimeraList) == 0x40, "ChimeraDuelAchievementDataGroup.ChimeraList offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_SpecialChimeraGroupIDList) == 0x48, "ChimeraDuelAchievementDataGroup.m_SpecialChimeraGroupIDList offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_SpecialItemGroupIDDict) == 0x50, "ChimeraDuelAchievementDataGroup.m_SpecialItemGroupIDDict offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_TabIndex) == 0x58, "ChimeraDuelAchievementDataGroup.m_TabIndex offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_TabName_k_u_BackingField) == 0x60, "ChimeraDuelAchievementDataGroup.m_TabName_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_MasterID) == 0x70, "ChimeraDuelAchievementDataGroup.m_MasterID offset mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataGroup, m_IsInBattle) == 0x74, "ChimeraDuelAchievementDataGroup.m_IsInBattle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
