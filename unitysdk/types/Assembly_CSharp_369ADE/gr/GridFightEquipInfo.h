#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE460B00)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE460F50)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_INIT_OFFSET_2 UNITYSDK_OFFSET(0xE460F90)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE461130)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE461450)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETROLEEQUIPS_OFFSET UNITYSDK_OFFSET(0xE461570)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPBYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE461710)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSBYITEMID_OFFSET UNITYSDK_OFFSET(0xE461850)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSCANDRESSTOROLEBYITEMID_OFFSET UNITYSDK_OFFSET(0xE461930)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSBYPRED_OFFSET UNITYSDK_OFFSET(0xE45EEF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSCOUNTBYITEMID_OFFSET UNITYSDK_OFFSET(0xE461A10)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE45A2E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_CONTAINSEQUIPID_OFFSET UNITYSDK_OFFSET(0xE461B10)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE461E00)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xE461E90)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_SYNCREMOVE_OFFSET UNITYSDK_OFFSET(0xE462C30)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETITEM_OFFSET UNITYSDK_OFFSET(0xE461760)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_ADDITEM_OFFSET UNITYSDK_OFFSET(0xE462850)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0xE463180)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0xE4614F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_ONFINANCINGMODIFIERCHANGE_OFFSET UNITYSDK_OFFSET(0xE463210)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETSERVERDATAUIDS_OFFSET UNITYSDK_OFFSET(0xE463650)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GET_ALLEQUIPS_OFFSET UNITYSDK_OFFSET(0xE463B60)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GET_IDLEEQUIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE463BF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_TRYDRESSEQUIPTOROLE_OFFSET UNITYSDK_OFFSET(0xE463D60)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_CANDRESSEQUIPTOROLE_OFFSET UNITYSDK_OFFSET(0xE464140)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_ONDRESSEQUIPRSP_OFFSET UNITYSDK_OFFSET(0xE464490)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_TRYCRAFTEQUIP_OFFSET UNITYSDK_OFFSET(0xE45C710)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_ONCRAFTEQUIPRSP_OFFSET UNITYSDK_OFFSET(0xE4644F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPRECOMMENDROLEIDLIST_OFFSET UNITYSDK_OFFSET(0xE464550)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_MERGESAMEAVATARROLEIDS_OFFSET UNITYSDK_OFFSET(0xE466100)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETOWNEDROLEPRIORITY_OFFSET UNITYSDK_OFFSET(0xE4665A0)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_GET_CURGAMESESSION_OFFSET UNITYSDK_OFFSET(0xE465940)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67740u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipItemDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_Comparer = 0x18u;
    static constexpr ::std::size_t kField_m_DressEquipRspPromise = 0x20u;
    static constexpr ::std::size_t kField_m_EquipListHelper = 0x28u;
    static constexpr ::std::size_t kField_m_EquipDressConstraits = 0x30u;
    static constexpr ::std::size_t kField_m_Collector = 0x38u;
    static constexpr ::std::size_t kField_m_CraftEquipRspPromise = 0x40u;
    static constexpr ::std::size_t kField_m_RecommendCandidateRoleIDs = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE460B00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE460F50u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0xE460F90u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE461130u;
    static constexpr int kSlot_SetCollector = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE461450u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GetRoleEquips = 0xE461570u;
    static constexpr ::std::uintptr_t kRva_GetEquipByUniqueID = 0xE461710u;
    static constexpr ::std::uintptr_t kRva_GetEquipsByItemID = 0xE461850u;
    static constexpr ::std::uintptr_t kRva_GetEquipsCanDressToRoleByItemID = 0xE461930u;
    static constexpr ::std::uintptr_t kRva_GetEquipsByPred = 0xE45EEF0u;
    static constexpr ::std::uintptr_t kRva_GetEquipsCountByItemID = 0xE461A10u;
    static constexpr ::std::uintptr_t kRva_GetEquipCount = 0xE45A2E0u;
    static constexpr ::std::uintptr_t kRva_ContainsEquipID = 0xE461B10u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE461E00u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xE461E90u;
    static constexpr ::std::uintptr_t kRva_SyncRemove = 0xE462C30u;
    static constexpr ::std::uintptr_t kRva_m_GetItem = 0xE461760u;
    static constexpr ::std::uintptr_t kRva_m_AddItem = 0xE462850u;
    static constexpr ::std::uintptr_t kRva_m_RemoveItem = 0xE463180u;
    static constexpr ::std::uintptr_t kRva_m_ClearItems = 0xE4614F0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinancingModifierChange = 0xE463210u;
    static constexpr ::std::uintptr_t kRva_m_GetServerDataUIDs = 0xE463650u;
    static constexpr ::std::uintptr_t kRva_get_AllEquips = 0xE463B60u;
    static constexpr ::std::uintptr_t kRva_get_IdleEquipCount = 0xE463BF0u;
    static constexpr ::std::uintptr_t kRva_TryDressEquipToRole = 0xE463D60u;
    static constexpr ::std::uintptr_t kRva_CanDressEquipToRole = 0xE464140u;
    static constexpr ::std::uintptr_t kRva_OnDressEquipRsp = 0xE464490u;
    static constexpr ::std::uintptr_t kRva_TryCraftEquip = 0xE45C710u;
    static constexpr ::std::uintptr_t kRva_OnCraftEquipRsp = 0xE4644F0u;
    static constexpr ::std::uintptr_t kRva_GetEquipRecommendRoleIDList = 0xE464550u;
    static constexpr ::std::uintptr_t kRva_m_MergeSameAvatarRoleIDs = 0xE466100u;
    static constexpr ::std::uintptr_t kRva_m_GetOwnedRolePriority = 0xE4665A0u;
    static constexpr ::std::uintptr_t kRva_get_u_CurGameSession = 0xE465940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipInfo_TypeDefinitionIndex = 67740u;
#pragma pack(push, 1)
class GridFightEquipInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightEquipInfo__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::GridFightEquipInfo__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::GridFightEquipInfo__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass37_0 = ::RPG::Client::GridFightEquipInfo__u_u_c_u_DisplayClass37_0;
    using u_u_c_u_DisplayClass37_1 = ::RPG::Client::GridFightEquipInfo__u_u_c_u_DisplayClass37_1;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightEquipInfo__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::GridFightEquipInfo__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::GridFightEquipInfo__u_u_c_u_DisplayClass8_0;
    ::Il2CppObject* EquipItemDataDict; // 0x10
    ::INFGDNHDOLB* m_Comparer; // 0x18
    ::Il2CppObject* m_DressEquipRspPromise; // 0x20
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_EquipListHelper; // 0x28
    ::Il2CppList<::DLDENAECKHF*>* m_EquipDressConstraits; // 0x30
    ::FBFODNFGMKG* m_Collector; // 0x38
    ::Il2CppObject* m_CraftEquipRspPromise; // 0x40
    ::Il2CppObject* m_RecommendCandidateRoleIDs; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE460B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE460F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init_2 = ::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0xE460F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    ::System::Void Init_2(::RPG::Client::GridFightModifierInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_INIT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE461130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCollector(::FBFODNFGMKG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE461450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetRoleEquips = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleEquips { static constexpr ::std::uintptr_t rva = 0xE461570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleEquips"; using Fn = Fn_GetRoleEquips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* GetRoleEquips(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETROLEEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETROLEEQUIPS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipByUniqueID = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipByUniqueID { static constexpr ::std::uintptr_t rva = 0xE461710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipByUniqueID"; using Fn = Fn_GetEquipByUniqueID; };
    ::RPG::Client::GridFightEquipItemData* GetEquipByUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPBYUNIQUEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPBYUNIQUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipsByItemID = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipsByItemID { static constexpr ::std::uintptr_t rva = 0xE461850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipsByItemID"; using Fn = Fn_GetEquipsByItemID; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* GetEquipsByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipsCanDressToRoleByItemID = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipsCanDressToRoleByItemID { static constexpr ::std::uintptr_t rva = 0xE461930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipsCanDressToRoleByItemID"; using Fn = Fn_GetEquipsCanDressToRoleByItemID; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* GetEquipsCanDressToRoleByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSCANDRESSTOROLEBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSCANDRESSTOROLEBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipsByPred = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEquipsByPred { static constexpr ::std::uintptr_t rva = 0xE45EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipsByPred"; using Fn = Fn_GetEquipsByPred; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* GetEquipsByPred(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSBYPRED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSBYPRED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipsCountByItemID = ::System::Int32 (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetEquipsCountByItemID { static constexpr ::std::uintptr_t rva = 0xE461A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipsCountByItemID"; using Fn = Fn_GetEquipsCountByItemID; };
    ::System::Int32 GetEquipsCountByItemID(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSCOUNTBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPSCOUNTBYITEMID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEquipCount = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEquipCount { static constexpr ::std::uintptr_t rva = 0xE45A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipCount"; using Fn = Fn_GetEquipCount; };
    ::System::Int32 GetEquipCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsEquipID = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ContainsEquipID { static constexpr ::std::uintptr_t rva = 0xE461B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsEquipID"; using Fn = Fn_ContainsEquipID; };
    ::System::Boolean ContainsEquipID(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_CONTAINSEQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_CONTAINSEQUIPID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE461E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xE461E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRemove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncRemove { static constexpr ::std::uintptr_t rva = 0xE462C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRemove"; using Fn = Fn_SyncRemove; };
    ::System::Void SyncRemove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_SYNCREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_SYNCREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetItem = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetItem { static constexpr ::std::uintptr_t rva = 0xE461760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetItem"; using Fn = Fn_m_GetItem; };
    ::RPG::Client::GridFightEquipItemData* m_GetItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddItem = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_AddItem { static constexpr ::std::uintptr_t rva = 0xE462850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItem"; using Fn = Fn_m_AddItem; };
    ::System::Void m_AddItem(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_ADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveItem = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveItem { static constexpr ::std::uintptr_t rva = 0xE463180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveItem"; using Fn = Fn_m_RemoveItem; };
    ::System::Void m_RemoveItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_REMOVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_REMOVEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearItems { static constexpr ::std::uintptr_t rva = 0xE4614F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearItems"; using Fn = Fn_m_ClearItems; };
    ::System::Void m_ClearItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_CLEARITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_CLEARITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinancingModifierChange = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_m_OnFinancingModifierChange { static constexpr ::std::uintptr_t rva = 0xE463210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinancingModifierChange"; using Fn = Fn_m_OnFinancingModifierChange; };
    ::System::Void m_OnFinancingModifierChange(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_ONFINANCINGMODIFIERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_ONFINANCINGMODIFIERCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetServerDataUIDs = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetServerDataUIDs { static constexpr ::std::uintptr_t rva = 0xE463650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetServerDataUIDs"; using Fn = Fn_m_GetServerDataUIDs; };
    ::Il2CppObject* m_GetServerDataUIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETSERVERDATAUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETSERVERDATAUIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllEquips = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllEquips { static constexpr ::std::uintptr_t rva = 0xE463B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllEquips"; using Fn = Fn_get_AllEquips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_AllEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GET_ALLEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GET_ALLEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IdleEquipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdleEquipCount { static constexpr ::std::uintptr_t rva = 0xE463BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdleEquipCount"; using Fn = Fn_get_IdleEquipCount; };
    ::System::Int32 get_IdleEquipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GET_IDLEEQUIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GET_IDLEEQUIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryDressEquipToRole = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::DMGOKGLBNJJ, const ::MethodInfo*);
    struct Hook_TryDressEquipToRole { static constexpr ::std::uintptr_t rva = 0xE463D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDressEquipToRole"; using Fn = Fn_TryDressEquipToRole; };
    ::Il2CppObject* TryDressEquipToRole(::System::UInt32 a1, ::System::UInt32 a2, ::DMGOKGLBNJJ a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_TRYDRESSEQUIPTOROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::DMGOKGLBNJJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_TRYDRESSEQUIPTOROLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CanDressEquipToRole = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanDressEquipToRole { static constexpr ::std::uintptr_t rva = 0xE464140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanDressEquipToRole"; using Fn = Fn_CanDressEquipToRole; };
    ::System::Boolean CanDressEquipToRole(::System::UInt32 a1, ::System::UInt32 a2, ::System::String** a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_CANDRESSEQUIPTOROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_CANDRESSEQUIPTOROLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnDressEquipRsp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDressEquipRsp { static constexpr ::std::uintptr_t rva = 0xE464490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDressEquipRsp"; using Fn = Fn_OnDressEquipRsp; };
    ::System::Void OnDressEquipRsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_ONDRESSEQUIPRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_ONDRESSEQUIPRSP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCraftEquip = ::Il2CppObject* (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::ACNPGGHPDJB, const ::MethodInfo*);
    struct Hook_TryCraftEquip { static constexpr ::std::uintptr_t rva = 0xE45C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCraftEquip"; using Fn = Fn_TryCraftEquip; };
    ::Il2CppObject* TryCraftEquip(::Il2CppList<::System::UInt32>* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::ACNPGGHPDJB a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_TRYCRAFTEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::ACNPGGHPDJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_TRYCRAFTEQUIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnCraftEquipRsp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCraftEquipRsp { static constexpr ::std::uintptr_t rva = 0xE4644F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCraftEquipRsp"; using Fn = Fn_OnCraftEquipRsp; };
    ::System::Void OnCraftEquipRsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_ONCRAFTEQUIPRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_ONCRAFTEQUIPRSP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipRecommendRoleIDList = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipRecommendRoleIDList { static constexpr ::std::uintptr_t rva = 0xE464550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipRecommendRoleIDList"; using Fn = Fn_GetEquipRecommendRoleIDList; };
    ::Il2CppList<::System::UInt32>* GetEquipRecommendRoleIDList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPRECOMMENDROLEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETEQUIPRECOMMENDROLEIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MergeSameAvatarRoleIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_MergeSameAvatarRoleIDs { static constexpr ::std::uintptr_t rva = 0xE466100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeSameAvatarRoleIDs"; using Fn = Fn_m_MergeSameAvatarRoleIDs; };
    ::Il2CppList<::System::UInt32>* m_MergeSameAvatarRoleIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_MERGESAMEAVATARROLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_MERGESAMEAVATARROLEIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOwnedRolePriority = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetOwnedRolePriority { static constexpr ::std::uintptr_t rva = 0xE4665A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOwnedRolePriority"; using Fn = Fn_m_GetOwnedRolePriority; };
    ::System::Int32 m_GetOwnedRolePriority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETOWNEDROLEPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GETOWNEDROLEPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CurGameSession = ::RPG::Client::GridFightGameSession* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurGameSession { static constexpr ::std::uintptr_t rva = 0xE465940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurGameSession"; using Fn = Fn_get_u_CurGameSession; };
    ::RPG::Client::GridFightGameSession* get_u_CurGameSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_GET_CURGAMESESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameSession* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_GET_CURGAMESESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipInfo) == 0x50, "GridFightEquipInfo size mismatch");
static_assert(offsetof(GridFightEquipInfo, EquipItemDataDict) == 0x10, "GridFightEquipInfo.EquipItemDataDict offset mismatch");
static_assert(offsetof(GridFightEquipInfo, m_Comparer) == 0x18, "GridFightEquipInfo.m_Comparer offset mismatch");
static_assert(offsetof(GridFightEquipInfo, m_DressEquipRspPromise) == 0x20, "GridFightEquipInfo.m_DressEquipRspPromise offset mismatch");
static_assert(offsetof(GridFightEquipInfo, m_EquipListHelper) == 0x28, "GridFightEquipInfo.m_EquipListHelper offset mismatch");
static_assert(offsetof(GridFightEquipInfo, m_EquipDressConstraits) == 0x30, "GridFightEquipInfo.m_EquipDressConstraits offset mismatch");
static_assert(offsetof(GridFightEquipInfo, m_Collector) == 0x38, "GridFightEquipInfo.m_Collector offset mismatch");
static_assert(offsetof(GridFightEquipInfo, m_CraftEquipRspPromise) == 0x40, "GridFightEquipInfo.m_CraftEquipRspPromise offset mismatch");
static_assert(offsetof(GridFightEquipInfo, m_RecommendCandidateRoleIDs) == 0x48, "GridFightEquipInfo.m_RecommendCandidateRoleIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
