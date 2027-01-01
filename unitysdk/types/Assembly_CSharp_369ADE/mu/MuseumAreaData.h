#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSEUMAREADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECF78A0)
#define RPG_CLIENT_MUSEUMAREADATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECF79F0)
#define RPG_CLIENT_MUSEUMAREADATA_SYNCMUSEUMAREADATA_OFFSET UNITYSDK_OFFSET(0xECF7A70)
#define RPG_CLIENT_MUSEUMAREADATA_UPDATESTAFFDATA_OFFSET UNITYSDK_OFFSET(0xECF8220)
#define RPG_CLIENT_MUSEUMAREADATA_GETPROPERTYDATA_OFFSET UNITYSDK_OFFSET(0xECF7C70)
#define RPG_CLIENT_MUSEUMAREADATA_GETPROPERTYDATA_OFFSET_2 UNITYSDK_OFFSET(0xECF8320)
#define RPG_CLIENT_MUSEUMAREADATA_CALCULATEANDUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xECF80C0)
#define RPG_CLIENT_MUSEUMAREADATA_ADDEXHIBITSTUFF_OFFSET UNITYSDK_OFFSET(0xECF8BE0)
#define RPG_CLIENT_MUSEUMAREADATA_TRYADDSTAFF_OFFSET UNITYSDK_OFFSET(0xECF8C90)
#define RPG_CLIENT_MUSEUMAREADATA_TRYREMOVESTAFF_OFFSET UNITYSDK_OFFSET(0xECF8E20)
#define RPG_CLIENT_MUSEUMAREADATA_GETNEXTLEVELSTATADDNUM_OFFSET UNITYSDK_OFFSET(0xECF8F90)
#define RPG_CLIENT_MUSEUMAREADATA_GETNEXTLEVELRENEWPOINTADDNUM_OFFSET UNITYSDK_OFFSET(0xECF9000)
#define RPG_CLIENT_MUSEUMAREADATA_PREVIEWNEXTLEVELAREA_OFFSET UNITYSDK_OFFSET(0xECF9060)
#define RPG_CLIENT_MUSEUMAREADATA_PREVIEWNEXTLEVELSTAT_OFFSET UNITYSDK_OFFSET(0xECF9190)
#define RPG_CLIENT_MUSEUMAREADATA_PREVIEWADDSTAFF_OFFSET UNITYSDK_OFFSET(0xECF9220)
#define RPG_CLIENT_MUSEUMAREADATA_CLEARPREVIEW_OFFSET UNITYSDK_OFFSET(0xECF92B0)
#define RPG_CLIENT_MUSEUMAREADATA_HAVESTAFF_OFFSET UNITYSDK_OFFSET(0xECF9470)
#define RPG_CLIENT_MUSEUMAREADATA_GETSTAFFNUM_OFFSET UNITYSDK_OFFSET(0xECF94F0)
#define RPG_CLIENT_MUSEUMAREADATA_INITEXHIBITMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xECF9610)
#define RPG_CLIENT_MUSEUMAREADATA_UPDATEEXHIBITSTUFFS_OFFSET UNITYSDK_OFFSET(0xECF7CE0)
#define RPG_CLIENT_MUSEUMAREADATA_CLEARPREVIEWDATA_OFFSET UNITYSDK_OFFSET(0xECF9340)
#define RPG_CLIENT_MUSEUMAREADATA_CLEARSTAFFLIST_OFFSET UNITYSDK_OFFSET(0xECF9830)
#define RPG_CLIENT_MUSEUMAREADATA_SYNCSTAFFLIST_OFFSET UNITYSDK_OFFSET(0xECF7EE0)
#define RPG_CLIENT_MUSEUMAREADATA_CACHEPREDATA_OFFSET UNITYSDK_OFFSET(0xECF8420)
#define RPG_CLIENT_MUSEUMAREADATA_REFRESHPROPERTYCACHEDATA_OFFSET UNITYSDK_OFFSET(0xECF87E0)
#define RPG_CLIENT_MUSEUMAREADATA_CLEARCACHEDATA_OFFSET UNITYSDK_OFFSET(0xECF9900)
#define RPG_CLIENT_MUSEUMAREADATA_GET_MUSEUMSTAFFDATAS_OFFSET UNITYSDK_OFFSET(0xECF99F0)
#define RPG_CLIENT_MUSEUMAREADATA_SET_MUSEUMSTAFFDATAS_OFFSET UNITYSDK_OFFSET(0xECF9A00)
#define RPG_CLIENT_MUSEUMAREADATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xECF98B0)
#define RPG_CLIENT_MUSEUMAREADATA_GET_AREARENEWPOINT_OFFSET UNITYSDK_OFFSET(0xECF9A10)
#define RPG_CLIENT_MUSEUMAREADATA_SET_AREARENEWPOINT_OFFSET UNITYSDK_OFFSET(0xECF9A20)
#define RPG_CLIENT_MUSEUMAREADATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xECF9A30)
#define RPG_CLIENT_MUSEUMAREADATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xECF9A40)
#define RPG_CLIENT_MUSEUMAREADATA_GET_PROPERTYDATAS_OFFSET UNITYSDK_OFFSET(0xECF9A50)
#define RPG_CLIENT_MUSEUMAREADATA_SET_PROPERTYDATAS_OFFSET UNITYSDK_OFFSET(0xECF9A60)
#define RPG_CLIENT_MUSEUMAREADATA_GET_EXHIBITSTUFFS_OFFSET UNITYSDK_OFFSET(0xECF9A70)
#define RPG_CLIENT_MUSEUMAREADATA_SET_EXHIBITSTUFFS_OFFSET UNITYSDK_OFFSET(0xECF9A80)
#define RPG_CLIENT_MUSEUMAREADATA_GET_EXHIBITSTUFFSCOUNT_OFFSET UNITYSDK_OFFSET(0xECF9A90)
#define RPG_CLIENT_MUSEUMAREADATA_GET_EXHIBITSTUFFSMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xECF9AE0)
#define RPG_CLIENT_MUSEUMAREADATA_SET_EXHIBITSTUFFSMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xECF9AF0)
#define RPG_CLIENT_MUSEUMAREADATA_GET_OWNERMUSEUM_OFFSET UNITYSDK_OFFSET(0xECF8390)
#define RPG_CLIENT_MUSEUMAREADATA_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xECF9B00)
#define RPG_CLIENT_MUSEUMAREADATA_SET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xECF9B10)
#define RPG_CLIENT_MUSEUMAREADATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xECF9B20)
#define RPG_CLIENT_MUSEUMAREADATA_GET_MUSEUMAREANAME_OFFSET UNITYSDK_OFFSET(0xECF9C30)
#define RPG_CLIENT_MUSEUMAREADATA_GET_MUSEUMAREATABICON_OFFSET UNITYSDK_OFFSET(0xECF9CA0)

namespace RPG::Client {
namespace offsets {
struct MuseumAreaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69455u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrePropertyDatasMaxCache = 0x10u;
    static constexpr ::std::size_t kField_m_AreaRenewPoint_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MuseumStaffDatas_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ExhibitStuffs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PrePropertyCurCache = 0x30u;
    static constexpr ::std::size_t kField_m_Row = 0x38u;
    static constexpr ::std::size_t kField_m_OwnerMuseum = 0x40u;
    static constexpr ::std::size_t kField_m_PropertyDatas_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PreRenewPointCurCache = 0x50u;
    static constexpr ::std::size_t kField_m_ExhibitStuffsMaxCount_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_PreRenewPointMaxCache = 0x5Cu;
    static constexpr ::std::size_t kField_m_IsLock_k_u_BackingField = 0x5Eu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECF78A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECF79F0u;
    static constexpr ::std::uintptr_t kRva_SyncMuseumAreaData = 0xECF7A70u;
    static constexpr ::std::uintptr_t kRva_UpdateStaffData = 0xECF8220u;
    static constexpr ::std::uintptr_t kRva_GetPropertyData = 0xECF7C70u;
    static constexpr ::std::uintptr_t kRva_GetPropertyData_2 = 0xECF8320u;
    static constexpr ::std::uintptr_t kRva_CalculateAndUpdateData = 0xECF80C0u;
    static constexpr ::std::uintptr_t kRva_AddExhibitStuff = 0xECF8BE0u;
    static constexpr ::std::uintptr_t kRva_TryAddStaff = 0xECF8C90u;
    static constexpr ::std::uintptr_t kRva_TryRemoveStaff = 0xECF8E20u;
    static constexpr ::std::uintptr_t kRva_GetNextLevelStatAddNum = 0xECF8F90u;
    static constexpr ::std::uintptr_t kRva_GetNextLevelRenewPointAddNum = 0xECF9000u;
    static constexpr ::std::uintptr_t kRva_PreviewNextLevelArea = 0xECF9060u;
    static constexpr ::std::uintptr_t kRva_PreviewNextLevelStat = 0xECF9190u;
    static constexpr ::std::uintptr_t kRva_PreviewAddStaff = 0xECF9220u;
    static constexpr ::std::uintptr_t kRva_ClearPreview = 0xECF92B0u;
    static constexpr ::std::uintptr_t kRva_HaveStaff = 0xECF9470u;
    static constexpr ::std::uintptr_t kRva_GetStaffNum = 0xECF94F0u;
    static constexpr ::std::uintptr_t kRva_InitExhibitMaxCount = 0xECF9610u;
    static constexpr ::std::uintptr_t kRva_m_UpdateExhibitStuffs = 0xECF7CE0u;
    static constexpr ::std::uintptr_t kRva_m_ClearPreviewData = 0xECF9340u;
    static constexpr ::std::uintptr_t kRva_m_ClearStaffList = 0xECF9830u;
    static constexpr ::std::uintptr_t kRva_m_SyncStaffList = 0xECF7EE0u;
    static constexpr ::std::uintptr_t kRva_m_CachePreData = 0xECF8420u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPropertyCacheData = 0xECF87E0u;
    static constexpr ::std::uintptr_t kRva_m_ClearCacheData = 0xECF9900u;
    static constexpr ::std::uintptr_t kRva_get_MuseumStaffDatas = 0xECF99F0u;
    static constexpr ::std::uintptr_t kRva_set_MuseumStaffDatas = 0xECF9A00u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xECF98B0u;
    static constexpr ::std::uintptr_t kRva_get_AreaRenewPoint = 0xECF9A10u;
    static constexpr ::std::uintptr_t kRva_set_AreaRenewPoint = 0xECF9A20u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xECF9A30u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xECF9A40u;
    static constexpr ::std::uintptr_t kRva_get_PropertyDatas = 0xECF9A50u;
    static constexpr ::std::uintptr_t kRva_set_PropertyDatas = 0xECF9A60u;
    static constexpr ::std::uintptr_t kRva_get_ExhibitStuffs = 0xECF9A70u;
    static constexpr ::std::uintptr_t kRva_set_ExhibitStuffs = 0xECF9A80u;
    static constexpr ::std::uintptr_t kRva_get_ExhibitStuffsCount = 0xECF9A90u;
    static constexpr ::std::uintptr_t kRva_get_ExhibitStuffsMaxCount = 0xECF9AE0u;
    static constexpr ::std::uintptr_t kRva_set_ExhibitStuffsMaxCount = 0xECF9AF0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMuseum = 0xECF8390u;
    static constexpr ::std::uintptr_t kRva_get_IsLock = 0xECF9B00u;
    static constexpr ::std::uintptr_t kRva_set_IsLock = 0xECF9B10u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xECF9B20u;
    static constexpr ::std::uintptr_t kRva_get_MuseumAreaName = 0xECF9C30u;
    static constexpr ::std::uintptr_t kRva_get_MuseumAreaTabIcon = 0xECF9CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumAreaData_TypeDefinitionIndex = 69455u;
#pragma pack(push, 1)
class MuseumAreaData : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* m_PrePropertyDatasMaxCache; // 0x10
    ::RPG::Client::MuseumPropertyData* m_AreaRenewPoint_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::Client::MuseumStaffData*>* m_MuseumStaffDatas_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::MuseumExhibitItemData*>* m_ExhibitStuffs_k_u_BackingField; // 0x28
    ::Il2CppArray<::Il2CppObject*>* m_PrePropertyCurCache; // 0x30
    ::RPG::GameCore::MuseumAreaConfigRow* m_Row; // 0x38
    ::RPG::Client::MuseumData* m_OwnerMuseum; // 0x40
    ::Il2CppArray<::RPG::Client::MuseumPropertyData*>* m_PropertyDatas_k_u_BackingField; // 0x48
    ::std::uint8_t m_PreRenewPointCurCache[0x8]; // 0x50 (opaque: System.Nullable<System.UInt32>)
    ::System::Int32 m_ExhibitStuffsMaxCount_k_u_BackingField; // 0x58
    ::std::uint8_t m_PreRenewPointMaxCache[0x2]; // 0x5C (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_IsLock_k_u_BackingField; // 0x5E
    ::std::uint8_t _pad_0x5F[0x1];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECF78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MuseumAreaData* (*)(::RPG::Client::MuseumData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECF79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MuseumAreaData* Create(::RPG::Client::MuseumData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumAreaData* (*)(::RPG::Client::MuseumData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SyncMuseumAreaData = ::System::Void (*)(void*, ::RPG::Client::MuseumData*, ::FCCDKHNGIPH*, const ::MethodInfo*);
    struct Hook_SyncMuseumAreaData { static constexpr ::std::uintptr_t rva = 0xECF7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMuseumAreaData"; using Fn = Fn_SyncMuseumAreaData; };
    ::System::Void SyncMuseumAreaData(::RPG::Client::MuseumData* a1, ::FCCDKHNGIPH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_SYNCMUSEUMAREADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumData*, ::FCCDKHNGIPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_SYNCMUSEUMAREADATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateStaffData = ::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, ::GBAEPOLFFMG, const ::MethodInfo*);
    struct Hook_UpdateStaffData { static constexpr ::std::uintptr_t rva = 0xECF8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStaffData"; using Fn = Fn_UpdateStaffData; };
    ::System::Void UpdateStaffData(::RPG::Client::MuseumStaffData* a1, ::GBAEPOLFFMG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_UPDATESTAFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, ::GBAEPOLFFMG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_UPDATESTAFFDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyData = ::RPG::Client::MuseumPropertyData* (*)(void*, ::GOPHGIHIDPP, const ::MethodInfo*);
    struct Hook_GetPropertyData { static constexpr ::std::uintptr_t rva = 0xECF7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyData"; using Fn = Fn_GetPropertyData; };
    ::RPG::Client::MuseumPropertyData* GetPropertyData(::GOPHGIHIDPP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GETPROPERTYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumPropertyData* (*)(void*, ::GOPHGIHIDPP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GETPROPERTYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyData_2 = ::RPG::Client::MuseumPropertyData* (*)(void*, ::RPG::GameCore::StuffStats, const ::MethodInfo*);
    struct Hook_GetPropertyData_2 { static constexpr ::std::uintptr_t rva = 0xECF8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyData"; using Fn = Fn_GetPropertyData_2; };
    ::RPG::Client::MuseumPropertyData* GetPropertyData_2(::RPG::GameCore::StuffStats a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GETPROPERTYDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumPropertyData* (*)(void*, ::RPG::GameCore::StuffStats, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GETPROPERTYDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateAndUpdateData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateAndUpdateData { static constexpr ::std::uintptr_t rva = 0xECF80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateAndUpdateData"; using Fn = Fn_CalculateAndUpdateData; };
    ::System::Void CalculateAndUpdateData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_CALCULATEANDUPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_CALCULATEANDUPDATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddExhibitStuff = ::System::Void (*)(void*, ::RPG::Client::MuseumExhibitItemData*, const ::MethodInfo*);
    struct Hook_AddExhibitStuff { static constexpr ::std::uintptr_t rva = 0xECF8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExhibitStuff"; using Fn = Fn_AddExhibitStuff; };
    ::System::Void AddExhibitStuff(::RPG::Client::MuseumExhibitItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_ADDEXHIBITSTUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumExhibitItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_ADDEXHIBITSTUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddStaff = ::System::Boolean (*)(void*, ::RPG::Client::MuseumStaffData*, const ::MethodInfo*);
    struct Hook_TryAddStaff { static constexpr ::std::uintptr_t rva = 0xECF8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddStaff"; using Fn = Fn_TryAddStaff; };
    ::System::Boolean TryAddStaff(::RPG::Client::MuseumStaffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_TRYADDSTAFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MuseumStaffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_TRYADDSTAFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRemoveStaff = ::System::Boolean (*)(void*, ::RPG::Client::MuseumStaffData*, const ::MethodInfo*);
    struct Hook_TryRemoveStaff { static constexpr ::std::uintptr_t rva = 0xECF8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveStaff"; using Fn = Fn_TryRemoveStaff; };
    ::System::Boolean TryRemoveStaff(::RPG::Client::MuseumStaffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_TRYREMOVESTAFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MuseumStaffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_TRYREMOVESTAFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextLevelStatAddNum = ::System::UInt32 (*)(void*, ::RPG::GameCore::StuffStats, const ::MethodInfo*);
    struct Hook_GetNextLevelStatAddNum { static constexpr ::std::uintptr_t rva = 0xECF8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextLevelStatAddNum"; using Fn = Fn_GetNextLevelStatAddNum; };
    ::System::UInt32 GetNextLevelStatAddNum(::RPG::GameCore::StuffStats a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GETNEXTLEVELSTATADDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::StuffStats, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GETNEXTLEVELSTATADDNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextLevelRenewPointAddNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextLevelRenewPointAddNum { static constexpr ::std::uintptr_t rva = 0xECF9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextLevelRenewPointAddNum"; using Fn = Fn_GetNextLevelRenewPointAddNum; };
    ::System::UInt32 GetNextLevelRenewPointAddNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GETNEXTLEVELRENEWPOINTADDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GETNEXTLEVELRENEWPOINTADDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PreviewNextLevelArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreviewNextLevelArea { static constexpr ::std::uintptr_t rva = 0xECF9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreviewNextLevelArea"; using Fn = Fn_PreviewNextLevelArea; };
    ::System::Void PreviewNextLevelArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_PREVIEWNEXTLEVELAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_PREVIEWNEXTLEVELAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreviewNextLevelStat = ::System::Void (*)(void*, ::RPG::GameCore::StuffStats, const ::MethodInfo*);
    struct Hook_PreviewNextLevelStat { static constexpr ::std::uintptr_t rva = 0xECF9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreviewNextLevelStat"; using Fn = Fn_PreviewNextLevelStat; };
    ::System::Void PreviewNextLevelStat(::RPG::GameCore::StuffStats a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_PREVIEWNEXTLEVELSTAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StuffStats, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_PREVIEWNEXTLEVELSTAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreviewAddStaff = ::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, const ::MethodInfo*);
    struct Hook_PreviewAddStaff { static constexpr ::std::uintptr_t rva = 0xECF9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreviewAddStaff"; using Fn = Fn_PreviewAddStaff; };
    ::System::Void PreviewAddStaff(::RPG::Client::MuseumStaffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_PREVIEWADDSTAFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_PREVIEWADDSTAFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearPreview = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearPreview { static constexpr ::std::uintptr_t rva = 0xECF92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPreview"; using Fn = Fn_ClearPreview; };
    ::System::Void ClearPreview(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_CLEARPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_CLEARPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HaveStaff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveStaff { static constexpr ::std::uintptr_t rva = 0xECF9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveStaff"; using Fn = Fn_HaveStaff; };
    ::System::Boolean HaveStaff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_HAVESTAFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_HAVESTAFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStaffNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStaffNum { static constexpr ::std::uintptr_t rva = 0xECF94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaffNum"; using Fn = Fn_GetStaffNum; };
    ::System::Int32 GetStaffNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GETSTAFFNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GETSTAFFNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitExhibitMaxCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitExhibitMaxCount { static constexpr ::std::uintptr_t rva = 0xECF9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitExhibitMaxCount"; using Fn = Fn_InitExhibitMaxCount; };
    ::System::Void InitExhibitMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_INITEXHIBITMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_INITEXHIBITMAXCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateExhibitStuffs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateExhibitStuffs { static constexpr ::std::uintptr_t rva = 0xECF7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateExhibitStuffs"; using Fn = Fn_m_UpdateExhibitStuffs; };
    ::System::Void m_UpdateExhibitStuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_UPDATEEXHIBITSTUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_UPDATEEXHIBITSTUFFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearPreviewData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearPreviewData { static constexpr ::std::uintptr_t rva = 0xECF9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearPreviewData"; using Fn = Fn_m_ClearPreviewData; };
    ::System::Void m_ClearPreviewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_CLEARPREVIEWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_CLEARPREVIEWDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearStaffList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearStaffList { static constexpr ::std::uintptr_t rva = 0xECF9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearStaffList"; using Fn = Fn_m_ClearStaffList; };
    ::System::Void m_ClearStaffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_CLEARSTAFFLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_CLEARSTAFFLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncStaffList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncStaffList { static constexpr ::std::uintptr_t rva = 0xECF7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStaffList"; using Fn = Fn_m_SyncStaffList; };
    ::System::Void m_SyncStaffList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_SYNCSTAFFLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_SYNCSTAFFLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CachePreData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CachePreData { static constexpr ::std::uintptr_t rva = 0xECF8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CachePreData"; using Fn = Fn_m_CachePreData; };
    ::System::Void m_CachePreData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_CACHEPREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_CACHEPREDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshPropertyCacheData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPropertyCacheData { static constexpr ::std::uintptr_t rva = 0xECF87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPropertyCacheData"; using Fn = Fn_m_RefreshPropertyCacheData; };
    ::System::Void m_RefreshPropertyCacheData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_REFRESHPROPERTYCACHEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_REFRESHPROPERTYCACHEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearCacheData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCacheData { static constexpr ::std::uintptr_t rva = 0xECF9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCacheData"; using Fn = Fn_m_ClearCacheData; };
    ::System::Void m_ClearCacheData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_CLEARCACHEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_CLEARCACHEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuseumStaffDatas = ::Il2CppArray<::RPG::Client::MuseumStaffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumStaffDatas { static constexpr ::std::uintptr_t rva = 0xECF99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumStaffDatas"; using Fn = Fn_get_MuseumStaffDatas; };
    ::Il2CppArray<::RPG::Client::MuseumStaffData*>* get_MuseumStaffDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_MUSEUMSTAFFDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::MuseumStaffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_MUSEUMSTAFFDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MuseumStaffDatas = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MuseumStaffData*>*, const ::MethodInfo*);
    struct Hook_set_MuseumStaffDatas { static constexpr ::std::uintptr_t rva = 0xECF9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MuseumStaffDatas"; using Fn = Fn_set_MuseumStaffDatas; };
    ::System::Void set_MuseumStaffDatas(::Il2CppArray<::RPG::Client::MuseumStaffData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_SET_MUSEUMSTAFFDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MuseumStaffData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_SET_MUSEUMSTAFFDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xECF98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaRenewPoint = ::RPG::Client::MuseumPropertyData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaRenewPoint { static constexpr ::std::uintptr_t rva = 0xECF9A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaRenewPoint"; using Fn = Fn_get_AreaRenewPoint; };
    ::RPG::Client::MuseumPropertyData* get_AreaRenewPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_AREARENEWPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumPropertyData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_AREARENEWPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaRenewPoint = ::System::Void (*)(void*, ::RPG::Client::MuseumPropertyData*, const ::MethodInfo*);
    struct Hook_set_AreaRenewPoint { static constexpr ::std::uintptr_t rva = 0xECF9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaRenewPoint"; using Fn = Fn_set_AreaRenewPoint; };
    ::System::Void set_AreaRenewPoint(::RPG::Client::MuseumPropertyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_SET_AREARENEWPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumPropertyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_SET_AREARENEWPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xECF9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xECF9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyDatas = ::Il2CppArray<::RPG::Client::MuseumPropertyData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyDatas { static constexpr ::std::uintptr_t rva = 0xECF9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyDatas"; using Fn = Fn_get_PropertyDatas; };
    ::Il2CppArray<::RPG::Client::MuseumPropertyData*>* get_PropertyDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_PROPERTYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::MuseumPropertyData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_PROPERTYDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyDatas = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MuseumPropertyData*>*, const ::MethodInfo*);
    struct Hook_set_PropertyDatas { static constexpr ::std::uintptr_t rva = 0xECF9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyDatas"; using Fn = Fn_set_PropertyDatas; };
    ::System::Void set_PropertyDatas(::Il2CppArray<::RPG::Client::MuseumPropertyData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_SET_PROPERTYDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MuseumPropertyData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_SET_PROPERTYDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExhibitStuffs = ::Il2CppList<::RPG::Client::MuseumExhibitItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExhibitStuffs { static constexpr ::std::uintptr_t rva = 0xECF9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExhibitStuffs"; using Fn = Fn_get_ExhibitStuffs; };
    ::Il2CppList<::RPG::Client::MuseumExhibitItemData*>* get_ExhibitStuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_EXHIBITSTUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MuseumExhibitItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_EXHIBITSTUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExhibitStuffs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MuseumExhibitItemData*>*, const ::MethodInfo*);
    struct Hook_set_ExhibitStuffs { static constexpr ::std::uintptr_t rva = 0xECF9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExhibitStuffs"; using Fn = Fn_set_ExhibitStuffs; };
    ::System::Void set_ExhibitStuffs(::Il2CppList<::RPG::Client::MuseumExhibitItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_SET_EXHIBITSTUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MuseumExhibitItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_SET_EXHIBITSTUFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExhibitStuffsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExhibitStuffsCount { static constexpr ::std::uintptr_t rva = 0xECF9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExhibitStuffsCount"; using Fn = Fn_get_ExhibitStuffsCount; };
    ::System::Int32 get_ExhibitStuffsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_EXHIBITSTUFFSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_EXHIBITSTUFFSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExhibitStuffsMaxCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExhibitStuffsMaxCount { static constexpr ::std::uintptr_t rva = 0xECF9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExhibitStuffsMaxCount"; using Fn = Fn_get_ExhibitStuffsMaxCount; };
    ::System::Int32 get_ExhibitStuffsMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_EXHIBITSTUFFSMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_EXHIBITSTUFFSMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExhibitStuffsMaxCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ExhibitStuffsMaxCount { static constexpr ::std::uintptr_t rva = 0xECF9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExhibitStuffsMaxCount"; using Fn = Fn_set_ExhibitStuffsMaxCount; };
    ::System::Void set_ExhibitStuffsMaxCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_SET_EXHIBITSTUFFSMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_SET_EXHIBITSTUFFSMAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerMuseum = ::RPG::Client::MuseumData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMuseum { static constexpr ::std::uintptr_t rva = 0xECF8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMuseum"; using Fn = Fn_get_OwnerMuseum; };
    ::RPG::Client::MuseumData* get_OwnerMuseum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_OWNERMUSEUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_OWNERMUSEUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLock { static constexpr ::std::uintptr_t rva = 0xECF9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLock"; using Fn = Fn_get_IsLock; };
    ::System::Boolean get_IsLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_ISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_ISLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLock { static constexpr ::std::uintptr_t rva = 0xECF9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLock"; using Fn = Fn_set_IsLock; };
    ::System::Void set_IsLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_SET_ISLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_SET_ISLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MuseumAreaConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xECF9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MuseumAreaConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumAreaConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuseumAreaName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumAreaName { static constexpr ::std::uintptr_t rva = 0xECF9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumAreaName"; using Fn = Fn_get_MuseumAreaName; };
    ::RPG::Client::TextID get_MuseumAreaName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_MUSEUMAREANAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_MUSEUMAREANAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuseumAreaTabIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumAreaTabIcon { static constexpr ::std::uintptr_t rva = 0xECF9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumAreaTabIcon"; using Fn = Fn_get_MuseumAreaTabIcon; };
    ::System::String* get_MuseumAreaTabIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAREADATA_GET_MUSEUMAREATABICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAREADATA_GET_MUSEUMAREATABICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumAreaData) == 0x68, "MuseumAreaData size mismatch");
static_assert(offsetof(MuseumAreaData, m_PrePropertyDatasMaxCache) == 0x10, "MuseumAreaData.m_PrePropertyDatasMaxCache offset mismatch");
static_assert(offsetof(MuseumAreaData, m_AreaRenewPoint_k_u_BackingField) == 0x18, "MuseumAreaData.m_AreaRenewPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumAreaData, m_MuseumStaffDatas_k_u_BackingField) == 0x20, "MuseumAreaData.m_MuseumStaffDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumAreaData, m_ExhibitStuffs_k_u_BackingField) == 0x28, "MuseumAreaData.m_ExhibitStuffs_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumAreaData, m_PrePropertyCurCache) == 0x30, "MuseumAreaData.m_PrePropertyCurCache offset mismatch");
static_assert(offsetof(MuseumAreaData, m_Row) == 0x38, "MuseumAreaData.m_Row offset mismatch");
static_assert(offsetof(MuseumAreaData, m_OwnerMuseum) == 0x40, "MuseumAreaData.m_OwnerMuseum offset mismatch");
static_assert(offsetof(MuseumAreaData, m_PropertyDatas_k_u_BackingField) == 0x48, "MuseumAreaData.m_PropertyDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumAreaData, m_PreRenewPointCurCache) == 0x50, "MuseumAreaData.m_PreRenewPointCurCache offset mismatch");
static_assert(offsetof(MuseumAreaData, m_ExhibitStuffsMaxCount_k_u_BackingField) == 0x58, "MuseumAreaData.m_ExhibitStuffsMaxCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumAreaData, m_PreRenewPointMaxCache) == 0x5C, "MuseumAreaData.m_PreRenewPointMaxCache offset mismatch");
static_assert(offsetof(MuseumAreaData, m_IsLock_k_u_BackingField) == 0x5E, "MuseumAreaData.m_IsLock_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumAreaData, m_ID_k_u_BackingField) == 0x60, "MuseumAreaData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
