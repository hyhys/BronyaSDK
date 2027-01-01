#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAPDEFFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xE954E30)
#define RPG_CLIENT_MAPDEFFACTORY_CREATEBYSTANDALONEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE955730)
#define RPG_CLIENT_MAPDEFFACTORY_CREATEBYPERFORMANCESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE955BC0)
#define RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE955D60)
#define RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOTBYCUSTOM_OFFSET UNITYSDK_OFFSET(0xE955FD0)
#define RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOTGROUPBYCUSTOM_OFFSET UNITYSDK_OFFSET(0xE958890)
#define RPG_CLIENT_MAPDEFFACTORY_HANDLEPERFORMANCESNAPSHOTCHEST_OFFSET UNITYSDK_OFFSET(0xE958DC0)
#define RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOTBYTABLE_OFFSET UNITYSDK_OFFSET(0xE956090)
#define RPG_CLIENT_MAPDEFFACTORY_GETGROUPSNAPSHOTLISTBYGROUPID_OFFSET UNITYSDK_OFFSET(0xE959260)
#define RPG_CLIENT_MAPDEFFACTORY_TRYADDSINGLEEXTRAACTIVEGROUPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE958380)
#define RPG_CLIENT_MAPDEFFACTORY_TRYREMOVESINGLEEXTRAACTIVEGROUPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE958F70)
#define RPG_CLIENT_MAPDEFFACTORY_TRYGETGROUPSNAPSHOTBYGROUPID_OFFSET UNITYSDK_OFFSET(0xE9590F0)
#define RPG_CLIENT_MAPDEFFACTORY_CREATEOVERRIDEGROUPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE959460)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFSERVERPART_PERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xE9567A0)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFCLIENTPART_PERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xE957290)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORCUSTOMVALUE_PERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xE957700)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORSAVEDVALUE_PERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xE957D80)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORCUSTOMVALUE_STANDALONEPERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xE9558D0)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORSAVEDVALUE_STANDALONEPERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xE955920)
#define RPG_CLIENT_MAPDEFFACTORY_CREATEBYCROSSMAP_OFFSET UNITYSDK_OFFSET(0xE959740)
#define RPG_CLIENT_MAPDEFFACTORY_CREATEBYOFFLINE_OFFSET UNITYSDK_OFFSET(0xE959820)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPOBJECTS_OFFINE_OFFSET UNITYSDK_OFFSET(0xE9599F0)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFSERVERPART_OFFSET UNITYSDK_OFFSET(0xE954F50)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFCLIENTPART_OFFSET UNITYSDK_OFFSET(0xE955070)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFLIGHTENSECTIONLIST_OFFSET UNITYSDK_OFFSET(0xE9550C0)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFGROUPCUSTOMSAVEDATA_OFFSET UNITYSDK_OFFSET(0xE9553F0)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORSAVEDVALUE_OFFSET UNITYSDK_OFFSET(0xE955540)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORCUSTOMVALUE_OFFSET UNITYSDK_OFFSET(0xE9555E0)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFBUFFERS_OFFSET UNITYSDK_OFFSET(0xE955230)
#define RPG_CLIENT_MAPDEFFACTORY_INITOPENEDCHESTS_OFFSET UNITYSDK_OFFSET(0xE955350)
#define RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFMAZECROSSFLOORCONDITION_OFFSET UNITYSDK_OFFSET(0xE955670)
#define RPG_CLIENT_MAPDEFFACTORY_CREATENPCDEF_OFFSET UNITYSDK_OFFSET(0xE95A330)
#define RPG_CLIENT_MAPDEFFACTORY_CREATENPCMONSTERDEF_OFFSET UNITYSDK_OFFSET(0xE95A900)
#define RPG_CLIENT_MAPDEFFACTORY_CREATEPROPDEF_OFFSET UNITYSDK_OFFSET(0xE95AE20)
#define RPG_CLIENT_MAPDEFFACTORY_CREATEPROPDEF_OFFSET_2 UNITYSDK_OFFSET(0xE95AF00)
#define RPG_CLIENT_MAPDEFFACTORY_CREATEDISTRICTPDEF_OFFSET UNITYSDK_OFFSET(0xE95B380)

namespace RPG::Client {
namespace offsets {
struct MapDefFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Create = 0xE954E30u;
    static constexpr ::std::uintptr_t kRva_CreateByStandalonePerformance = 0xE955730u;
    static constexpr ::std::uintptr_t kRva_CreateByPerformanceSnapshot = 0xE955BC0u;
    static constexpr ::std::uintptr_t kRva_m_OverridePerformanceSnapshot = 0xE955D60u;
    static constexpr ::std::uintptr_t kRva_m_OverridePerformanceSnapshotByCustom = 0xE955FD0u;
    static constexpr ::std::uintptr_t kRva_m_OverridePerformanceSnapshotGroupByCustom = 0xE958890u;
    static constexpr ::std::uintptr_t kRva_m_HandlePerformanceSnapshotChest = 0xE958DC0u;
    static constexpr ::std::uintptr_t kRva_m_OverridePerformanceSnapshotByTable = 0xE956090u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupSnapshotListByGroupID = 0xE959260u;
    static constexpr ::std::uintptr_t kRva_m_TryAddSingleExtraActiveGroupSnapshot = 0xE958380u;
    static constexpr ::std::uintptr_t kRva_m_TryRemoveSingleExtraActiveGroupSnapshot = 0xE958F70u;
    static constexpr ::std::uintptr_t kRva_m_TryGetGroupSnapshotByGroupID = 0xE9590F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateOverrideGroupSnapshot = 0xE959460u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefServerPart_PerformanceReplay = 0xE9567A0u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefClientPart_PerformanceReplay = 0xE957290u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefFloorCustomValue_PerformanceReplay = 0xE957700u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefFloorSavedValue_PerformanceReplay = 0xE957D80u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefFloorCustomValue_StandalonePerformanceReplay = 0xE9558D0u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefFloorSavedValue_StandalonePerformanceReplay = 0xE955920u;
    static constexpr ::std::uintptr_t kRva_CreateByCrossMap = 0xE959740u;
    static constexpr ::std::uintptr_t kRva_CreateByOffline = 0xE959820u;
    static constexpr ::std::uintptr_t kRva_m_InitMapObjects_Offine = 0xE9599F0u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefServerPart = 0xE954F50u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefClientPart = 0xE955070u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefLightenSectionList = 0xE9550C0u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefGroupCustomSaveData = 0xE9553F0u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefFloorSavedValue = 0xE955540u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefFloorCustomValue = 0xE9555E0u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefBuffers = 0xE955230u;
    static constexpr ::std::uintptr_t kRva_m_InitOpenedChests = 0xE955350u;
    static constexpr ::std::uintptr_t kRva_m_InitMapDefMazeCrossFloorCondition = 0xE955670u;
    static constexpr ::std::uintptr_t kRva_CreateNpcDef = 0xE95A330u;
    static constexpr ::std::uintptr_t kRva_CreateNpcMonsterDef = 0xE95A900u;
    static constexpr ::std::uintptr_t kRva_CreatePropDef = 0xE95AE20u;
    static constexpr ::std::uintptr_t kRva_CreatePropDef_2 = 0xE95AF00u;
    static constexpr ::std::uintptr_t kRva_CreateDistrictpDef = 0xE95B380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapDefFactory_TypeDefinitionIndex = 64688u;
#pragma pack(push, 1)
class MapDefFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::RPG::Client::MapDef* (*)(::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE954E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MapDef* Create(::KHNBFDNKLHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByStandalonePerformance = ::RPG::Client::MapDef* (*)(::HBCLPBGJHDJ*, ::RPG::GameCore::PerformanceStandalonePlayOverrideConfig*, const ::MethodInfo*);
    struct Hook_CreateByStandalonePerformance { static constexpr ::std::uintptr_t rva = 0xE955730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByStandalonePerformance"; using Fn = Fn_CreateByStandalonePerformance; };
    static ::RPG::Client::MapDef* CreateByStandalonePerformance(::HBCLPBGJHDJ* a1, ::RPG::GameCore::PerformanceStandalonePlayOverrideConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATEBYSTANDALONEPERFORMANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(::HBCLPBGJHDJ*, ::RPG::GameCore::PerformanceStandalonePlayOverrideConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATEBYSTANDALONEPERFORMANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateByPerformanceSnapshot = ::RPG::Client::MapDef* (*)(::Proto::PerformanceStartSnapshot*, ::RPG::GameCore::PerformanceBackupConfig*, const ::MethodInfo*);
    struct Hook_CreateByPerformanceSnapshot { static constexpr ::std::uintptr_t rva = 0xE955BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByPerformanceSnapshot"; using Fn = Fn_CreateByPerformanceSnapshot; };
    static ::RPG::Client::MapDef* CreateByPerformanceSnapshot(::Proto::PerformanceStartSnapshot* a1, ::RPG::GameCore::PerformanceBackupConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATEBYPERFORMANCESNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(::Proto::PerformanceStartSnapshot*, ::RPG::GameCore::PerformanceBackupConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATEBYPERFORMANCESNAPSHOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OverridePerformanceSnapshot = ::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, ::RPG::GameCore::PerformanceBackupConfig*, const ::MethodInfo*);
    struct Hook_m_OverridePerformanceSnapshot { static constexpr ::std::uintptr_t rva = 0xE955D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OverridePerformanceSnapshot"; using Fn = Fn_m_OverridePerformanceSnapshot; };
    static ::System::Void m_OverridePerformanceSnapshot(::FEHLIMILEMA* a1, ::Proto::PerformanceStartSnapshot* a2, ::RPG::GameCore::PerformanceBackupConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, ::RPG::GameCore::PerformanceBackupConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OverridePerformanceSnapshotByCustom = ::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*);
    struct Hook_m_OverridePerformanceSnapshotByCustom { static constexpr ::std::uintptr_t rva = 0xE955FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OverridePerformanceSnapshotByCustom"; using Fn = Fn_m_OverridePerformanceSnapshotByCustom; };
    static ::System::Void m_OverridePerformanceSnapshotByCustom(::FEHLIMILEMA* a1, ::Proto::PerformanceStartSnapshot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOTBYCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOTBYCUSTOM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OverridePerformanceSnapshotGroupByCustom = ::System::Void (*)(::RPG::Client::MapDef*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OverridePerformanceSnapshotGroupByCustom { static constexpr ::std::uintptr_t rva = 0xE958890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OverridePerformanceSnapshotGroupByCustom"; using Fn = Fn_m_OverridePerformanceSnapshotGroupByCustom; };
    static ::System::Void m_OverridePerformanceSnapshotGroupByCustom(::RPG::Client::MapDef* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOTGROUPBYCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapDef*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOTGROUPBYCUSTOM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_HandlePerformanceSnapshotChest = ::System::Void (*)(::Proto::EntitySnapshot*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_m_HandlePerformanceSnapshotChest { static constexpr ::std::uintptr_t rva = 0xE958DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePerformanceSnapshotChest"; using Fn = Fn_m_HandlePerformanceSnapshotChest; };
    static ::System::Void m_HandlePerformanceSnapshotChest(::Proto::EntitySnapshot* a1, ::RPG::GameCore::RuntimeGroupInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_HANDLEPERFORMANCESNAPSHOTCHEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Proto::EntitySnapshot*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_HANDLEPERFORMANCESNAPSHOTCHEST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OverridePerformanceSnapshotByTable = ::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*);
    struct Hook_m_OverridePerformanceSnapshotByTable { static constexpr ::std::uintptr_t rva = 0xE956090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OverridePerformanceSnapshotByTable"; using Fn = Fn_m_OverridePerformanceSnapshotByTable; };
    static ::System::Void m_OverridePerformanceSnapshotByTable(::FEHLIMILEMA* a1, ::Proto::PerformanceStartSnapshot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOTBYTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_OVERRIDEPERFORMANCESNAPSHOTBYTABLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetGroupSnapshotListByGroupID = ::Il2CppObject* (*)(::RPG::GameCore::RuntimeGroupInfo*, ::Proto::PerformanceStartSnapshot*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetGroupSnapshotListByGroupID { static constexpr ::std::uintptr_t rva = 0xE959260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupSnapshotListByGroupID"; using Fn = Fn_m_GetGroupSnapshotListByGroupID; };
    static ::Il2CppObject* m_GetGroupSnapshotListByGroupID(::RPG::GameCore::RuntimeGroupInfo* a1, ::Proto::PerformanceStartSnapshot* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_GETGROUPSNAPSHOTLISTBYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::RuntimeGroupInfo*, ::Proto::PerformanceStartSnapshot*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_GETGROUPSNAPSHOTLISTBYGROUPID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryAddSingleExtraActiveGroupSnapshot = ::System::Void (*)(::RPG::Client::MapDef*, ::Proto::PerformanceStartSnapshot*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryAddSingleExtraActiveGroupSnapshot { static constexpr ::std::uintptr_t rva = 0xE958380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddSingleExtraActiveGroupSnapshot"; using Fn = Fn_m_TryAddSingleExtraActiveGroupSnapshot; };
    static ::System::Void m_TryAddSingleExtraActiveGroupSnapshot(::RPG::Client::MapDef* a1, ::Proto::PerformanceStartSnapshot* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_TRYADDSINGLEEXTRAACTIVEGROUPSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapDef*, ::Proto::PerformanceStartSnapshot*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_TRYADDSINGLEEXTRAACTIVEGROUPSNAPSHOT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryRemoveSingleExtraActiveGroupSnapshot = ::System::Void (*)(::RPG::Client::MapDef*, ::Proto::PerformanceStartSnapshot*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryRemoveSingleExtraActiveGroupSnapshot { static constexpr ::std::uintptr_t rva = 0xE958F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRemoveSingleExtraActiveGroupSnapshot"; using Fn = Fn_m_TryRemoveSingleExtraActiveGroupSnapshot; };
    static ::System::Void m_TryRemoveSingleExtraActiveGroupSnapshot(::RPG::Client::MapDef* a1, ::Proto::PerformanceStartSnapshot* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_TRYREMOVESINGLEEXTRAACTIVEGROUPSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapDef*, ::Proto::PerformanceStartSnapshot*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_TRYREMOVESINGLEEXTRAACTIVEGROUPSNAPSHOT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryGetGroupSnapshotByGroupID = ::Proto::GroupSnapshot* (*)(::RPG::Client::MapDef*, ::Proto::PerformanceStartSnapshot*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryGetGroupSnapshotByGroupID { static constexpr ::std::uintptr_t rva = 0xE9590F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetGroupSnapshotByGroupID"; using Fn = Fn_m_TryGetGroupSnapshotByGroupID; };
    static ::Proto::GroupSnapshot* m_TryGetGroupSnapshotByGroupID(::RPG::Client::MapDef* a1, ::Proto::PerformanceStartSnapshot* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_TRYGETGROUPSNAPSHOTBYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::GroupSnapshot* (*)(::RPG::Client::MapDef*, ::Proto::PerformanceStartSnapshot*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_TRYGETGROUPSNAPSHOTBYGROUPID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateOverrideGroupSnapshot = ::Proto::GroupSnapshot* (*)(::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_m_CreateOverrideGroupSnapshot { static constexpr ::std::uintptr_t rva = 0xE959460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateOverrideGroupSnapshot"; using Fn = Fn_m_CreateOverrideGroupSnapshot; };
    static ::Proto::GroupSnapshot* m_CreateOverrideGroupSnapshot(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATEOVERRIDEGROUPSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::GroupSnapshot* (*)(::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATEOVERRIDEGROUPSNAPSHOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitMapDefServerPart_PerformanceReplay = ::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*);
    struct Hook_m_InitMapDefServerPart_PerformanceReplay { static constexpr ::std::uintptr_t rva = 0xE9567A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefServerPart_PerformanceReplay"; using Fn = Fn_m_InitMapDefServerPart_PerformanceReplay; };
    static ::System::Void m_InitMapDefServerPart_PerformanceReplay(::FEHLIMILEMA* a1, ::Proto::PerformanceStartSnapshot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFSERVERPART_PERFORMANCEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFSERVERPART_PERFORMANCEREPLAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefClientPart_PerformanceReplay = ::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*);
    struct Hook_m_InitMapDefClientPart_PerformanceReplay { static constexpr ::std::uintptr_t rva = 0xE957290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefClientPart_PerformanceReplay"; using Fn = Fn_m_InitMapDefClientPart_PerformanceReplay; };
    static ::System::Void m_InitMapDefClientPart_PerformanceReplay(::FEHLIMILEMA* a1, ::Proto::PerformanceStartSnapshot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFCLIENTPART_PERFORMANCEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFCLIENTPART_PERFORMANCEREPLAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefFloorCustomValue_PerformanceReplay = ::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*);
    struct Hook_m_InitMapDefFloorCustomValue_PerformanceReplay { static constexpr ::std::uintptr_t rva = 0xE957700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefFloorCustomValue_PerformanceReplay"; using Fn = Fn_m_InitMapDefFloorCustomValue_PerformanceReplay; };
    static ::System::Void m_InitMapDefFloorCustomValue_PerformanceReplay(::FEHLIMILEMA* a1, ::Proto::PerformanceStartSnapshot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORCUSTOMVALUE_PERFORMANCEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORCUSTOMVALUE_PERFORMANCEREPLAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefFloorSavedValue_PerformanceReplay = ::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*);
    struct Hook_m_InitMapDefFloorSavedValue_PerformanceReplay { static constexpr ::std::uintptr_t rva = 0xE957D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefFloorSavedValue_PerformanceReplay"; using Fn = Fn_m_InitMapDefFloorSavedValue_PerformanceReplay; };
    static ::System::Void m_InitMapDefFloorSavedValue_PerformanceReplay(::FEHLIMILEMA* a1, ::Proto::PerformanceStartSnapshot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORSAVEDVALUE_PERFORMANCEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORSAVEDVALUE_PERFORMANCEREPLAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefFloorCustomValue_StandalonePerformanceReplay = ::System::Void (*)(::FEHLIMILEMA*, ::HBCLPBGJHDJ*, const ::MethodInfo*);
    struct Hook_m_InitMapDefFloorCustomValue_StandalonePerformanceReplay { static constexpr ::std::uintptr_t rva = 0xE9558D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefFloorCustomValue_StandalonePerformanceReplay"; using Fn = Fn_m_InitMapDefFloorCustomValue_StandalonePerformanceReplay; };
    static ::System::Void m_InitMapDefFloorCustomValue_StandalonePerformanceReplay(::FEHLIMILEMA* a1, ::HBCLPBGJHDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORCUSTOMVALUE_STANDALONEPERFORMANCEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::HBCLPBGJHDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORCUSTOMVALUE_STANDALONEPERFORMANCEREPLAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefFloorSavedValue_StandalonePerformanceReplay = ::System::Void (*)(::FEHLIMILEMA*, ::HBCLPBGJHDJ*, const ::MethodInfo*);
    struct Hook_m_InitMapDefFloorSavedValue_StandalonePerformanceReplay { static constexpr ::std::uintptr_t rva = 0xE955920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefFloorSavedValue_StandalonePerformanceReplay"; using Fn = Fn_m_InitMapDefFloorSavedValue_StandalonePerformanceReplay; };
    static ::System::Void m_InitMapDefFloorSavedValue_StandalonePerformanceReplay(::FEHLIMILEMA* a1, ::HBCLPBGJHDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORSAVEDVALUE_STANDALONEPERFORMANCEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::HBCLPBGJHDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORSAVEDVALUE_STANDALONEPERFORMANCEREPLAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateByCrossMap = ::RPG::Client::MapDef* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByCrossMap { static constexpr ::std::uintptr_t rva = 0xE959740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByCrossMap"; using Fn = Fn_CreateByCrossMap; };
    static ::RPG::Client::MapDef* CreateByCrossMap(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATEBYCROSSMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATEBYCROSSMAP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateByOffline = ::RPG::Client::MapDef* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateByOffline { static constexpr ::std::uintptr_t rva = 0xE959820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByOffline"; using Fn = Fn_CreateByOffline; };
    static ::RPG::Client::MapDef* CreateByOffline(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATEBYOFFLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATEBYOFFLINE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_InitMapObjects_Offine = ::System::Void (*)(::FEHLIMILEMA*, const ::MethodInfo*);
    struct Hook_m_InitMapObjects_Offine { static constexpr ::std::uintptr_t rva = 0xE9599F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapObjects_Offine"; using Fn = Fn_m_InitMapObjects_Offine; };
    static ::System::Void m_InitMapObjects_Offine(::FEHLIMILEMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPOBJECTS_OFFINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPOBJECTS_OFFINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitMapDefServerPart = ::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_m_InitMapDefServerPart { static constexpr ::std::uintptr_t rva = 0xE954F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefServerPart"; using Fn = Fn_m_InitMapDefServerPart; };
    static ::System::Void m_InitMapDefServerPart(::FEHLIMILEMA* a1, ::KHNBFDNKLHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFSERVERPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFSERVERPART_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefClientPart = ::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_m_InitMapDefClientPart { static constexpr ::std::uintptr_t rva = 0xE955070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefClientPart"; using Fn = Fn_m_InitMapDefClientPart; };
    static ::System::Void m_InitMapDefClientPart(::FEHLIMILEMA* a1, ::KHNBFDNKLHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFCLIENTPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFCLIENTPART_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefLightenSectionList = ::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_m_InitMapDefLightenSectionList { static constexpr ::std::uintptr_t rva = 0xE9550C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefLightenSectionList"; using Fn = Fn_m_InitMapDefLightenSectionList; };
    static ::System::Void m_InitMapDefLightenSectionList(::FEHLIMILEMA* a1, ::KHNBFDNKLHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFLIGHTENSECTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFLIGHTENSECTIONLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefGroupCustomSaveData = ::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_m_InitMapDefGroupCustomSaveData { static constexpr ::std::uintptr_t rva = 0xE9553F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefGroupCustomSaveData"; using Fn = Fn_m_InitMapDefGroupCustomSaveData; };
    static ::System::Void m_InitMapDefGroupCustomSaveData(::FEHLIMILEMA* a1, ::KHNBFDNKLHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFGROUPCUSTOMSAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFGROUPCUSTOMSAVEDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefFloorSavedValue = ::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_m_InitMapDefFloorSavedValue { static constexpr ::std::uintptr_t rva = 0xE955540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefFloorSavedValue"; using Fn = Fn_m_InitMapDefFloorSavedValue; };
    static ::System::Void m_InitMapDefFloorSavedValue(::FEHLIMILEMA* a1, ::KHNBFDNKLHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORSAVEDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORSAVEDVALUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefFloorCustomValue = ::System::Void (*)(::FEHLIMILEMA*, const ::MethodInfo*);
    struct Hook_m_InitMapDefFloorCustomValue { static constexpr ::std::uintptr_t rva = 0xE9555E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefFloorCustomValue"; using Fn = Fn_m_InitMapDefFloorCustomValue; };
    static ::System::Void m_InitMapDefFloorCustomValue(::FEHLIMILEMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORCUSTOMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFFLOORCUSTOMVALUE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitMapDefBuffers = ::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_m_InitMapDefBuffers { static constexpr ::std::uintptr_t rva = 0xE955230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefBuffers"; using Fn = Fn_m_InitMapDefBuffers; };
    static ::System::Void m_InitMapDefBuffers(::FEHLIMILEMA* a1, ::KHNBFDNKLHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFBUFFERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitOpenedChests = ::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_m_InitOpenedChests { static constexpr ::std::uintptr_t rva = 0xE955350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOpenedChests"; using Fn = Fn_m_InitOpenedChests; };
    static ::System::Void m_InitOpenedChests(::FEHLIMILEMA* a1, ::KHNBFDNKLHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITOPENEDCHESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITOPENEDCHESTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapDefMazeCrossFloorCondition = ::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_m_InitMapDefMazeCrossFloorCondition { static constexpr ::std::uintptr_t rva = 0xE955670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapDefMazeCrossFloorCondition"; using Fn = Fn_m_InitMapDefMazeCrossFloorCondition; };
    static ::System::Void m_InitMapDefMazeCrossFloorCondition(::FEHLIMILEMA* a1, ::KHNBFDNKLHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFMAZECROSSFLOORCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEHLIMILEMA*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_INITMAPDEFMAZECROSSFLOORCONDITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateNpcDef = ::RPG::Client::MapNpcDef* (*)(::RPG::Client::MapDef*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateNpcDef { static constexpr ::std::uintptr_t rva = 0xE95A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNpcDef"; using Fn = Fn_CreateNpcDef; };
    static ::RPG::Client::MapNpcDef* CreateNpcDef(::RPG::Client::MapDef* a1, ::FDKKDPIHFKL* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATENPCDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpcDef* (*)(::RPG::Client::MapDef*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATENPCDEF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateNpcMonsterDef = ::RPG::Client::MapNpcDef* (*)(::RPG::Client::MapDef*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateNpcMonsterDef { static constexpr ::std::uintptr_t rva = 0xE95A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNpcMonsterDef"; using Fn = Fn_CreateNpcMonsterDef; };
    static ::RPG::Client::MapNpcDef* CreateNpcMonsterDef(::RPG::Client::MapDef* a1, ::FDKKDPIHFKL* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATENPCMONSTERDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpcDef* (*)(::RPG::Client::MapDef*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATENPCMONSTERDEF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreatePropDef = ::RPG::Client::MapPropDef* (*)(::RPG::Client::MapDef*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePropDef { static constexpr ::std::uintptr_t rva = 0xE95AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePropDef"; using Fn = Fn_CreatePropDef; };
    static ::RPG::Client::MapPropDef* CreatePropDef(::RPG::Client::MapDef* a1, ::FDKKDPIHFKL* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATEPROPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapPropDef* (*)(::RPG::Client::MapDef*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATEPROPDEF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreatePropDef_2 = ::RPG::Client::MapPropDef* (*)(::FDKKDPIHFKL*, ::RPG::GameCore::RuntimeGroupInfo*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePropDef_2 { static constexpr ::std::uintptr_t rva = 0xE95AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePropDef"; using Fn = Fn_CreatePropDef_2; };
    static ::RPG::Client::MapPropDef* CreatePropDef_2(::FDKKDPIHFKL* a1, ::RPG::GameCore::RuntimeGroupInfo* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATEPROPDEF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapPropDef* (*)(::FDKKDPIHFKL*, ::RPG::GameCore::RuntimeGroupInfo*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATEPROPDEF_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateDistrictpDef = ::RPG::Client::MapDistrictDef* (*)(::RPG::Client::MapDef*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDistrictpDef { static constexpr ::std::uintptr_t rva = 0xE95B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDistrictpDef"; using Fn = Fn_CreateDistrictpDef; };
    static ::RPG::Client::MapDistrictDef* CreateDistrictpDef(::RPG::Client::MapDef* a1, ::FDKKDPIHFKL* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEFFACTORY_CREATEDISTRICTPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDistrictDef* (*)(::RPG::Client::MapDef*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEFFACTORY_CREATEDISTRICTPDEF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapDefFactory) == 0x10, "MapDefFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
