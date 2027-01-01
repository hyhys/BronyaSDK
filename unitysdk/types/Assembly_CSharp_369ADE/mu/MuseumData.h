#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECFA1E0)
#define RPG_CLIENT_MUSEUMDATA_CALCULATEANDUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xECF90E0)
#define RPG_CLIENT_MUSEUMDATA_GETAREADATA_OFFSET UNITYSDK_OFFSET(0xECFA490)
#define RPG_CLIENT_MUSEUMDATA_ISPHASELOCK_OFFSET UNITYSDK_OFFSET(0xECFA580)
#define RPG_CLIENT_MUSEUMDATA_SETSTAFF_OFFSET UNITYSDK_OFFSET(0xECFA660)
#define RPG_CLIENT_MUSEUMDATA_ADDSTAFF_OFFSET UNITYSDK_OFFSET(0xECFA700)
#define RPG_CLIENT_MUSEUMDATA_ADDEXHIBITITEM_OFFSET UNITYSDK_OFFSET(0xECFA7F0)
#define RPG_CLIENT_MUSEUMDATA_FINISHCURTURN_OFFSET UNITYSDK_OFFSET(0xECFA9F0)
#define RPG_CLIENT_MUSEUMDATA_GETUNLOCKAREANUM_OFFSET UNITYSDK_OFFSET(0xECFAB80)
#define RPG_CLIENT_MUSEUMDATA_ISALLAREAGOTFULLRENEWPOINT_OFFSET UNITYSDK_OFFSET(0xECFAC20)
#define RPG_CLIENT_MUSEUMDATA_SYNCMUSEUMDATA_OFFSET UNITYSDK_OFFSET(0xECFACC0)
#define RPG_CLIENT_MUSEUMDATA_SYNCMUSEUMDATA_OFFSET_2 UNITYSDK_OFFSET(0xECFB7D0)
#define RPG_CLIENT_MUSEUMDATA_SYNCFUNDSCHANGE_OFFSET UNITYSDK_OFFSET(0xECFB8B0)
#define RPG_CLIENT_MUSEUMDATA_SYNCFINISHCURTURN_OFFSET UNITYSDK_OFFSET(0xECFB910)
#define RPG_CLIENT_MUSEUMDATA_SYNCUPGRADEAREA_OFFSET UNITYSDK_OFFSET(0xECFB960)
#define RPG_CLIENT_MUSEUMDATA_SYNCUPGRADEAREASTAT_OFFSET UNITYSDK_OFFSET(0xECFB9F0)
#define RPG_CLIENT_MUSEUMDATA_SYNCAREADATAS_OFFSET UNITYSDK_OFFSET(0xECFB630)
#define RPG_CLIENT_MUSEUMDATA_RESETAREASSTATE_OFFSET UNITYSDK_OFFSET(0xECFBAF0)
#define RPG_CLIENT_MUSEUMDATA_SYNCSTAFFS_OFFSET UNITYSDK_OFFSET(0xECFAF80)
#define RPG_CLIENT_MUSEUMDATA_SYNCEXHIBITITEMS_OFFSET UNITYSDK_OFFSET(0xECFB380)
#define RPG_CLIENT_MUSEUMDATA_GETINDEXBYAREAID_OFFSET UNITYSDK_OFFSET(0xECFA530)
#define RPG_CLIENT_MUSEUMDATA_GET_MUSEUMAREADATAS_OFFSET UNITYSDK_OFFSET(0xECFBB80)
#define RPG_CLIENT_MUSEUMDATA_SET_MUSEUMAREADATAS_OFFSET UNITYSDK_OFFSET(0xECFBB90)
#define RPG_CLIENT_MUSEUMDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xECF83D0)
#define RPG_CLIENT_MUSEUMDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xECFAE90)
#define RPG_CLIENT_MUSEUMDATA_GET_RENEWPOINTDATA_OFFSET UNITYSDK_OFFSET(0xECFBBA0)
#define RPG_CLIENT_MUSEUMDATA_SET_RENEWPOINTDATA_OFFSET UNITYSDK_OFFSET(0xECFBBB0)
#define RPG_CLIENT_MUSEUMDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xECFA620)
#define RPG_CLIENT_MUSEUMDATA_GET_CURRENEWPOINT_OFFSET UNITYSDK_OFFSET(0xECFBBC0)
#define RPG_CLIENT_MUSEUMDATA_SET_CURRENEWPOINT_OFFSET UNITYSDK_OFFSET(0xECFBBD0)
#define RPG_CLIENT_MUSEUMDATA_GET_CURFUNDS_OFFSET UNITYSDK_OFFSET(0xECFBBE0)
#define RPG_CLIENT_MUSEUMDATA_SET_CURFUNDS_OFFSET UNITYSDK_OFFSET(0xECFADB0)
#define RPG_CLIENT_MUSEUMDATA_GET_TURNCOUNT_OFFSET UNITYSDK_OFFSET(0xECFBC20)
#define RPG_CLIENT_MUSEUMDATA_SET_TURNCOUNT_OFFSET UNITYSDK_OFFSET(0xECFBC30)
#define RPG_CLIENT_MUSEUMDATA_GET_CURTURNCOUNT_OFFSET UNITYSDK_OFFSET(0xECFBC40)
#define RPG_CLIENT_MUSEUMDATA_SET_CURTURNCOUNT_OFFSET UNITYSDK_OFFSET(0xECFBC50)
#define RPG_CLIENT_MUSEUMDATA_GET_FINISHTURNCOUNT_OFFSET UNITYSDK_OFFSET(0xECFBC60)
#define RPG_CLIENT_MUSEUMDATA_SET_FINISHTURNCOUNT_OFFSET UNITYSDK_OFFSET(0xECFBC70)
#define RPG_CLIENT_MUSEUMDATA_GET_STAFFS_OFFSET UNITYSDK_OFFSET(0xECFBC80)
#define RPG_CLIENT_MUSEUMDATA_SET_STAFFS_OFFSET UNITYSDK_OFFSET(0xECFBC90)
#define RPG_CLIENT_MUSEUMDATA_GET_EXHIBITSTUFFS_OFFSET UNITYSDK_OFFSET(0xECFBCA0)
#define RPG_CLIENT_MUSEUMDATA_SET_EXHIBITSTUFFS_OFFSET UNITYSDK_OFFSET(0xECFBCB0)
#define RPG_CLIENT_MUSEUMDATA_GET_MUSEUMRANDOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xECFBCC0)
#define RPG_CLIENT_MUSEUMDATA_SET_MUSEUMRANDOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xECFBCD0)
#define RPG_CLIENT_MUSEUMDATA_GET_MUSEUMTARGETDATA_OFFSET UNITYSDK_OFFSET(0xECFBCE0)

namespace RPG::Client {
namespace offsets {
struct MuseumData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69458u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Staffs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RenewPointData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::size_t kField_m_MuseumTargetData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MuseumAreaDatas_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MuseumRandomEventData_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ExhibitStuffs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurTurnCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CurFunds = 0x4Cu;
    static constexpr ::std::size_t kField_m_CurRenewPoint_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_FinishTurnCount_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_TurnCount_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECFA1E0u;
    static constexpr ::std::uintptr_t kRva_CalculateAndUpdateData = 0xECF90E0u;
    static constexpr ::std::uintptr_t kRva_GetAreaData = 0xECFA490u;
    static constexpr ::std::uintptr_t kRva_IsPhaseLock = 0xECFA580u;
    static constexpr ::std::uintptr_t kRva_SetStaff = 0xECFA660u;
    static constexpr ::std::uintptr_t kRva_AddStaff = 0xECFA700u;
    static constexpr ::std::uintptr_t kRva_AddExhibitItem = 0xECFA7F0u;
    static constexpr ::std::uintptr_t kRva_FinishCurTurn = 0xECFA9F0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockAreaNum = 0xECFAB80u;
    static constexpr ::std::uintptr_t kRva_IsAllAreaGotFullRenewPoint = 0xECFAC20u;
    static constexpr ::std::uintptr_t kRva_SyncMuseumData = 0xECFACC0u;
    static constexpr ::std::uintptr_t kRva_SyncMuseumData_2 = 0xECFB7D0u;
    static constexpr ::std::uintptr_t kRva_SyncFundsChange = 0xECFB8B0u;
    static constexpr ::std::uintptr_t kRva_SyncFinishCurTurn = 0xECFB910u;
    static constexpr ::std::uintptr_t kRva_SyncUpgradeArea = 0xECFB960u;
    static constexpr ::std::uintptr_t kRva_SyncUpgradeAreaStat = 0xECFB9F0u;
    static constexpr ::std::uintptr_t kRva_m_SyncAreaDatas = 0xECFB630u;
    static constexpr ::std::uintptr_t kRva_m_ResetAreasState = 0xECFBAF0u;
    static constexpr ::std::uintptr_t kRva_m_SyncStaffs = 0xECFAF80u;
    static constexpr ::std::uintptr_t kRva_m_SyncExhibitItems = 0xECFB380u;
    static constexpr ::std::uintptr_t kRva_m_GetIndexByAreaID = 0xECFA530u;
    static constexpr ::std::uintptr_t kRva_get_MuseumAreaDatas = 0xECFBB80u;
    static constexpr ::std::uintptr_t kRva_set_MuseumAreaDatas = 0xECFBB90u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xECF83D0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xECFAE90u;
    static constexpr ::std::uintptr_t kRva_get_RenewPointData = 0xECFBBA0u;
    static constexpr ::std::uintptr_t kRva_set_RenewPointData = 0xECFBBB0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xECFA620u;
    static constexpr ::std::uintptr_t kRva_get_CurRenewPoint = 0xECFBBC0u;
    static constexpr ::std::uintptr_t kRva_set_CurRenewPoint = 0xECFBBD0u;
    static constexpr ::std::uintptr_t kRva_get_CurFunds = 0xECFBBE0u;
    static constexpr ::std::uintptr_t kRva_set_CurFunds = 0xECFADB0u;
    static constexpr ::std::uintptr_t kRva_get_TurnCount = 0xECFBC20u;
    static constexpr ::std::uintptr_t kRva_set_TurnCount = 0xECFBC30u;
    static constexpr ::std::uintptr_t kRva_get_CurTurnCount = 0xECFBC40u;
    static constexpr ::std::uintptr_t kRva_set_CurTurnCount = 0xECFBC50u;
    static constexpr ::std::uintptr_t kRva_get_FinishTurnCount = 0xECFBC60u;
    static constexpr ::std::uintptr_t kRva_set_FinishTurnCount = 0xECFBC70u;
    static constexpr ::std::uintptr_t kRva_get_Staffs = 0xECFBC80u;
    static constexpr ::std::uintptr_t kRva_set_Staffs = 0xECFBC90u;
    static constexpr ::std::uintptr_t kRva_get_ExhibitStuffs = 0xECFBCA0u;
    static constexpr ::std::uintptr_t kRva_set_ExhibitStuffs = 0xECFBCB0u;
    static constexpr ::std::uintptr_t kRva_get_MuseumRandomEventData = 0xECFBCC0u;
    static constexpr ::std::uintptr_t kRva_set_MuseumRandomEventData = 0xECFBCD0u;
    static constexpr ::std::uintptr_t kRva_get_MuseumTargetData = 0xECFBCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumData_TypeDefinitionIndex = 69458u;
#pragma pack(push, 1)
class MuseumData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>* m_Staffs_k_u_BackingField; // 0x10
    ::RPG::Client::MuseumPropertyData* m_RenewPointData_k_u_BackingField; // 0x18
    ::RPG::GameCore::MuseumPhaseRow* m_Row; // 0x20
    ::RPG::Client::MuseumTargetData* m_MuseumTargetData_k_u_BackingField; // 0x28
    ::Il2CppArray<::RPG::Client::MuseumAreaData*>* m_MuseumAreaDatas_k_u_BackingField; // 0x30
    ::RPG::Client::MuseumRandomEventData* m_MuseumRandomEventData_k_u_BackingField; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>* m_ExhibitStuffs_k_u_BackingField; // 0x40
    ::System::UInt32 m_CurTurnCount_k_u_BackingField; // 0x48
    ::System::UInt32 m_CurFunds; // 0x4C
    ::System::UInt32 m_CurRenewPoint_k_u_BackingField; // 0x50
    ::System::UInt32 m_FinishTurnCount_k_u_BackingField; // 0x54
    ::System::UInt32 m_TurnCount_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECFA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateAndUpdateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateAndUpdateData { static constexpr ::std::uintptr_t rva = 0xECF90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateAndUpdateData"; using Fn = Fn_CalculateAndUpdateData; };
    ::System::Void CalculateAndUpdateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_CALCULATEANDUPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_CALCULATEANDUPDATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAreaData = ::RPG::Client::MuseumAreaData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAreaData { static constexpr ::std::uintptr_t rva = 0xECFA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaData"; using Fn = Fn_GetAreaData; };
    ::RPG::Client::MuseumAreaData* GetAreaData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GETAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumAreaData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GETAREADATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPhaseLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPhaseLock { static constexpr ::std::uintptr_t rva = 0xECFA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPhaseLock"; using Fn = Fn_IsPhaseLock; };
    ::System::Boolean IsPhaseLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_ISPHASELOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_ISPHASELOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStaff = ::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, ::GBAEPOLFFMG, const ::MethodInfo*);
    struct Hook_SetStaff { static constexpr ::std::uintptr_t rva = 0xECFA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStaff"; using Fn = Fn_SetStaff; };
    ::System::Void SetStaff(::RPG::Client::MuseumStaffData* a1, ::GBAEPOLFFMG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SETSTAFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, ::GBAEPOLFFMG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SETSTAFF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddStaff = ::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, const ::MethodInfo*);
    struct Hook_AddStaff { static constexpr ::std::uintptr_t rva = 0xECFA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStaff"; using Fn = Fn_AddStaff; };
    ::System::Void AddStaff(::RPG::Client::MuseumStaffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_ADDSTAFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_ADDSTAFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddExhibitItem = ::System::Void (*)(void*, ::RPG::Client::MuseumExhibitItemData*, const ::MethodInfo*);
    struct Hook_AddExhibitItem { static constexpr ::std::uintptr_t rva = 0xECFA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExhibitItem"; using Fn = Fn_AddExhibitItem; };
    ::System::Void AddExhibitItem(::RPG::Client::MuseumExhibitItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_ADDEXHIBITITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumExhibitItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_ADDEXHIBITITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishCurTurn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishCurTurn { static constexpr ::std::uintptr_t rva = 0xECFA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishCurTurn"; using Fn = Fn_FinishCurTurn; };
    ::System::Void FinishCurTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_FINISHCURTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_FINISHCURTURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockAreaNum = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnlockAreaNum { static constexpr ::std::uintptr_t rva = 0xECFAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockAreaNum"; using Fn = Fn_GetUnlockAreaNum; };
    ::System::Int32 GetUnlockAreaNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GETUNLOCKAREANUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GETUNLOCKAREANUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllAreaGotFullRenewPoint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllAreaGotFullRenewPoint { static constexpr ::std::uintptr_t rva = 0xECFAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllAreaGotFullRenewPoint"; using Fn = Fn_IsAllAreaGotFullRenewPoint; };
    ::System::Boolean IsAllAreaGotFullRenewPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_ISALLAREAGOTFULLRENEWPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_ISALLAREAGOTFULLRENEWPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncMuseumData = ::System::Void (*)(void*, ::IKADIECNGND*, const ::MethodInfo*);
    struct Hook_SyncMuseumData { static constexpr ::std::uintptr_t rva = 0xECFACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMuseumData"; using Fn = Fn_SyncMuseumData; };
    ::System::Void SyncMuseumData(::IKADIECNGND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SYNCMUSEUMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKADIECNGND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SYNCMUSEUMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMuseumData_2 = ::System::Void (*)(void*, ::EJLFOBMAPEJ*, const ::MethodInfo*);
    struct Hook_SyncMuseumData_2 { static constexpr ::std::uintptr_t rva = 0xECFB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMuseumData"; using Fn = Fn_SyncMuseumData_2; };
    ::System::Void SyncMuseumData_2(::EJLFOBMAPEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SYNCMUSEUMDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJLFOBMAPEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SYNCMUSEUMDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFundsChange = ::System::Void (*)(void*, ::OPLMCLODKAJ*, const ::MethodInfo*);
    struct Hook_SyncFundsChange { static constexpr ::std::uintptr_t rva = 0xECFB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFundsChange"; using Fn = Fn_SyncFundsChange; };
    ::System::Void SyncFundsChange(::OPLMCLODKAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SYNCFUNDSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPLMCLODKAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SYNCFUNDSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFinishCurTurn = ::System::Void (*)(void*, ::CHIBEKJIAMC*, const ::MethodInfo*);
    struct Hook_SyncFinishCurTurn { static constexpr ::std::uintptr_t rva = 0xECFB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishCurTurn"; using Fn = Fn_SyncFinishCurTurn; };
    ::System::Void SyncFinishCurTurn(::CHIBEKJIAMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SYNCFINISHCURTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHIBEKJIAMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SYNCFINISHCURTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpgradeArea = ::System::Void (*)(void*, ::EIBGMKIJNDK*, const ::MethodInfo*);
    struct Hook_SyncUpgradeArea { static constexpr ::std::uintptr_t rva = 0xECFB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpgradeArea"; using Fn = Fn_SyncUpgradeArea; };
    ::System::Void SyncUpgradeArea(::EIBGMKIJNDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SYNCUPGRADEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIBGMKIJNDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SYNCUPGRADEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpgradeAreaStat = ::System::Void (*)(void*, ::EAINGAEAJIN*, const ::MethodInfo*);
    struct Hook_SyncUpgradeAreaStat { static constexpr ::std::uintptr_t rva = 0xECFB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpgradeAreaStat"; using Fn = Fn_SyncUpgradeAreaStat; };
    ::System::Void SyncUpgradeAreaStat(::EAINGAEAJIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SYNCUPGRADEAREASTAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAINGAEAJIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SYNCUPGRADEAREASTAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAreaDatas = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncAreaDatas { static constexpr ::std::uintptr_t rva = 0xECFB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAreaDatas"; using Fn = Fn_m_SyncAreaDatas; };
    ::System::Void m_SyncAreaDatas(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SYNCAREADATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SYNCAREADATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetAreasState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAreasState { static constexpr ::std::uintptr_t rva = 0xECFBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAreasState"; using Fn = Fn_m_ResetAreasState; };
    ::System::Void m_ResetAreasState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_RESETAREASSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_RESETAREASSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncStaffs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncStaffs { static constexpr ::std::uintptr_t rva = 0xECFAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStaffs"; using Fn = Fn_m_SyncStaffs; };
    ::System::Void m_SyncStaffs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SYNCSTAFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SYNCSTAFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncExhibitItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncExhibitItems { static constexpr ::std::uintptr_t rva = 0xECFB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncExhibitItems"; using Fn = Fn_m_SyncExhibitItems; };
    ::System::Void m_SyncExhibitItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SYNCEXHIBITITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SYNCEXHIBITITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIndexByAreaID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetIndexByAreaID { static constexpr ::std::uintptr_t rva = 0xECFA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIndexByAreaID"; using Fn = Fn_m_GetIndexByAreaID; };
    ::System::Int32 m_GetIndexByAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GETINDEXBYAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GETINDEXBYAREAID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MuseumAreaDatas = ::Il2CppArray<::RPG::Client::MuseumAreaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumAreaDatas { static constexpr ::std::uintptr_t rva = 0xECFBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumAreaDatas"; using Fn = Fn_get_MuseumAreaDatas; };
    ::Il2CppArray<::RPG::Client::MuseumAreaData*>* get_MuseumAreaDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_MUSEUMAREADATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::MuseumAreaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_MUSEUMAREADATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MuseumAreaDatas = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MuseumAreaData*>*, const ::MethodInfo*);
    struct Hook_set_MuseumAreaDatas { static constexpr ::std::uintptr_t rva = 0xECFBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MuseumAreaDatas"; using Fn = Fn_set_MuseumAreaDatas; };
    ::System::Void set_MuseumAreaDatas(::Il2CppArray<::RPG::Client::MuseumAreaData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_MUSEUMAREADATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MuseumAreaData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_MUSEUMAREADATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xECF83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xECFAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RenewPointData = ::RPG::Client::MuseumPropertyData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenewPointData { static constexpr ::std::uintptr_t rva = 0xECFBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenewPointData"; using Fn = Fn_get_RenewPointData; };
    ::RPG::Client::MuseumPropertyData* get_RenewPointData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_RENEWPOINTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumPropertyData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_RENEWPOINTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RenewPointData = ::System::Void (*)(void*, ::RPG::Client::MuseumPropertyData*, const ::MethodInfo*);
    struct Hook_set_RenewPointData { static constexpr ::std::uintptr_t rva = 0xECFBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RenewPointData"; using Fn = Fn_set_RenewPointData; };
    ::System::Void set_RenewPointData(::RPG::Client::MuseumPropertyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_RENEWPOINTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumPropertyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_RENEWPOINTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MuseumPhaseRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xECFA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MuseumPhaseRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumPhaseRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurRenewPoint = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRenewPoint { static constexpr ::std::uintptr_t rva = 0xECFBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRenewPoint"; using Fn = Fn_get_CurRenewPoint; };
    ::System::UInt32 get_CurRenewPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_CURRENEWPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_CURRENEWPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRenewPoint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurRenewPoint { static constexpr ::std::uintptr_t rva = 0xECFBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRenewPoint"; using Fn = Fn_set_CurRenewPoint; };
    ::System::Void set_CurRenewPoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_CURRENEWPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_CURRENEWPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurFunds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurFunds { static constexpr ::std::uintptr_t rva = 0xECFBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurFunds"; using Fn = Fn_get_CurFunds; };
    ::System::UInt32 get_CurFunds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_CURFUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_CURFUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurFunds = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurFunds { static constexpr ::std::uintptr_t rva = 0xECFADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurFunds"; using Fn = Fn_set_CurFunds; };
    ::System::Void set_CurFunds(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_CURFUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_CURFUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TurnCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnCount { static constexpr ::std::uintptr_t rva = 0xECFBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnCount"; using Fn = Fn_get_TurnCount; };
    ::System::UInt32 get_TurnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_TURNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_TURNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TurnCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TurnCount { static constexpr ::std::uintptr_t rva = 0xECFBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TurnCount"; using Fn = Fn_set_TurnCount; };
    ::System::Void set_TurnCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_TURNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_TURNCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurTurnCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurTurnCount { static constexpr ::std::uintptr_t rva = 0xECFBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurTurnCount"; using Fn = Fn_get_CurTurnCount; };
    ::System::UInt32 get_CurTurnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_CURTURNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_CURTURNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurTurnCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurTurnCount { static constexpr ::std::uintptr_t rva = 0xECFBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurTurnCount"; using Fn = Fn_set_CurTurnCount; };
    ::System::Void set_CurTurnCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_CURTURNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_CURTURNCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishTurnCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishTurnCount { static constexpr ::std::uintptr_t rva = 0xECFBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishTurnCount"; using Fn = Fn_get_FinishTurnCount; };
    ::System::UInt32 get_FinishTurnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_FINISHTURNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_FINISHTURNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishTurnCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishTurnCount { static constexpr ::std::uintptr_t rva = 0xECFBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishTurnCount"; using Fn = Fn_set_FinishTurnCount; };
    ::System::Void set_FinishTurnCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_FINISHTURNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_FINISHTURNCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Staffs = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Staffs { static constexpr ::std::uintptr_t rva = 0xECFBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Staffs"; using Fn = Fn_get_Staffs; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>* get_Staffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_STAFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_STAFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Staffs = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>*, const ::MethodInfo*);
    struct Hook_set_Staffs { static constexpr ::std::uintptr_t rva = 0xECFBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Staffs"; using Fn = Fn_set_Staffs; };
    ::System::Void set_Staffs(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_STAFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_STAFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExhibitStuffs = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExhibitStuffs { static constexpr ::std::uintptr_t rva = 0xECFBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExhibitStuffs"; using Fn = Fn_get_ExhibitStuffs; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>* get_ExhibitStuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_EXHIBITSTUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_EXHIBITSTUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExhibitStuffs = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>*, const ::MethodInfo*);
    struct Hook_set_ExhibitStuffs { static constexpr ::std::uintptr_t rva = 0xECFBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExhibitStuffs"; using Fn = Fn_set_ExhibitStuffs; };
    ::System::Void set_ExhibitStuffs(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_EXHIBITSTUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_EXHIBITSTUFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MuseumRandomEventData = ::RPG::Client::MuseumRandomEventData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumRandomEventData { static constexpr ::std::uintptr_t rva = 0xECFBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumRandomEventData"; using Fn = Fn_get_MuseumRandomEventData; };
    ::RPG::Client::MuseumRandomEventData* get_MuseumRandomEventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_MUSEUMRANDOMEVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumRandomEventData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_MUSEUMRANDOMEVENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MuseumRandomEventData = ::System::Void (*)(void*, ::RPG::Client::MuseumRandomEventData*, const ::MethodInfo*);
    struct Hook_set_MuseumRandomEventData { static constexpr ::std::uintptr_t rva = 0xECFBCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MuseumRandomEventData"; using Fn = Fn_set_MuseumRandomEventData; };
    ::System::Void set_MuseumRandomEventData(::RPG::Client::MuseumRandomEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_SET_MUSEUMRANDOMEVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumRandomEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_SET_MUSEUMRANDOMEVENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MuseumTargetData = ::RPG::Client::MuseumTargetData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumTargetData { static constexpr ::std::uintptr_t rva = 0xECFBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumTargetData"; using Fn = Fn_get_MuseumTargetData; };
    ::RPG::Client::MuseumTargetData* get_MuseumTargetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMDATA_GET_MUSEUMTARGETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumTargetData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMDATA_GET_MUSEUMTARGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumData) == 0x60, "MuseumData size mismatch");
static_assert(offsetof(MuseumData, m_Staffs_k_u_BackingField) == 0x10, "MuseumData.m_Staffs_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumData, m_RenewPointData_k_u_BackingField) == 0x18, "MuseumData.m_RenewPointData_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumData, m_Row) == 0x20, "MuseumData.m_Row offset mismatch");
static_assert(offsetof(MuseumData, m_MuseumTargetData_k_u_BackingField) == 0x28, "MuseumData.m_MuseumTargetData_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumData, m_MuseumAreaDatas_k_u_BackingField) == 0x30, "MuseumData.m_MuseumAreaDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumData, m_MuseumRandomEventData_k_u_BackingField) == 0x38, "MuseumData.m_MuseumRandomEventData_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumData, m_ExhibitStuffs_k_u_BackingField) == 0x40, "MuseumData.m_ExhibitStuffs_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumData, m_CurTurnCount_k_u_BackingField) == 0x48, "MuseumData.m_CurTurnCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumData, m_CurFunds) == 0x4C, "MuseumData.m_CurFunds offset mismatch");
static_assert(offsetof(MuseumData, m_CurRenewPoint_k_u_BackingField) == 0x50, "MuseumData.m_CurRenewPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumData, m_FinishTurnCount_k_u_BackingField) == 0x54, "MuseumData.m_FinishTurnCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumData, m_TurnCount_k_u_BackingField) == 0x58, "MuseumData.m_TurnCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
