#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BIGMAPUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB18DA0)
#define RPG_CLIENT_BIGMAPUTILS_GET_ICONDEFAULTCOLOR_OFFSET UNITYSDK_OFFSET(0xDA7C060)
#define RPG_CLIENT_BIGMAPUTILS_GET_TRAINWORLDID_OFFSET UNITYSDK_OFFSET(0xDA7B4B0)
#define RPG_CLIENT_BIGMAPUTILS_GET_TRAINPLANEID_OFFSET UNITYSDK_OFFSET(0xDA7C0E0)
#define RPG_CLIENT_BIGMAPUTILS_GET_WORLDIDLIST_OFFSET UNITYSDK_OFFSET(0xDA7C120)
#define RPG_CLIENT_BIGMAPUTILS_ISCURTRAINMAP_OFFSET UNITYSDK_OFFSET(0xDA78A20)
#define RPG_CLIENT_BIGMAPUTILS_ISPAMINFLOOR_OFFSET UNITYSDK_OFFSET(0xDA7C390)
#define RPG_CLIENT_BIGMAPUTILS_PAMINFLOORIDNOW_OFFSET UNITYSDK_OFFSET(0xDA7C400)
#define RPG_CLIENT_BIGMAPUTILS_ISINSPECIFICMAP_OFFSET UNITYSDK_OFFSET(0xDA7C4A0)
#define RPG_CLIENT_BIGMAPUTILS_GETCURSHOWENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDA7C660)
#define RPG_CLIENT_BIGMAPUTILS_GETPLANETYPEBYENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDA7C700)
#define RPG_CLIENT_BIGMAPUTILS_GETMAPENTRYROW_OFFSET UNITYSDK_OFFSET(0xDA7C7A0)
#define RPG_CLIENT_BIGMAPUTILS_ISSHOWAREAMAP_OFFSET UNITYSDK_OFFSET(0xDA7CB40)
#define RPG_CLIENT_BIGMAPUTILS_GETSUBMISSIONDATALIST_OFFSET UNITYSDK_OFFSET(0xDA7CCC0)
#define RPG_CLIENT_BIGMAPUTILS_GETSHOWTRACKINGSUBMISSIONDATALIST_OFFSET UNITYSDK_OFFSET(0xDA7D290)
#define RPG_CLIENT_BIGMAPUTILS_GETWORLDIDBYENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDB12530)
#define RPG_CLIENT_BIGMAPUTILS_GETWORLDIDBYPLANEID_OFFSET UNITYSDK_OFFSET(0xDB12620)
#define RPG_CLIENT_BIGMAPUTILS_GETISENTRANCEIDINTRAINWORLD_OFFSET UNITYSDK_OFFSET(0xDB126A0)
#define RPG_CLIENT_BIGMAPUTILS_GETTRACESUBMISSIONBYENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDB12730)
#define RPG_CLIENT_BIGMAPUTILS_GETCURPLAYERWORLDID_OFFSET UNITYSDK_OFFSET(0xDB12A70)
#define RPG_CLIENT_BIGMAPUTILS_GETCURWORLDID_OFFSET UNITYSDK_OFFSET(0xDB12C60)
#define RPG_CLIENT_BIGMAPUTILS_GETICONTYPEANDCOLORBYMAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xDB12D50)
#define RPG_CLIENT_BIGMAPUTILS_GETCOMMONICONTYPEANDCOLORBYMAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xDB13320)
#define RPG_CLIENT_BIGMAPUTILS_GETCOCOONICONTYPEANDCOLORBYMAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xDB12F50)
#define RPG_CLIENT_BIGMAPUTILS_GETSECTIONBOUNDS_OFFSET UNITYSDK_OFFSET(0xDB13710)
#define RPG_CLIENT_BIGMAPUTILS_GETMAPICONPOSITIONINMAP_OFFSET UNITYSDK_OFFSET(0xDB13860)
#define RPG_CLIENT_BIGMAPUTILS_GETMAPICONROTATION_OFFSET UNITYSDK_OFFSET(0xDB13AC0)
#define RPG_CLIENT_BIGMAPUTILS_GETSECTIONROADSPRITEPATH_OFFSET UNITYSDK_OFFSET(0xDB13B70)
#define RPG_CLIENT_BIGMAPUTILS_GETPLAYERAREAID_OFFSET UNITYSDK_OFFSET(0xDB13C80)
#define RPG_CLIENT_BIGMAPUTILS_GETAREAID_OFFSET UNITYSDK_OFFSET(0xDB13DF0)
#define RPG_CLIENT_BIGMAPUTILS_ISENTRYUNLOCKEDEXTEND_OFFSET UNITYSDK_OFFSET(0xDB14350)
#define RPG_CLIENT_BIGMAPUTILS_ISENTRYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB14460)
#define RPG_CLIENT_BIGMAPUTILS_ISTRACESUBMISSION_OFFSET UNITYSDK_OFFSET(0xDB14540)
#define RPG_CLIENT_BIGMAPUTILS_ISTRACESUBMISSION_OFFSET_2 UNITYSDK_OFFSET(0xDB14710)
#define RPG_CLIENT_BIGMAPUTILS_ISCURRENTTRACEMISSIONSCENE_OFFSET UNITYSDK_OFFSET(0xDB129C0)
#define RPG_CLIENT_BIGMAPUTILS_ISCURRENTTRACEMISSIONSCENE_OFFSET_2 UNITYSDK_OFFSET(0xDB14880)
#define RPG_CLIENT_BIGMAPUTILS_ISSHOWSUBMISSIONINMAP_OFFSET UNITYSDK_OFFSET(0xDB14AC0)
#define RPG_CLIENT_BIGMAPUTILS_ISSHOWSUBMISSIONINMAP_OFFSET_2 UNITYSDK_OFFSET(0xDB14B70)
#define RPG_CLIENT_BIGMAPUTILS_GETMAPPINGINFOROWBYID_OFFSET UNITYSDK_OFFSET(0xDB14E50)
#define RPG_CLIENT_BIGMAPUTILS_GETNEWREDDOTWORLDIDLIST_OFFSET UNITYSDK_OFFSET(0xDB14F80)
#define RPG_CLIENT_BIGMAPUTILS_GETMAPICONAREADATABYAREAID_OFFSET UNITYSDK_OFFSET(0xDB151D0)
#define RPG_CLIENT_BIGMAPUTILS_GETENTITYBAKEDINFO_OFFSET UNITYSDK_OFFSET(0xDB15520)
#define RPG_CLIENT_BIGMAPUTILS_GETPLAYERAREADATA_OFFSET UNITYSDK_OFFSET(0xDB15640)
#define RPG_CLIENT_BIGMAPUTILS_OBSOLETEGETPLAYERAREADATA_OFFSET UNITYSDK_OFFSET(0xDB15D80)
#define RPG_CLIENT_BIGMAPUTILS_GETPLAYERPOSITIONINMAP_OFFSET UNITYSDK_OFFSET(0xDB16A10)
#define RPG_CLIENT_BIGMAPUTILS_GETICONPOSITIONINMAP_OFFSET UNITYSDK_OFFSET(0xDB16FC0)
#define RPG_CLIENT_BIGMAPUTILS_GETPROPCONFIGMAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xDB17550)
#define RPG_CLIENT_BIGMAPUTILS_GETENTRANCEIDBYFLOORID_OFFSET UNITYSDK_OFFSET(0xDB177F0)
#define RPG_CLIENT_BIGMAPUTILS_GETFLOORIDBYENTRANCE_OFFSET UNITYSDK_OFFSET(0xDB17770)
#define RPG_CLIENT_BIGMAPUTILS_GETBASEFLOORID_OFFSET UNITYSDK_OFFSET(0xDB17960)
#define RPG_CLIENT_BIGMAPUTILS_GETFROMENTRANCEIDBYTOENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDB179E0)
#define RPG_CLIENT_BIGMAPUTILS_GETFLOORCONNECTIVITYROWBYTOENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDB17BB0)
#define RPG_CLIENT_BIGMAPUTILS_ISINROTATABLEREGION_OFFSET UNITYSDK_OFFSET(0xDB17D50)
#define RPG_CLIENT_BIGMAPUTILS_ISMAPAREAHIDE_OFFSET UNITYSDK_OFFSET(0xDB17E00)
#define RPG_CLIENT_BIGMAPUTILS_ISCANLOADMAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xDB17E80)
#define RPG_CLIENT_BIGMAPUTILS_OVERRIDEMINIMAPICONTYPEBYMAPROTATION_OFFSET UNITYSDK_OFFSET(0xDB18160)
#define RPG_CLIENT_BIGMAPUTILS_ISROTATIONBRIDGE_OFFSET UNITYSDK_OFFSET(0xDB18480)
#define RPG_CLIENT_BIGMAPUTILS_ISPLAYERINHIDEAREA_OFFSET UNITYSDK_OFFSET(0xDB16790)
#define RPG_CLIENT_BIGMAPUTILS_GETMAPTARGETAREAID_OFFSET UNITYSDK_OFFSET(0xDB184D0)
#define RPG_CLIENT_BIGMAPUTILS_GETLEVELNAVMAPAREABYAREAID_OFFSET UNITYSDK_OFFSET(0xDB15480)
#define RPG_CLIENT_BIGMAPUTILS_ISMAPICONINSECTION_OFFSET UNITYSDK_OFFSET(0xDB18680)
#define RPG_CLIENT_BIGMAPUTILS_ISMAPICONINRECT_OFFSET UNITYSDK_OFFSET(0xDB187A0)
#define RPG_CLIENT_BIGMAPUTILS_GETSECTIONVERTICESBYAREAID_OFFSET UNITYSDK_OFFSET(0xDB18C50)
#define RPG_CLIENT_BIGMAPUTILS_ISMAPICONINPOLYGON_OFFSET UNITYSDK_OFFSET(0xDB18870)
#define RPG_CLIENT_BIGMAPUTILS_GETINLEFTVALUE_OFFSET UNITYSDK_OFFSET(0xDB18D00)
#define RPG_CLIENT_BIGMAPUTILS_GETPLAYERREGIONID_OFFSET UNITYSDK_OFFSET(0xDB166E0)
#define RPG_CLIENT_BIGMAPUTILS_GETREGIONID_OFFSET UNITYSDK_OFFSET(0xDB141B0)
#define RPG_CLIENT_BIGMAPUTILS_GETPLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0xDB13D30)

namespace RPG::Client {
namespace offsets {
struct BigMapUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_WorldIDList = 0x6AE50u;
    static constexpr ::std::uint32_t kStatic_m_MapIconAreaData = 0x6AE58u;
    static constexpr ::std::uint32_t kStatic_m_LevelNavmapAreaList = 0x6AE60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB18DA0u;
    static constexpr ::std::uintptr_t kRva_get_IconDefaultColor = 0xDA7C060u;
    static constexpr ::std::uintptr_t kRva_get_TrainWorldID = 0xDA7B4B0u;
    static constexpr ::std::uintptr_t kRva_get_TrainPlaneID = 0xDA7C0E0u;
    static constexpr ::std::uintptr_t kRva_get_WorldIDList = 0xDA7C120u;
    static constexpr ::std::uintptr_t kRva_IsCurTrainMap = 0xDA78A20u;
    static constexpr ::std::uintptr_t kRva_IsPamInFloor = 0xDA7C390u;
    static constexpr ::std::uintptr_t kRva_PamInFloorIDNow = 0xDA7C400u;
    static constexpr ::std::uintptr_t kRva_IsInSpecificMap = 0xDA7C4A0u;
    static constexpr ::std::uintptr_t kRva_GetCurShowEntranceID = 0xDA7C660u;
    static constexpr ::std::uintptr_t kRva_GetPlaneTypeByEntranceID = 0xDA7C700u;
    static constexpr ::std::uintptr_t kRva_GetMapEntryRow = 0xDA7C7A0u;
    static constexpr ::std::uintptr_t kRva_IsShowAreaMap = 0xDA7CB40u;
    static constexpr ::std::uintptr_t kRva_GetSubMissionDataList = 0xDA7CCC0u;
    static constexpr ::std::uintptr_t kRva_GetShowTrackingSubMissionDataList = 0xDA7D290u;
    static constexpr ::std::uintptr_t kRva_GetWorldIDByEntranceID = 0xDB12530u;
    static constexpr ::std::uintptr_t kRva_GetWorldIDByPlaneID = 0xDB12620u;
    static constexpr ::std::uintptr_t kRva_GetIsEntranceIDInTrainWorld = 0xDB126A0u;
    static constexpr ::std::uintptr_t kRva_GetTraceSubMissionByEntranceID = 0xDB12730u;
    static constexpr ::std::uintptr_t kRva_GetCurPlayerWorldID = 0xDB12A70u;
    static constexpr ::std::uintptr_t kRva_GetCurWorldID = 0xDB12C60u;
    static constexpr ::std::uintptr_t kRva_GetIconTypeAndColorByMapPropDef = 0xDB12D50u;
    static constexpr ::std::uintptr_t kRva_GetCommonIconTypeAndColorByMapPropDef = 0xDB13320u;
    static constexpr ::std::uintptr_t kRva_GetCocoonIconTypeAndColorByMapPropDef = 0xDB12F50u;
    static constexpr ::std::uintptr_t kRva_GetSectionBounds = 0xDB13710u;
    static constexpr ::std::uintptr_t kRva_GetMapIconPositionInMap = 0xDB13860u;
    static constexpr ::std::uintptr_t kRva_GetMapIconRotation = 0xDB13AC0u;
    static constexpr ::std::uintptr_t kRva_GetSectionRoadSpritePath = 0xDB13B70u;
    static constexpr ::std::uintptr_t kRva_GetPlayerAreaID = 0xDB13C80u;
    static constexpr ::std::uintptr_t kRva_GetAreaID = 0xDB13DF0u;
    static constexpr ::std::uintptr_t kRva_IsEntryUnlockedExtend = 0xDB14350u;
    static constexpr ::std::uintptr_t kRva_IsEntryUnlocked = 0xDB14460u;
    static constexpr ::std::uintptr_t kRva_IsTraceSubMission = 0xDB14540u;
    static constexpr ::std::uintptr_t kRva_IsTraceSubMission_2 = 0xDB14710u;
    static constexpr ::std::uintptr_t kRva_IsCurrentTraceMissionScene = 0xDB129C0u;
    static constexpr ::std::uintptr_t kRva_IsCurrentTraceMissionScene_2 = 0xDB14880u;
    static constexpr ::std::uintptr_t kRva_IsShowSubMissionInMap = 0xDB14AC0u;
    static constexpr ::std::uintptr_t kRva_IsShowSubMissionInMap_2 = 0xDB14B70u;
    static constexpr ::std::uintptr_t kRva_GetMappingInfoRowByID = 0xDB14E50u;
    static constexpr ::std::uintptr_t kRva_GetNewRedDotWorldIDList = 0xDB14F80u;
    static constexpr ::std::uintptr_t kRva_GetMapIconAreaDataByAreaID = 0xDB151D0u;
    static constexpr ::std::uintptr_t kRva_GetEntityBakedInfo = 0xDB15520u;
    static constexpr ::std::uintptr_t kRva_GetPlayerAreaData = 0xDB15640u;
    static constexpr ::std::uintptr_t kRva_m_ObsoleteGetPlayerAreaData = 0xDB15D80u;
    static constexpr ::std::uintptr_t kRva_GetPlayerPositionInMap = 0xDB16A10u;
    static constexpr ::std::uintptr_t kRva_GetIconPositionInMap = 0xDB16FC0u;
    static constexpr ::std::uintptr_t kRva_GetPropConfigMappingInfoID = 0xDB17550u;
    static constexpr ::std::uintptr_t kRva_GetEntranceIDByFloorID = 0xDB177F0u;
    static constexpr ::std::uintptr_t kRva_GetFloorIDByEntrance = 0xDB17770u;
    static constexpr ::std::uintptr_t kRva_GetBaseFloorID = 0xDB17960u;
    static constexpr ::std::uintptr_t kRva_GetFromEntranceIDByToEntranceID = 0xDB179E0u;
    static constexpr ::std::uintptr_t kRva_GetFloorConnectivityRowByToEntranceID = 0xDB17BB0u;
    static constexpr ::std::uintptr_t kRva_IsInRotatableRegion = 0xDB17D50u;
    static constexpr ::std::uintptr_t kRva_IsMapAreaHide = 0xDB17E00u;
    static constexpr ::std::uintptr_t kRva_IsCanLoadMapPropDef = 0xDB17E80u;
    static constexpr ::std::uintptr_t kRva_OverrideMinimapIconTypeByMapRotation = 0xDB18160u;
    static constexpr ::std::uintptr_t kRva_IsRotationBridge = 0xDB18480u;
    static constexpr ::std::uintptr_t kRva_IsPlayerInHideArea = 0xDB16790u;
    static constexpr ::std::uintptr_t kRva_GetMapTargetAreaID = 0xDB184D0u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelNavmapAreaByAreaID = 0xDB15480u;
    static constexpr ::std::uintptr_t kRva_m_IsMapIconInSection = 0xDB18680u;
    static constexpr ::std::uintptr_t kRva_m_IsMapIconInRect = 0xDB187A0u;
    static constexpr ::std::uintptr_t kRva_GetSectionVerticesByAreaID = 0xDB18C50u;
    static constexpr ::std::uintptr_t kRva_m_IsMapIconInPolygon = 0xDB18870u;
    static constexpr ::std::uintptr_t kRva_m_GetInLeftValue = 0xDB18D00u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerRegionID = 0xDB166E0u;
    static constexpr ::std::uintptr_t kRva_m_GetRegionID = 0xDB141B0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerPosition = 0xDB13D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigMapUtils_TypeDefinitionIndex = 65520u;
#pragma pack(push, 1)
class BigMapUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BigMapUtils__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_m_WorldIDList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(BigMapUtils_TypeDefinitionIndex, 0x6AE50u));
    }
    [[nodiscard]] static ::RPG::Client::MapIconAreaData** StaticGet_m_MapIconAreaData() noexcept {
        return reinterpret_cast<::RPG::Client::MapIconAreaData**>(::Il2CppClass::GetStaticFieldFromIndex(BigMapUtils_TypeDefinitionIndex, 0x6AE58u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::LevelNavmapArea*>** StaticGet_m_LevelNavmapAreaList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::LevelNavmapArea*>**>(::Il2CppClass::GetStaticFieldFromIndex(BigMapUtils_TypeDefinitionIndex, 0x6AE60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB18DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IconDefaultColor = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_IconDefaultColor { static constexpr ::std::uintptr_t rva = 0xDA7C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconDefaultColor"; using Fn = Fn_get_IconDefaultColor; };
    static ::UnityEngine::Color get_IconDefaultColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GET_ICONDEFAULTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GET_ICONDEFAULTCOLOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TrainWorldID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_TrainWorldID { static constexpr ::std::uintptr_t rva = 0xDA7B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrainWorldID"; using Fn = Fn_get_TrainWorldID; };
    static ::System::UInt32 get_TrainWorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GET_TRAINWORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GET_TRAINWORLDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TrainPlaneID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_TrainPlaneID { static constexpr ::std::uintptr_t rva = 0xDA7C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrainPlaneID"; using Fn = Fn_get_TrainPlaneID; };
    static ::System::UInt32 get_TrainPlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GET_TRAINPLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GET_TRAINPLANEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_WorldIDList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_get_WorldIDList { static constexpr ::std::uintptr_t rva = 0xDA7C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldIDList"; using Fn = Fn_get_WorldIDList; };
    static ::Il2CppList<::System::UInt32>* get_WorldIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GET_WORLDIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GET_WORLDIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsCurTrainMap = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCurTrainMap { static constexpr ::std::uintptr_t rva = 0xDA78A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurTrainMap"; using Fn = Fn_IsCurTrainMap; };
    static ::System::Boolean IsCurTrainMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISCURTRAINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISCURTRAINMAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPamInFloor = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPamInFloor { static constexpr ::std::uintptr_t rva = 0xDA7C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPamInFloor"; using Fn = Fn_IsPamInFloor; };
    static ::System::Boolean IsPamInFloor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISPAMINFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISPAMINFLOOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PamInFloorIDNow = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PamInFloorIDNow { static constexpr ::std::uintptr_t rva = 0xDA7C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PamInFloorIDNow"; using Fn = Fn_PamInFloorIDNow; };
    static ::System::UInt32 PamInFloorIDNow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_PAMINFLOORIDNOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_PAMINFLOORIDNOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInSpecificMap = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInSpecificMap { static constexpr ::std::uintptr_t rva = 0xDA7C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSpecificMap"; using Fn = Fn_IsInSpecificMap; };
    static ::System::Boolean IsInSpecificMap(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISINSPECIFICMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISINSPECIFICMAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurShowEntranceID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurShowEntranceID { static constexpr ::std::uintptr_t rva = 0xDA7C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurShowEntranceID"; using Fn = Fn_GetCurShowEntranceID; };
    static ::System::UInt32 GetCurShowEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETCURSHOWENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETCURSHOWENTRANCEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPlaneTypeByEntranceID = ::RPG::GameCore::PlaneType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlaneTypeByEntranceID { static constexpr ::std::uintptr_t rva = 0xDA7C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlaneTypeByEntranceID"; using Fn = Fn_GetPlaneTypeByEntranceID; };
    static ::RPG::GameCore::PlaneType GetPlaneTypeByEntranceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETPLANETYPEBYENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlaneType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETPLANETYPEBYENTRANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMapEntryRow = ::RPG::GameCore::MapEntryRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapEntryRow { static constexpr ::std::uintptr_t rva = 0xDA7C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapEntryRow"; using Fn = Fn_GetMapEntryRow; };
    static ::RPG::GameCore::MapEntryRow* GetMapEntryRow(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETMAPENTRYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapEntryRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETMAPENTRYROW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsShowAreaMap = ::System::Boolean (*)(::RPG::GameCore::MapEntryRow*, const ::MethodInfo*);
    struct Hook_IsShowAreaMap { static constexpr ::std::uintptr_t rva = 0xDA7CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowAreaMap"; using Fn = Fn_IsShowAreaMap; };
    static ::System::Boolean IsShowAreaMap(::RPG::GameCore::MapEntryRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISSHOWAREAMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MapEntryRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISSHOWAREAMAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSubMissionDataList = ::Il2CppList<::RPG::Client::SubMissionData*>* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubMissionDataList { static constexpr ::std::uintptr_t rva = 0xDA7CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubMissionDataList"; using Fn = Fn_GetSubMissionDataList; };
    static ::Il2CppList<::RPG::Client::SubMissionData*>* GetSubMissionDataList(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETSUBMISSIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SubMissionData*>* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETSUBMISSIONDATALIST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetShowTrackingSubMissionDataList = ::Il2CppList<::RPG::Client::SubMissionData*>* (*)(const ::MethodInfo*);
    struct Hook_GetShowTrackingSubMissionDataList { static constexpr ::std::uintptr_t rva = 0xDA7D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowTrackingSubMissionDataList"; using Fn = Fn_GetShowTrackingSubMissionDataList; };
    static ::Il2CppList<::RPG::Client::SubMissionData*>* GetShowTrackingSubMissionDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETSHOWTRACKINGSUBMISSIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SubMissionData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETSHOWTRACKINGSUBMISSIONDATALIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetWorldIDByEntranceID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorldIDByEntranceID { static constexpr ::std::uintptr_t rva = 0xDB12530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldIDByEntranceID"; using Fn = Fn_GetWorldIDByEntranceID; };
    static ::System::UInt32 GetWorldIDByEntranceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETWORLDIDBYENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETWORLDIDBYENTRANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWorldIDByPlaneID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorldIDByPlaneID { static constexpr ::std::uintptr_t rva = 0xDB12620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldIDByPlaneID"; using Fn = Fn_GetWorldIDByPlaneID; };
    static ::System::UInt32 GetWorldIDByPlaneID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETWORLDIDBYPLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETWORLDIDBYPLANEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIsEntranceIDInTrainWorld = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIsEntranceIDInTrainWorld { static constexpr ::std::uintptr_t rva = 0xDB126A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsEntranceIDInTrainWorld"; using Fn = Fn_GetIsEntranceIDInTrainWorld; };
    static ::System::Boolean GetIsEntranceIDInTrainWorld(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETISENTRANCEIDINTRAINWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETISENTRANCEIDINTRAINWORLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTraceSubMissionByEntranceID = ::RPG::Client::SubMissionData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraceSubMissionByEntranceID { static constexpr ::std::uintptr_t rva = 0xDB12730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraceSubMissionByEntranceID"; using Fn = Fn_GetTraceSubMissionByEntranceID; };
    static ::RPG::Client::SubMissionData* GetTraceSubMissionByEntranceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETTRACESUBMISSIONBYENTRANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETTRACESUBMISSIONBYENTRANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurPlayerWorldID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurPlayerWorldID { static constexpr ::std::uintptr_t rva = 0xDB12A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPlayerWorldID"; using Fn = Fn_GetCurPlayerWorldID; };
    static ::System::UInt32 GetCurPlayerWorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETCURPLAYERWORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETCURPLAYERWORLDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurWorldID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurWorldID { static constexpr ::std::uintptr_t rva = 0xDB12C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurWorldID"; using Fn = Fn_GetCurWorldID; };
    static ::System::UInt32 GetCurWorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETCURWORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETCURWORLDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetIconTypeAndColorByMapPropDef = ::System::Void (*)(::RPG::Client::MapPropDef*, ::RPG::GameCore::PropState, ::System::UInt32*, ::UnityEngine::Color*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetIconTypeAndColorByMapPropDef { static constexpr ::std::uintptr_t rva = 0xDB12D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconTypeAndColorByMapPropDef"; using Fn = Fn_GetIconTypeAndColorByMapPropDef; };
    static ::System::Void GetIconTypeAndColorByMapPropDef(::RPG::Client::MapPropDef* a1, ::RPG::GameCore::PropState a2, ::System::UInt32* a3, ::UnityEngine::Color* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETICONTYPEANDCOLORBYMAPPROPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapPropDef*, ::RPG::GameCore::PropState, ::System::UInt32*, ::UnityEngine::Color*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETICONTYPEANDCOLORBYMAPPROPDEF_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetCommonIconTypeAndColorByMapPropDef = ::System::Void (*)(::RPG::Client::MapPropDef*, ::RPG::GameCore::PropState, ::System::UInt32*, ::UnityEngine::Color*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetCommonIconTypeAndColorByMapPropDef { static constexpr ::std::uintptr_t rva = 0xDB13320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommonIconTypeAndColorByMapPropDef"; using Fn = Fn_GetCommonIconTypeAndColorByMapPropDef; };
    static ::System::Void GetCommonIconTypeAndColorByMapPropDef(::RPG::Client::MapPropDef* a1, ::RPG::GameCore::PropState a2, ::System::UInt32* a3, ::UnityEngine::Color* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETCOMMONICONTYPEANDCOLORBYMAPPROPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapPropDef*, ::RPG::GameCore::PropState, ::System::UInt32*, ::UnityEngine::Color*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETCOMMONICONTYPEANDCOLORBYMAPPROPDEF_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetCocoonIconTypeAndColorByMapPropDef = ::System::Void (*)(::RPG::Client::MapPropDef*, ::RPG::GameCore::PropState, ::System::UInt32*, ::UnityEngine::Color*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetCocoonIconTypeAndColorByMapPropDef { static constexpr ::std::uintptr_t rva = 0xDB12F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCocoonIconTypeAndColorByMapPropDef"; using Fn = Fn_GetCocoonIconTypeAndColorByMapPropDef; };
    static ::System::Void GetCocoonIconTypeAndColorByMapPropDef(::RPG::Client::MapPropDef* a1, ::RPG::GameCore::PropState a2, ::System::UInt32* a3, ::UnityEngine::Color* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETCOCOONICONTYPEANDCOLORBYMAPPROPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapPropDef*, ::RPG::GameCore::PropState, ::System::UInt32*, ::UnityEngine::Color*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETCOCOONICONTYPEANDCOLORBYMAPPROPDEF_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetSectionBounds = ::RPG::Client::NavMap::SectionBoundsParam* (*)(::RPG::GameCore::LevelMinimapSection*, ::Il2CppArray<::RPG::MVector2>*, const ::MethodInfo*);
    struct Hook_GetSectionBounds { static constexpr ::std::uintptr_t rva = 0xDB13710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionBounds"; using Fn = Fn_GetSectionBounds; };
    static ::RPG::Client::NavMap::SectionBoundsParam* GetSectionBounds(::RPG::GameCore::LevelMinimapSection* a1, ::Il2CppArray<::RPG::MVector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETSECTIONBOUNDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SectionBoundsParam* (*)(::RPG::GameCore::LevelMinimapSection*, ::Il2CppArray<::RPG::MVector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETSECTIONBOUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMapIconPositionInMap = ::UnityEngine::Vector3 (*)(::RPG::GameCore::LevelNavmapConfig*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetMapIconPositionInMap { static constexpr ::std::uintptr_t rva = 0xDB13860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapIconPositionInMap"; using Fn = Fn_GetMapIconPositionInMap; };
    static ::UnityEngine::Vector3 GetMapIconPositionInMap(::RPG::GameCore::LevelNavmapConfig* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETMAPICONPOSITIONINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::GameCore::LevelNavmapConfig*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETMAPICONPOSITIONINMAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMapIconRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_GetMapIconRotation { static constexpr ::std::uintptr_t rva = 0xDB13AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapIconRotation"; using Fn = Fn_GetMapIconRotation; };
    static ::UnityEngine::Quaternion GetMapIconRotation(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETMAPICONROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETMAPICONROTATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSectionRoadSpritePath = ::System::String* (*)(::RPG::GameCore::LevelMinimapSection*, ::RPG::Client::FloorSavedData*, const ::MethodInfo*);
    struct Hook_GetSectionRoadSpritePath { static constexpr ::std::uintptr_t rva = 0xDB13B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionRoadSpritePath"; using Fn = Fn_GetSectionRoadSpritePath; };
    static ::System::String* GetSectionRoadSpritePath(::RPG::GameCore::LevelMinimapSection* a1, ::RPG::Client::FloorSavedData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETSECTIONROADSPRITEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::LevelMinimapSection*, ::RPG::Client::FloorSavedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETSECTIONROADSPRITEPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPlayerAreaID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetPlayerAreaID { static constexpr ::std::uintptr_t rva = 0xDB13C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerAreaID"; using Fn = Fn_GetPlayerAreaID; };
    static ::System::Int32 GetPlayerAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETPLAYERAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETPLAYERAREAID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAreaID = ::System::Int32 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetAreaID { static constexpr ::std::uintptr_t rva = 0xDB13DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaID"; using Fn = Fn_GetAreaID; };
    static ::System::Int32 GetAreaID(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETAREAID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEntryUnlockedExtend = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEntryUnlockedExtend { static constexpr ::std::uintptr_t rva = 0xDB14350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntryUnlockedExtend"; using Fn = Fn_IsEntryUnlockedExtend; };
    static ::System::Boolean IsEntryUnlockedExtend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISENTRYUNLOCKEDEXTEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISENTRYUNLOCKEDEXTEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEntryUnlocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEntryUnlocked { static constexpr ::std::uintptr_t rva = 0xDB14460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntryUnlocked"; using Fn = Fn_IsEntryUnlocked; };
    static ::System::Boolean IsEntryUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISENTRYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISENTRYUNLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTraceSubMission = ::System::Boolean (*)(::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_IsTraceSubMission { static constexpr ::std::uintptr_t rva = 0xDB14540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTraceSubMission"; using Fn = Fn_IsTraceSubMission; };
    static ::System::Boolean IsTraceSubMission(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISTRACESUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISTRACESUBMISSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTraceSubMission_2 = ::System::Boolean (*)(::RPG::GameCore::SubMissionRow*, const ::MethodInfo*);
    struct Hook_IsTraceSubMission_2 { static constexpr ::std::uintptr_t rva = 0xDB14710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTraceSubMission"; using Fn = Fn_IsTraceSubMission_2; };
    static ::System::Boolean IsTraceSubMission_2(::RPG::GameCore::SubMissionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISTRACESUBMISSION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SubMissionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISTRACESUBMISSION_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCurrentTraceMissionScene = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_IsCurrentTraceMissionScene { static constexpr ::std::uintptr_t rva = 0xDB129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentTraceMissionScene"; using Fn = Fn_IsCurrentTraceMissionScene; };
    static ::System::Boolean IsCurrentTraceMissionScene(::System::UInt32 a1, ::RPG::Client::SubMissionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISCURRENTTRACEMISSIONSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISCURRENTTRACEMISSIONSCENE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsCurrentTraceMissionScene_2 = ::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::SubMissionRow*, const ::MethodInfo*);
    struct Hook_IsCurrentTraceMissionScene_2 { static constexpr ::std::uintptr_t rva = 0xDB14880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentTraceMissionScene"; using Fn = Fn_IsCurrentTraceMissionScene_2; };
    static ::System::Boolean IsCurrentTraceMissionScene_2(::System::UInt32 a1, ::RPG::GameCore::SubMissionRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISCURRENTTRACEMISSIONSCENE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::SubMissionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISCURRENTTRACEMISSIONSCENE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsShowSubMissionInMap = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_IsShowSubMissionInMap { static constexpr ::std::uintptr_t rva = 0xDB14AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowSubMissionInMap"; using Fn = Fn_IsShowSubMissionInMap; };
    static ::System::Boolean IsShowSubMissionInMap(::System::UInt32 a1, ::RPG::Client::SubMissionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISSHOWSUBMISSIONINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISSHOWSUBMISSIONINMAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsShowSubMissionInMap_2 = ::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::SubMissionRow*, const ::MethodInfo*);
    struct Hook_IsShowSubMissionInMap_2 { static constexpr ::std::uintptr_t rva = 0xDB14B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowSubMissionInMap"; using Fn = Fn_IsShowSubMissionInMap_2; };
    static ::System::Boolean IsShowSubMissionInMap_2(::System::UInt32 a1, ::RPG::GameCore::SubMissionRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISSHOWSUBMISSIONINMAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::SubMissionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISSHOWSUBMISSIONINMAP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMappingInfoRowByID = ::RPG::GameCore::MappingInfoRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMappingInfoRowByID { static constexpr ::std::uintptr_t rva = 0xDB14E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMappingInfoRowByID"; using Fn = Fn_GetMappingInfoRowByID; };
    static ::RPG::GameCore::MappingInfoRow* GetMappingInfoRowByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETMAPPINGINFOROWBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MappingInfoRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETMAPPINGINFOROWBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNewRedDotWorldIDList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetNewRedDotWorldIDList { static constexpr ::std::uintptr_t rva = 0xDB14F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewRedDotWorldIDList"; using Fn = Fn_GetNewRedDotWorldIDList; };
    static ::Il2CppList<::System::UInt32>* GetNewRedDotWorldIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETNEWREDDOTWORLDIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETNEWREDDOTWORLDIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMapIconAreaDataByAreaID = ::RPG::Client::MapIconAreaData* (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetMapIconAreaDataByAreaID { static constexpr ::std::uintptr_t rva = 0xDB151D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapIconAreaDataByAreaID"; using Fn = Fn_GetMapIconAreaDataByAreaID; };
    static ::RPG::Client::MapIconAreaData* GetMapIconAreaDataByAreaID(::RPG::GameCore::LevelNavmapConfig* a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETMAPICONAREADATABYAREAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapIconAreaData* (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETMAPICONAREADATABYAREAID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEntityBakedInfo = ::System::Void (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetEntityBakedInfo { static constexpr ::std::uintptr_t rva = 0xDB15520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityBakedInfo"; using Fn = Fn_GetEntityBakedInfo; };
    static ::System::Void GetEntityBakedInfo(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32* a4, ::System::Int32* a5, ::System::Int32* a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETENTITYBAKEDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETENTITYBAKEDINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetPlayerAreaData = ::RPG::Client::MapIconAreaData* (*)(::RPG::Client::MapDef*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetPlayerAreaData { static constexpr ::std::uintptr_t rva = 0xDB15640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerAreaData"; using Fn = Fn_GetPlayerAreaData; };
    static ::RPG::Client::MapIconAreaData* GetPlayerAreaData(::RPG::Client::MapDef* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETPLAYERAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapIconAreaData* (*)(::RPG::Client::MapDef*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETPLAYERAREADATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ObsoleteGetPlayerAreaData = ::RPG::Client::MapIconAreaData* (*)(::RPG::Client::MapDef*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_ObsoleteGetPlayerAreaData { static constexpr ::std::uintptr_t rva = 0xDB15D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ObsoleteGetPlayerAreaData"; using Fn = Fn_m_ObsoleteGetPlayerAreaData; };
    static ::RPG::Client::MapIconAreaData* m_ObsoleteGetPlayerAreaData(::RPG::Client::MapDef* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_OBSOLETEGETPLAYERAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapIconAreaData* (*)(::RPG::Client::MapDef*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_OBSOLETEGETPLAYERAREADATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPlayerPositionInMap = ::UnityEngine::Vector3 (*)(::RPG::Client::MapDef*, ::UnityEngine::Vector3, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetPlayerPositionInMap { static constexpr ::std::uintptr_t rva = 0xDB16A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerPositionInMap"; using Fn = Fn_GetPlayerPositionInMap; };
    static ::UnityEngine::Vector3 GetPlayerPositionInMap(::RPG::Client::MapDef* a1, ::UnityEngine::Vector3 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETPLAYERPOSITIONINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::MapDef*, ::UnityEngine::Vector3, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETPLAYERPOSITIONINMAP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetIconPositionInMap = ::UnityEngine::Vector3 (*)(::RPG::Client::MapDef*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIconPositionInMap { static constexpr ::std::uintptr_t rva = 0xDB16FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconPositionInMap"; using Fn = Fn_GetIconPositionInMap; };
    static ::UnityEngine::Vector3 GetIconPositionInMap(::RPG::Client::MapDef* a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETICONPOSITIONINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::MapDef*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETICONPOSITIONINMAP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPropConfigMappingInfoID = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPropConfigMappingInfoID { static constexpr ::std::uintptr_t rva = 0xDB17550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropConfigMappingInfoID"; using Fn = Fn_GetPropConfigMappingInfoID; };
    static ::System::UInt32 GetPropConfigMappingInfoID(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETPROPCONFIGMAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETPROPCONFIGMAPPINGINFOID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetEntranceIDByFloorID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntranceIDByFloorID { static constexpr ::std::uintptr_t rva = 0xDB177F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntranceIDByFloorID"; using Fn = Fn_GetEntranceIDByFloorID; };
    static ::System::UInt32 GetEntranceIDByFloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETENTRANCEIDBYFLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETENTRANCEIDBYFLOORID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFloorIDByEntrance = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFloorIDByEntrance { static constexpr ::std::uintptr_t rva = 0xDB17770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloorIDByEntrance"; using Fn = Fn_GetFloorIDByEntrance; };
    static ::System::UInt32 GetFloorIDByEntrance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETFLOORIDBYENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETFLOORIDBYENTRANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBaseFloorID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBaseFloorID { static constexpr ::std::uintptr_t rva = 0xDB17960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseFloorID"; using Fn = Fn_GetBaseFloorID; };
    static ::System::UInt32 GetBaseFloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETBASEFLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETBASEFLOORID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFromEntranceIDByToEntranceID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFromEntranceIDByToEntranceID { static constexpr ::std::uintptr_t rva = 0xDB179E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFromEntranceIDByToEntranceID"; using Fn = Fn_GetFromEntranceIDByToEntranceID; };
    static ::System::UInt32 GetFromEntranceIDByToEntranceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETFROMENTRANCEIDBYTOENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETFROMENTRANCEIDBYTOENTRANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFloorConnectivityRowByToEntranceID = ::RPG::GameCore::MazeFloorConnectivityRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFloorConnectivityRowByToEntranceID { static constexpr ::std::uintptr_t rva = 0xDB17BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloorConnectivityRowByToEntranceID"; using Fn = Fn_GetFloorConnectivityRowByToEntranceID; };
    static ::RPG::GameCore::MazeFloorConnectivityRow* GetFloorConnectivityRowByToEntranceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETFLOORCONNECTIVITYROWBYTOENTRANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeFloorConnectivityRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETFLOORCONNECTIVITYROWBYTOENTRANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInRotatableRegion = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInRotatableRegion { static constexpr ::std::uintptr_t rva = 0xDB17D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRotatableRegion"; using Fn = Fn_IsInRotatableRegion; };
    static ::System::Boolean IsInRotatableRegion(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISINROTATABLEREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISINROTATABLEREGION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMapAreaHide = ::System::Boolean (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsMapAreaHide { static constexpr ::std::uintptr_t rva = 0xDB17E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMapAreaHide"; using Fn = Fn_IsMapAreaHide; };
    static ::System::Boolean IsMapAreaHide(::RPG::GameCore::LevelNavmapConfig* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISMAPAREAHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISMAPAREAHIDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsCanLoadMapPropDef = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCanLoadMapPropDef { static constexpr ::std::uintptr_t rva = 0xDB17E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanLoadMapPropDef"; using Fn = Fn_IsCanLoadMapPropDef; };
    static ::System::Boolean IsCanLoadMapPropDef(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISCANLOADMAPPROPDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISCANLOADMAPPROPDEF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OverrideMinimapIconTypeByMapRotation = ::System::Void (*)(::RPG::Client::MapMappingInfoData*, ::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OverrideMinimapIconTypeByMapRotation { static constexpr ::std::uintptr_t rva = 0xDB18160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideMinimapIconTypeByMapRotation"; using Fn = Fn_OverrideMinimapIconTypeByMapRotation; };
    static ::System::Void OverrideMinimapIconTypeByMapRotation(::RPG::Client::MapMappingInfoData* a1, ::RPG::Client::NavMap::IMapDataSource* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_OVERRIDEMINIMAPICONTYPEBYMAPROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapMappingInfoData*, ::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_OVERRIDEMINIMAPICONTYPEBYMAPROTATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsRotationBridge = ::System::Boolean (*)(::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_IsRotationBridge { static constexpr ::std::uintptr_t rva = 0xDB18480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRotationBridge"; using Fn = Fn_IsRotationBridge; };
    static ::System::Boolean IsRotationBridge(::RPG::GameCore::PropState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISROTATIONBRIDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISROTATIONBRIDGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPlayerInHideArea = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPlayerInHideArea { static constexpr ::std::uintptr_t rva = 0xDB16790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerInHideArea"; using Fn = Fn_IsPlayerInHideArea; };
    static ::System::Boolean IsPlayerInHideArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISPLAYERINHIDEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISPLAYERINHIDEAREA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMapTargetAreaID = ::System::Int32 (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_GetMapTargetAreaID { static constexpr ::std::uintptr_t rva = 0xDB184D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapTargetAreaID"; using Fn = Fn_GetMapTargetAreaID; };
    static ::System::Int32 GetMapTargetAreaID(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::MapDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETMAPTARGETAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETMAPTARGETAREAID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetLevelNavmapAreaByAreaID = ::RPG::GameCore::LevelNavmapArea* (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetLevelNavmapAreaByAreaID { static constexpr ::std::uintptr_t rva = 0xDB15480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLevelNavmapAreaByAreaID"; using Fn = Fn_m_GetLevelNavmapAreaByAreaID; };
    static ::RPG::GameCore::LevelNavmapArea* m_GetLevelNavmapAreaByAreaID(::RPG::GameCore::LevelNavmapConfig* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETLEVELNAVMAPAREABYAREAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavmapArea* (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETLEVELNAVMAPAREABYAREAID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsMapIconInSection = ::System::Boolean (*)(::UnityEngine::Vector3, ::RPG::GameCore::LevelMinimapSection*, ::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMapIconInSection { static constexpr ::std::uintptr_t rva = 0xDB18680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMapIconInSection"; using Fn = Fn_m_IsMapIconInSection; };
    static ::System::Boolean m_IsMapIconInSection(::UnityEngine::Vector3 a1, ::RPG::GameCore::LevelMinimapSection* a2, ::RPG::GameCore::LevelNavmapConfig* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISMAPICONINSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::RPG::GameCore::LevelMinimapSection*, ::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISMAPICONINSECTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_IsMapIconInRect = ::System::Boolean (*)(::UnityEngine::Vector3, ::RPG::GameCore::LevelMinimapSection*, ::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMapIconInRect { static constexpr ::std::uintptr_t rva = 0xDB187A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMapIconInRect"; using Fn = Fn_m_IsMapIconInRect; };
    static ::System::Boolean m_IsMapIconInRect(::UnityEngine::Vector3 a1, ::RPG::GameCore::LevelMinimapSection* a2, ::RPG::GameCore::LevelNavmapConfig* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISMAPICONINRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::RPG::GameCore::LevelMinimapSection*, ::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISMAPICONINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetSectionVerticesByAreaID = ::Il2CppArray<::RPG::MVector2>* (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSectionVerticesByAreaID { static constexpr ::std::uintptr_t rva = 0xDB18C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionVerticesByAreaID"; using Fn = Fn_GetSectionVerticesByAreaID; };
    static ::Il2CppArray<::RPG::MVector2>* GetSectionVerticesByAreaID(::RPG::GameCore::LevelNavmapConfig* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETSECTIONVERTICESBYAREAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::MVector2>* (*)(::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETSECTIONVERTICESBYAREAID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsMapIconInPolygon = ::System::Boolean (*)(::UnityEngine::Vector3, ::RPG::GameCore::LevelMinimapSection*, ::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMapIconInPolygon { static constexpr ::std::uintptr_t rva = 0xDB18870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMapIconInPolygon"; using Fn = Fn_m_IsMapIconInPolygon; };
    static ::System::Boolean m_IsMapIconInPolygon(::UnityEngine::Vector3 a1, ::RPG::GameCore::LevelMinimapSection* a2, ::RPG::GameCore::LevelNavmapConfig* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_ISMAPICONINPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::RPG::GameCore::LevelMinimapSection*, ::RPG::GameCore::LevelNavmapConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_ISMAPICONINPOLYGON_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetInLeftValue = ::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_GetInLeftValue { static constexpr ::std::uintptr_t rva = 0xDB18D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInLeftValue"; using Fn = Fn_m_GetInLeftValue; };
    static ::System::Single m_GetInLeftValue(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETINLEFTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETINLEFTVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetPlayerRegionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_m_GetPlayerRegionID { static constexpr ::std::uintptr_t rva = 0xDB166E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerRegionID"; using Fn = Fn_m_GetPlayerRegionID; };
    static ::System::UInt32 m_GetPlayerRegionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETPLAYERREGIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETPLAYERREGIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetRegionID = ::System::UInt32 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_GetRegionID { static constexpr ::std::uintptr_t rva = 0xDB141B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRegionID"; using Fn = Fn_m_GetRegionID; };
    static ::System::UInt32 m_GetRegionID(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETREGIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETREGIONID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlayerPosition = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetPlayerPosition { static constexpr ::std::uintptr_t rva = 0xDB13D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerPosition"; using Fn = Fn_GetPlayerPosition; };
    static ::Il2CppObject* GetPlayerPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_GETPLAYERPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_GETPLAYERPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigMapUtils) == 0x10, "BigMapUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
