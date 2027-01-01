#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VerseParam.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISUNLOCKAFTERENTERFLOOR_OFFSET UNITYSDK_OFFSET(0xEDB8890)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISINCURRENTSCENE_OFFSET UNITYSDK_OFFSET(0xED89390)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISINCURRENTSCENE_OFFSET_2 UNITYSDK_OFFSET(0xEDA8380)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISTRAINTAB_OFFSET UNITYSDK_OFFSET(0xEDB8A20)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_MERGEMAINTABS_OFFSET UNITYSDK_OFFSET(0xEDB8B50)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSPACETYPESORTID_OFFSET UNITYSDK_OFFSET(0xEDB8C70)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETFIRSTTRACKINGSUBMISSIONFORSHOW_OFFSET UNITYSDK_OFFSET(0xED844B0)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSUBMAPLINKICONLAYER_OFFSET UNITYSDK_OFFSET(0xEDB8CE0)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETLAYER_OFFSET UNITYSDK_OFFSET(0xEDA30E0)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSECTIONID_OFFSET UNITYSDK_OFFSET(0xEDA4050)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETAREAID_OFFSET UNITYSDK_OFFSET(0xEDAFBB0)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETPROPDEF_OFFSET UNITYSDK_OFFSET(0xEDB8F40)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETNPCDEF_OFFSET UNITYSDK_OFFSET(0xEDB8FF0)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETDISTRICTDEF_OFFSET UNITYSDK_OFFSET(0xEDA3CD0)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_TRYGETPROPDEF_OFFSET UNITYSDK_OFFSET(0xED9FE70)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_TRYGETNPCDEF_OFFSET UNITYSDK_OFFSET(0xEDA3A10)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_TRYGETDISTRICTDEF_OFFSET UNITYSDK_OFFSET(0xEDB90A0)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSECTIONSBYAREAID_OFFSET UNITYSDK_OFFSET(0xEDB9170)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETLEVELNAVMAPAREA_OFFSET UNITYSDK_OFFSET(0xED7D430)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISFLOORUNLOCKINTARGETVERSE_OFFSET UNITYSDK_OFFSET(0xEDB9260)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISFLOORUNLOCKINTARGETVERSE_OFFSET_2 UNITYSDK_OFFSET(0xEDB93C0)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISTELEPORTMAPPINGINFO_OFFSET UNITYSDK_OFFSET(0xEDB94F0)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETRESOLVEDPROMISE_OFFSET UNITYSDK_OFFSET(0xEDB9590)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISRAIDMAP_OFFSET UNITYSDK_OFFSET(0xEDAEB20)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETPROPINITIALWORLDPOSITIONSHOWINMAP_OFFSET UNITYSDK_OFFSET(0xEDB9600)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETICONS_OFFSET UNITYSDK_OFFSET(0xEDB0850)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETTELEPORTABLEICONS_OFFSET UNITYSDK_OFFSET(0xEDB9950)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETMISSIONICONS_OFFSET UNITYSDK_OFFSET(0xEDB99E0)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETCHESTICONS_OFFSET UNITYSDK_OFFSET(0xEDB9B60)
#define RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETMAPPINGINFOICONS_OFFSET UNITYSDK_OFFSET(0xEDB9CE0)

namespace RPG::Client::NavMap {
namespace offsets {
struct NavMapUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78016u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsUnlockAfterEnterFloor = 0xEDB8890u;
    static constexpr ::std::uintptr_t kRva_IsInCurrentScene = 0xED89390u;
    static constexpr ::std::uintptr_t kRva_IsInCurrentScene_2 = 0xEDA8380u;
    static constexpr ::std::uintptr_t kRva_IsTrainTab = 0xEDB8A20u;
    static constexpr ::std::uintptr_t kRva_MergeMainTabs = 0xEDB8B50u;
    static constexpr ::std::uintptr_t kRva_GetSpaceTypeSortID = 0xEDB8C70u;
    static constexpr ::std::uintptr_t kRva_GetFirstTrackingSubMissionForShow = 0xED844B0u;
    static constexpr ::std::uintptr_t kRva_GetSubMapLinkIconLayer = 0xEDB8CE0u;
    static constexpr ::std::uintptr_t kRva_GetLayer = 0xEDA30E0u;
    static constexpr ::std::uintptr_t kRva_GetSectionID = 0xEDA4050u;
    static constexpr ::std::uintptr_t kRva_GetAreaID = 0xEDAFBB0u;
    static constexpr ::std::uintptr_t kRva_GetPropDef = 0xEDB8F40u;
    static constexpr ::std::uintptr_t kRva_GetNpcDef = 0xEDB8FF0u;
    static constexpr ::std::uintptr_t kRva_GetDistrictDef = 0xEDA3CD0u;
    static constexpr ::std::uintptr_t kRva_TryGetPropDef = 0xED9FE70u;
    static constexpr ::std::uintptr_t kRva_TryGetNpcDef = 0xEDA3A10u;
    static constexpr ::std::uintptr_t kRva_TryGetDistrictDef = 0xEDB90A0u;
    static constexpr ::std::uintptr_t kRva_GetSectionsByAreaID = 0xEDB9170u;
    static constexpr ::std::uintptr_t kRva_GetLevelNavmapArea = 0xED7D430u;
    static constexpr ::std::uintptr_t kRva_IsFloorUnlockInTargetVerse = 0xEDB9260u;
    static constexpr ::std::uintptr_t kRva_IsFloorUnlockInTargetVerse_2 = 0xEDB93C0u;
    static constexpr ::std::uintptr_t kRva_IsTeleportMappingInfo = 0xEDB94F0u;
    static constexpr ::std::uintptr_t kRva_GetResolvedPromise = 0xEDB9590u;
    static constexpr ::std::uintptr_t kRva_IsRaidMap = 0xEDAEB20u;
    static constexpr ::std::uintptr_t kRva_GetPropInitialWorldPositionShowInMap = 0xEDB9600u;
    static constexpr ::std::uintptr_t kRva_GetIcons = 0xEDB0850u;
    static constexpr ::std::uintptr_t kRva_GetTeleportableIcons = 0xEDB9950u;
    static constexpr ::std::uintptr_t kRva_GetMissionIcons = 0xEDB99E0u;
    static constexpr ::std::uintptr_t kRva_GetChestIcons = 0xEDB9B60u;
    static constexpr ::std::uintptr_t kRva_GetMappingInfoIcons = 0xEDB9CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMapUtils_TypeDefinitionIndex = 78016u;
#pragma pack(push, 1)
class NavMapUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsUnlockAfterEnterFloor = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlockAfterEnterFloor { static constexpr ::std::uintptr_t rva = 0xEDB8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlockAfterEnterFloor"; using Fn = Fn_IsUnlockAfterEnterFloor; };
    static ::System::Boolean IsUnlockAfterEnterFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISUNLOCKAFTERENTERFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISUNLOCKAFTERENTERFLOOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInCurrentScene = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInCurrentScene { static constexpr ::std::uintptr_t rva = 0xED89390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInCurrentScene"; using Fn = Fn_IsInCurrentScene; };
    static ::System::Boolean IsInCurrentScene(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISINCURRENTSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISINCURRENTSCENE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsInCurrentScene_2 = ::System::Boolean (*)(::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook_IsInCurrentScene_2 { static constexpr ::std::uintptr_t rva = 0xEDA8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInCurrentScene"; using Fn = Fn_IsInCurrentScene_2; };
    static ::System::Boolean IsInCurrentScene_2(::RPG::Client::MapDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISINCURRENTSCENE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISINCURRENTSCENE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTrainTab = ::System::Boolean (*)(::RPG::Client::NavMap::ITab*, const ::MethodInfo*);
    struct Hook_IsTrainTab { static constexpr ::std::uintptr_t rva = 0xEDB8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTrainTab"; using Fn = Fn_IsTrainTab; };
    static ::System::Boolean IsTrainTab(::RPG::Client::NavMap::ITab* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISTRAINTAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::ITab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISTRAINTAB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MergeMainTabs = ::Il2CppList<::RPG::Client::NavMap::IMainTab*>* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MergeMainTabs { static constexpr ::std::uintptr_t rva = 0xEDB8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeMainTabs"; using Fn = Fn_MergeMainTabs; };
    static ::Il2CppList<::RPG::Client::NavMap::IMainTab*>* MergeMainTabs(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_MERGEMAINTABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::IMainTab*>* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_MERGEMAINTABS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSpaceTypeSortID = ::System::Int32 (*)(::RPG::GameCore::MapSpaceType, const ::MethodInfo*);
    struct Hook_GetSpaceTypeSortID { static constexpr ::std::uintptr_t rva = 0xEDB8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpaceTypeSortID"; using Fn = Fn_GetSpaceTypeSortID; };
    static ::System::Int32 GetSpaceTypeSortID(::RPG::GameCore::MapSpaceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSPACETYPESORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::MapSpaceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSPACETYPESORTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFirstTrackingSubMissionForShow = ::RPG::Client::SubMissionData* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetFirstTrackingSubMissionForShow { static constexpr ::std::uintptr_t rva = 0xED844B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstTrackingSubMissionForShow"; using Fn = Fn_GetFirstTrackingSubMissionForShow; };
    static ::RPG::Client::SubMissionData* GetFirstTrackingSubMissionForShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETFIRSTTRACKINGSUBMISSIONFORSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETFIRSTTRACKINGSUBMISSIONFORSHOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSubMapLinkIconLayer = ::System::Int32 (*)(::RPG::Client::NavMap::ICartography*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubMapLinkIconLayer { static constexpr ::std::uintptr_t rva = 0xEDB8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubMapLinkIconLayer"; using Fn = Fn_GetSubMapLinkIconLayer; };
    static ::System::Int32 GetSubMapLinkIconLayer(::RPG::Client::NavMap::ICartography* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSUBMAPLINKICONLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::NavMap::ICartography*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSUBMAPLINKICONLAYER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLayer = ::System::Int32 (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLayer { static constexpr ::std::uintptr_t rva = 0xEDA30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer; };
    static ::System::Int32 GetLayer(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETLAYER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSectionID = ::System::Int32 (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSectionID { static constexpr ::std::uintptr_t rva = 0xEDA4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionID"; using Fn = Fn_GetSectionID; };
    static ::System::Int32 GetSectionID(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSECTIONID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAreaID = ::System::Int32 (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAreaID { static constexpr ::std::uintptr_t rva = 0xEDAFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaID"; using Fn = Fn_GetAreaID; };
    static ::System::Int32 GetAreaID(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETAREAID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPropDef = ::RPG::Client::MapPropDef* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPropDef { static constexpr ::std::uintptr_t rva = 0xEDB8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropDef"; using Fn = Fn_GetPropDef; };
    static ::RPG::Client::MapPropDef* GetPropDef(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETPROPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapPropDef* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETPROPDEF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNpcDef = ::RPG::Client::MapNpcDef* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNpcDef { static constexpr ::std::uintptr_t rva = 0xEDB8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcDef"; using Fn = Fn_GetNpcDef; };
    static ::RPG::Client::MapNpcDef* GetNpcDef(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETNPCDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpcDef* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETNPCDEF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDistrictDef = ::RPG::Client::MapDistrictDef* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDistrictDef { static constexpr ::std::uintptr_t rva = 0xEDA3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDistrictDef"; using Fn = Fn_GetDistrictDef; };
    static ::RPG::Client::MapDistrictDef* GetDistrictDef(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETDISTRICTDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDistrictDef* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETDISTRICTDEF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetPropDef = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapPropDef**, const ::MethodInfo*);
    struct Hook_TryGetPropDef { static constexpr ::std::uintptr_t rva = 0xED9FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPropDef"; using Fn = Fn_TryGetPropDef; };
    static ::System::Boolean TryGetPropDef(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::MapPropDef** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_TRYGETPROPDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapPropDef**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_TRYGETPROPDEF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryGetNpcDef = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapNpcDef**, const ::MethodInfo*);
    struct Hook_TryGetNpcDef { static constexpr ::std::uintptr_t rva = 0xEDA3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNpcDef"; using Fn = Fn_TryGetNpcDef; };
    static ::System::Boolean TryGetNpcDef(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::MapNpcDef** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_TRYGETNPCDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapNpcDef**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_TRYGETNPCDEF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryGetDistrictDef = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapDistrictDef**, const ::MethodInfo*);
    struct Hook_TryGetDistrictDef { static constexpr ::std::uintptr_t rva = 0xEDB90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDistrictDef"; using Fn = Fn_TryGetDistrictDef; };
    static ::System::Boolean TryGetDistrictDef(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::MapDistrictDef** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_TRYGETDISTRICTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapDistrictDef**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_TRYGETDISTRICTDEF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetSectionsByAreaID = ::Il2CppArray<::RPG::GameCore::LevelMinimapSection*>* (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSectionsByAreaID { static constexpr ::std::uintptr_t rva = 0xEDB9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionsByAreaID"; using Fn = Fn_GetSectionsByAreaID; };
    static ::Il2CppArray<::RPG::GameCore::LevelMinimapSection*>* GetSectionsByAreaID(::RPG::GameCore::LevelNavmapConfig* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSECTIONSBYAREAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelMinimapSection*>* (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETSECTIONSBYAREAID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLevelNavmapArea = ::RPG::GameCore::LevelNavmapArea* (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelNavmapArea { static constexpr ::std::uintptr_t rva = 0xED7D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelNavmapArea"; using Fn = Fn_GetLevelNavmapArea; };
    static ::RPG::GameCore::LevelNavmapArea* GetLevelNavmapArea(::RPG::GameCore::LevelNavmapConfig* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETLEVELNAVMAPAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavmapArea* (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETLEVELNAVMAPAREA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsFloorUnlockInTargetVerse = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFloorUnlockInTargetVerse { static constexpr ::std::uintptr_t rva = 0xEDB9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFloorUnlockInTargetVerse"; using Fn = Fn_IsFloorUnlockInTargetVerse; };
    static ::System::Boolean IsFloorUnlockInTargetVerse(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISFLOORUNLOCKINTARGETVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISFLOORUNLOCKINTARGETVERSE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsFloorUnlockInTargetVerse_2 = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::VerseParam, const ::MethodInfo*);
    struct Hook_IsFloorUnlockInTargetVerse_2 { static constexpr ::std::uintptr_t rva = 0xEDB93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFloorUnlockInTargetVerse"; using Fn = Fn_IsFloorUnlockInTargetVerse_2; };
    static ::System::Boolean IsFloorUnlockInTargetVerse_2(::System::UInt32 a1, ::RPG::Client::VerseParam a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISFLOORUNLOCKINTARGETVERSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::VerseParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISFLOORUNLOCKINTARGETVERSE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsTeleportMappingInfo = ::System::Boolean (*)(::RPG::GameCore::MappingInfoRow*, const ::MethodInfo*);
    struct Hook_IsTeleportMappingInfo { static constexpr ::std::uintptr_t rva = 0xEDB94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTeleportMappingInfo"; using Fn = Fn_IsTeleportMappingInfo; };
    static ::System::Boolean IsTeleportMappingInfo(::RPG::GameCore::MappingInfoRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISTELEPORTMAPPINGINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MappingInfoRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISTELEPORTMAPPINGINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetResolvedPromise = ::Il2CppObject* (*)(::RPG::Client::NavMap::ICartographer*, const ::MethodInfo*);
    struct Hook_GetResolvedPromise { static constexpr ::std::uintptr_t rva = 0xEDB9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResolvedPromise"; using Fn = Fn_GetResolvedPromise; };
    static ::Il2CppObject* GetResolvedPromise(::RPG::Client::NavMap::ICartographer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETRESOLVEDPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::NavMap::ICartographer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETRESOLVEDPROMISE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRaidMap = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRaidMap { static constexpr ::std::uintptr_t rva = 0xEDAEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRaidMap"; using Fn = Fn_IsRaidMap; };
    static ::System::Boolean IsRaidMap(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISRAIDMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_ISRAIDMAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPropInitialWorldPositionShowInMap = ::UnityEngine::Vector3 (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_GetPropInitialWorldPositionShowInMap { static constexpr ::std::uintptr_t rva = 0xEDB9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropInitialWorldPositionShowInMap"; using Fn = Fn_GetPropInitialWorldPositionShowInMap; };
    static ::UnityEngine::Vector3 GetPropInitialWorldPositionShowInMap(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETPROPINITIALWORLDPOSITIONSHOWINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETPROPINITIALWORLDPOSITIONSHOWINMAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIcons = ::Il2CppObject* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*);
    struct Hook_GetIcons { static constexpr ::std::uintptr_t rva = 0xEDB0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIcons"; using Fn = Fn_GetIcons; };
    static ::Il2CppObject* GetIcons(::RPG::Client::NavMap::ICartography* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETICONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTeleportableIcons = ::Il2CppObject* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*);
    struct Hook_GetTeleportableIcons { static constexpr ::std::uintptr_t rva = 0xEDB9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeleportableIcons"; using Fn = Fn_GetTeleportableIcons; };
    static ::Il2CppObject* GetTeleportableIcons(::RPG::Client::NavMap::ICartography* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETTELEPORTABLEICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETTELEPORTABLEICONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMissionIcons = ::Il2CppObject* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*);
    struct Hook_GetMissionIcons { static constexpr ::std::uintptr_t rva = 0xEDB99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissionIcons"; using Fn = Fn_GetMissionIcons; };
    static ::Il2CppObject* GetMissionIcons(::RPG::Client::NavMap::ICartography* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETMISSIONICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETMISSIONICONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChestIcons = ::Il2CppObject* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*);
    struct Hook_GetChestIcons { static constexpr ::std::uintptr_t rva = 0xEDB9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChestIcons"; using Fn = Fn_GetChestIcons; };
    static ::Il2CppObject* GetChestIcons(::RPG::Client::NavMap::ICartography* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETCHESTICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETCHESTICONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMappingInfoIcons = ::Il2CppObject* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*);
    struct Hook_GetMappingInfoIcons { static constexpr ::std::uintptr_t rva = 0xEDB9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMappingInfoIcons"; using Fn = Fn_GetMappingInfoIcons; };
    static ::Il2CppObject* GetMappingInfoIcons(::RPG::Client::NavMap::ICartography* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETMAPPINGINFOICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPUTILS_GETMAPPINGINFOICONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMapUtils) == 0x10, "NavMapUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
