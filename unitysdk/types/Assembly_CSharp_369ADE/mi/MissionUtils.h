#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB5FDD0)
#define RPG_CLIENT_MISSIONUTILS_GETDISPLAYREWARDID_OFFSET UNITYSDK_OFFSET(0xEB5A630)
#define RPG_CLIENT_MISSIONUTILS_GETPREMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xEB5A760)
#define RPG_CLIENT_MISSIONUTILS_CHECKISCONTROLHINTBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xEB3D5D0)
#define RPG_CLIENT_MISSIONUTILS_CHECKISWORLDMISSION_OFFSET UNITYSDK_OFFSET(0xEB5A9D0)
#define RPG_CLIENT_MISSIONUTILS_GETHINTMAXDISTANCE_OFFSET UNITYSDK_OFFSET(0xEB3D630)
#define RPG_CLIENT_MISSIONUTILS_GETWAYPOINTTYPE_OFFSET UNITYSDK_OFFSET(0xEB3CF40)
#define RPG_CLIENT_MISSIONUTILS_PREPARESUBMISSIONMAPDATA_OFFSET UNITYSDK_OFFSET(0xEB5AB00)
#define RPG_CLIENT_MISSIONUTILS_ISPLAYERCLOSETOSUBMISSIONWAYPOINT_OFFSET UNITYSDK_OFFSET(0xEB5AE00)
#define RPG_CLIENT_MISSIONUTILS_ISASSISTWAYPOINTHASONECLICKCOMPLETECONFIG_OFFSET UNITYSDK_OFFSET(0xEB5B510)
#define RPG_CLIENT_MISSIONUTILS_ISASSISTWAYPOINTACTIVEONECLICKCOMPLETE_OFFSET UNITYSDK_OFFSET(0xEB5B5F0)
#define RPG_CLIENT_MISSIONUTILS_TRYASSISTWAYPOINTONECLICKCOMPLETETRANSFER_OFFSET UNITYSDK_OFFSET(0xEB5B700)
#define RPG_CLIENT_MISSIONUTILS_GETMAINMISSIONSORTEDITEMS_OFFSET UNITYSDK_OFFSET(0xEB4D640)
#define RPG_CLIENT_MISSIONUTILS_TOPOLOGICALSORTALLMAINMISSION_OFFSET UNITYSDK_OFFSET(0xEB5C250)
#define RPG_CLIENT_MISSIONUTILS_GETMAINMISSIONIDBYPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB5CFD0)
#define RPG_CLIENT_MISSIONUTILS_GETREALMAINMISSIONIDBYPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB5D5E0)
#define RPG_CLIENT_MISSIONUTILS_GETSUBMISSIONIDBYPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB5D780)
#define RPG_CLIENT_MISSIONUTILS_GETPERFORMANCESORTEDITEM_OFFSET UNITYSDK_OFFSET(0xEB4FAE0)
#define RPG_CLIENT_MISSIONUTILS_CLEARMAINMISSIONSORTITEM_OFFSET UNITYSDK_OFFSET(0xEB5CBB0)
#define RPG_CLIENT_MISSIONUTILS_TRYLOADPERFORMANCEINFO_OFFSET UNITYSDK_OFFSET(0xEB5D140)
#define RPG_CLIENT_MISSIONUTILS_TRYLOADMISSIONTOPERFORMANCECONFIG_OFFSET UNITYSDK_OFFSET(0xEB5BDD0)
#define RPG_CLIENT_MISSIONUTILS_ISPERFORMANCEINFOVALID_OFFSET UNITYSDK_OFFSET(0xEB5CA80)
#define RPG_CLIENT_MISSIONUTILS_SEARCHNEXTMAINMISSIONBYDFS_OFFSET UNITYSDK_OFFSET(0xEB5CD60)
#define RPG_CLIENT_MISSIONUTILS_TOPOLOGICALSORTALLSUBMISSION_OFFSET UNITYSDK_OFFSET(0xEB5D8F0)
#define RPG_CLIENT_MISSIONUTILS_TOPOLOGICALSEARCHALLSUBMISSION_OFFSET UNITYSDK_OFFSET(0xEB5E590)
#define RPG_CLIENT_MISSIONUTILS_CALCULATESUBMISSIONINDENT_OFFSET UNITYSDK_OFFSET(0xEB5EC20)
#define RPG_CLIENT_MISSIONUTILS_SEARCHNEXTSUBMISSIONBYDFS_OFFSET UNITYSDK_OFFSET(0xEB5F2A0)
#define RPG_CLIENT_MISSIONUTILS_CLEARSUBMISSIONSORTITEM_OFFSET UNITYSDK_OFFSET(0xEB5DC30)
#define RPG_CLIENT_MISSIONUTILS_INITSUBMISSIONMAP_OFFSET UNITYSDK_OFFSET(0xEB5DED0)
#define RPG_CLIENT_MISSIONUTILS_INITSUBMISSIONCONNECTGRAPH_OFFSET UNITYSDK_OFFSET(0xEB5E090)
#define RPG_CLIENT_MISSIONUTILS_SORTSUBMISSIONCONNECTGRAPH_OFFSET UNITYSDK_OFFSET(0xEB5E9B0)
#define RPG_CLIENT_MISSIONUTILS_SAMEPARENTSUBMISSIONSORT_OFFSET UNITYSDK_OFFSET(0xEB5FCB0)
#define RPG_CLIENT_MISSIONUTILS_ADDTOSUBMISSIONCONNECTGRAPH_OFFSET UNITYSDK_OFFSET(0xEB5F6A0)

namespace RPG::Client {
namespace offsets {
struct MissionUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__mainMissionPerformanceIndexConfigPath = 0x6A4B0u;
    static constexpr ::std::uint32_t kStatic__topoMainMissionChildToParentMap = 0x6A4B8u;
    static constexpr ::std::uint32_t kStatic__subMissionParentToChildGraph = 0x6A4C0u;
    static constexpr ::std::uint32_t kStatic__subMissionChildToParentGraph = 0x6A4C8u;
    static constexpr ::std::uint32_t kStatic__topoStartMainMissionResult = 0x6A4D0u;
    static constexpr ::std::uint32_t kStatic__topoMainMissionParentToChildMap = 0x6A4D8u;
    static constexpr ::std::uint32_t kStatic__mainMissionVisited = 0x6A4E0u;
    static constexpr ::std::uint32_t kStatic__startSubMissionList = 0x6A4E8u;
    static constexpr ::std::uint32_t kStatic__subMissionVisited = 0x6A4F0u;
    static constexpr ::std::uint32_t kStatic__subMissionMap = 0x6A4F8u;
    static constexpr ::std::uint32_t kStatic__performanceInfoMap = 0x6A500u;
    static constexpr ::std::uint32_t kStatic__mainMissionPerformanceConfigRootPath = 0x6A508u;
    static constexpr ::std::uint32_t kStatic__mainMissionPerformanceConfig = 0x6A510u;
    static constexpr ::std::uint32_t kStatic__subMissionTopologicalSortResult = 0x6A518u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB5FDD0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayRewardID = 0xEB5A630u;
    static constexpr ::std::uintptr_t kRva_GetPreMissionIDList = 0xEB5A760u;
    static constexpr ::std::uintptr_t kRva_CheckIsControlHintByDistance = 0xEB3D5D0u;
    static constexpr ::std::uintptr_t kRva_CheckIsWorldMission = 0xEB5A9D0u;
    static constexpr ::std::uintptr_t kRva_GetHintMaxDistance = 0xEB3D630u;
    static constexpr ::std::uintptr_t kRva_GetWayPointType = 0xEB3CF40u;
    static constexpr ::std::uintptr_t kRva_PrepareSubmissionMapData = 0xEB5AB00u;
    static constexpr ::std::uintptr_t kRva_IsPlayerCloseToSubMissionWaypoint = 0xEB5AE00u;
    static constexpr ::std::uintptr_t kRva_IsAssistWayPointHasOneClickCompleteConfig = 0xEB5B510u;
    static constexpr ::std::uintptr_t kRva_IsAssistWayPointActiveOneClickComplete = 0xEB5B5F0u;
    static constexpr ::std::uintptr_t kRva_TryAssistWayPointOneClickCompleteTransfer = 0xEB5B700u;
    static constexpr ::std::uintptr_t kRva_GetMainMissionSortedItems = 0xEB4D640u;
    static constexpr ::std::uintptr_t kRva_TopologicalSortAllMainMission = 0xEB5C250u;
    static constexpr ::std::uintptr_t kRva_GetMainMissionIDByPerformance = 0xEB5CFD0u;
    static constexpr ::std::uintptr_t kRva_GetRealMainMissionIDByPerformance = 0xEB5D5E0u;
    static constexpr ::std::uintptr_t kRva_GetSubMissionIDByPerformance = 0xEB5D780u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceSortedItem = 0xEB4FAE0u;
    static constexpr ::std::uintptr_t kRva_m_ClearMainMissionSortItem = 0xEB5CBB0u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadPerformanceInfo = 0xEB5D140u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadMissionToPerformanceConfig = 0xEB5BDD0u;
    static constexpr ::std::uintptr_t kRva_m_IsPerformanceInfoValid = 0xEB5CA80u;
    static constexpr ::std::uintptr_t kRva_m_SearchNextMainMissionByDfs = 0xEB5CD60u;
    static constexpr ::std::uintptr_t kRva_TopologicalSortAllSubMission = 0xEB5D8F0u;
    static constexpr ::std::uintptr_t kRva_TopologicalSearchAllSubMission = 0xEB5E590u;
    static constexpr ::std::uintptr_t kRva_m_CalculateSubMissionIndent = 0xEB5EC20u;
    static constexpr ::std::uintptr_t kRva_m_SearchNextSubMissionByDfs = 0xEB5F2A0u;
    static constexpr ::std::uintptr_t kRva_m_ClearSubMissionSortItem = 0xEB5DC30u;
    static constexpr ::std::uintptr_t kRva_m_InitSubMissionMap = 0xEB5DED0u;
    static constexpr ::std::uintptr_t kRva_m_InitSubMissionConnectGraph = 0xEB5E090u;
    static constexpr ::std::uintptr_t kRva_m_SortSubMissionConnectGraph = 0xEB5E9B0u;
    static constexpr ::std::uintptr_t kRva_m_SameParentSubMissionSort = 0xEB5FCB0u;
    static constexpr ::std::uintptr_t kRva_m_AddToSubMissionConnectGraph = 0xEB5F6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionUtils_TypeDefinitionIndex = 69317u;
#pragma pack(push, 1)
class MissionUtils : public ::Il2CppObject {
public:
    using SubMissionSortType = ::RPG::Client::MissionUtils__SubMissionSortType;
    using SubMissionSortItem = ::RPG::Client::MissionUtils__SubMissionSortItem;
    using MainMissionPerformanceInfo = ::RPG::Client::MissionUtils__MainMissionPerformanceInfo;
    using u_u_O = ::RPG::Client::MissionUtils__u_u_O;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::MissionUtils__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass10_1 = ::RPG::Client::MissionUtils__u_u_c_u_DisplayClass10_1;
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::MissionUtils__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::MissionUtils__u_u_c_u_DisplayClass7_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet__mainMissionPerformanceIndexConfigPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A4B0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>** StaticGet__topoMainMissionChildToParentMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A4B8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>*>** StaticGet__subMissionParentToChildGraph() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A4C0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>*>** StaticGet__subMissionChildToParentGraph() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A4C8u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet__topoStartMainMissionResult() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A4D0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>** StaticGet__topoMainMissionParentToChildMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A4D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__mainMissionVisited() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A4E0u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>** StaticGet__startSubMissionList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A4E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__subMissionVisited() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A4F0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionUtils__SubMissionSortItem*>** StaticGet__subMissionMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionUtils__SubMissionSortItem*>**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A4F8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::MissionUtils__MainMissionPerformanceInfo*>** StaticGet__performanceInfoMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::MissionUtils__MainMissionPerformanceInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A500u));
    }
    [[nodiscard]] static ::System::String** StaticGet__mainMissionPerformanceConfigRootPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A508u));
    }
    [[nodiscard]] static ::RPG::GameCore::MainMissionPerformanceConfig** StaticGet__mainMissionPerformanceConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::MainMissionPerformanceConfig**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A510u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>** StaticGet__subMissionTopologicalSortResult() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils_TypeDefinitionIndex, 0x6A518u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB5FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDisplayRewardID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayRewardID { static constexpr ::std::uintptr_t rva = 0xEB5A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayRewardID"; using Fn = Fn_GetDisplayRewardID; };
    static ::System::UInt32 GetDisplayRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_GETDISPLAYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_GETDISPLAYREWARDID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPreMissionIDList = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPreMissionIDList { static constexpr ::std::uintptr_t rva = 0xEB5A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreMissionIDList"; using Fn = Fn_GetPreMissionIDList; };
    static ::Il2CppList<::System::UInt32>* GetPreMissionIDList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_GETPREMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_GETPREMISSIONIDLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckIsControlHintByDistance = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsControlHintByDistance { static constexpr ::std::uintptr_t rva = 0xEB3D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsControlHintByDistance"; using Fn = Fn_CheckIsControlHintByDistance; };
    static ::System::Boolean CheckIsControlHintByDistance(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_CHECKISCONTROLHINTBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_CHECKISCONTROLHINTBYDISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckIsWorldMission = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsWorldMission { static constexpr ::std::uintptr_t rva = 0xEB5A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsWorldMission"; using Fn = Fn_CheckIsWorldMission; };
    static ::System::Boolean CheckIsWorldMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_CHECKISWORLDMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_CHECKISWORLDMISSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHintMaxDistance = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GetHintMaxDistance { static constexpr ::std::uintptr_t rva = 0xEB3D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHintMaxDistance"; using Fn = Fn_GetHintMaxDistance; };
    static ::System::Single GetHintMaxDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_GETHINTMAXDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_GETHINTMAXDISTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWayPointType = ::System::UInt32 (*)(::System::UInt32, ::System::Boolean, ::RPG::GameCore::SubmissionLogicType, const ::MethodInfo*);
    struct Hook_GetWayPointType { static constexpr ::std::uintptr_t rva = 0xEB3CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWayPointType"; using Fn = Fn_GetWayPointType; };
    static ::System::UInt32 GetWayPointType(::System::UInt32 a1, ::System::Boolean a2, ::RPG::GameCore::SubmissionLogicType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_GETWAYPOINTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::Boolean, ::RPG::GameCore::SubmissionLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_GETWAYPOINTTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PrepareSubmissionMapData = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PrepareSubmissionMapData { static constexpr ::std::uintptr_t rva = 0xEB5AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareSubmissionMapData"; using Fn = Fn_PrepareSubmissionMapData; };
    static ::System::Void PrepareSubmissionMapData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_PREPARESUBMISSIONMAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_PREPARESUBMISSIONMAPDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPlayerCloseToSubMissionWaypoint = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPlayerCloseToSubMissionWaypoint { static constexpr ::std::uintptr_t rva = 0xEB5AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerCloseToSubMissionWaypoint"; using Fn = Fn_IsPlayerCloseToSubMissionWaypoint; };
    static ::System::Boolean IsPlayerCloseToSubMissionWaypoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_ISPLAYERCLOSETOSUBMISSIONWAYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_ISPLAYERCLOSETOSUBMISSIONWAYPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAssistWayPointHasOneClickCompleteConfig = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAssistWayPointHasOneClickCompleteConfig { static constexpr ::std::uintptr_t rva = 0xEB5B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssistWayPointHasOneClickCompleteConfig"; using Fn = Fn_IsAssistWayPointHasOneClickCompleteConfig; };
    static ::System::Boolean IsAssistWayPointHasOneClickCompleteConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_ISASSISTWAYPOINTHASONECLICKCOMPLETECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_ISASSISTWAYPOINTHASONECLICKCOMPLETECONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAssistWayPointActiveOneClickComplete = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAssistWayPointActiveOneClickComplete { static constexpr ::std::uintptr_t rva = 0xEB5B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssistWayPointActiveOneClickComplete"; using Fn = Fn_IsAssistWayPointActiveOneClickComplete; };
    static ::System::Boolean IsAssistWayPointActiveOneClickComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_ISASSISTWAYPOINTACTIVEONECLICKCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_ISASSISTWAYPOINTACTIVEONECLICKCOMPLETE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryAssistWayPointOneClickCompleteTransfer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_TryAssistWayPointOneClickCompleteTransfer { static constexpr ::std::uintptr_t rva = 0xEB5B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAssistWayPointOneClickCompleteTransfer"; using Fn = Fn_TryAssistWayPointOneClickCompleteTransfer; };
    static ::System::Boolean TryAssistWayPointOneClickCompleteTransfer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_TRYASSISTWAYPOINTONECLICKCOMPLETETRANSFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_TRYASSISTWAYPOINTONECLICKCOMPLETETRANSFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMainMissionSortedItems = ::Il2CppList<::RPG::Client::MissionUtils__MainMissionPerformanceInfo*>* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetMainMissionSortedItems { static constexpr ::std::uintptr_t rva = 0xEB4D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainMissionSortedItems"; using Fn = Fn_GetMainMissionSortedItems; };
    static ::Il2CppList<::RPG::Client::MissionUtils__MainMissionPerformanceInfo*>* GetMainMissionSortedItems(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_GETMAINMISSIONSORTEDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MissionUtils__MainMissionPerformanceInfo*>* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_GETMAINMISSIONSORTEDITEMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TopologicalSortAllMainMission = ::System::Void (*)(::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_TopologicalSortAllMainMission { static constexpr ::std::uintptr_t rva = 0xEB5C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TopologicalSortAllMainMission"; using Fn = Fn_TopologicalSortAllMainMission; };
    static ::System::Void TopologicalSortAllMainMission(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_TOPOLOGICALSORTALLMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_TOPOLOGICALSORTALLMAINMISSION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMainMissionIDByPerformance = ::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_GetMainMissionIDByPerformance { static constexpr ::std::uintptr_t rva = 0xEB5CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainMissionIDByPerformance"; using Fn = Fn_GetMainMissionIDByPerformance; };
    static ::System::UInt32 GetMainMissionIDByPerformance(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_GETMAINMISSIONIDBYPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_GETMAINMISSIONIDBYPERFORMANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRealMainMissionIDByPerformance = ::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_GetRealMainMissionIDByPerformance { static constexpr ::std::uintptr_t rva = 0xEB5D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealMainMissionIDByPerformance"; using Fn = Fn_GetRealMainMissionIDByPerformance; };
    static ::System::UInt32 GetRealMainMissionIDByPerformance(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_GETREALMAINMISSIONIDBYPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_GETREALMAINMISSIONIDBYPERFORMANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSubMissionIDByPerformance = ::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_GetSubMissionIDByPerformance { static constexpr ::std::uintptr_t rva = 0xEB5D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubMissionIDByPerformance"; using Fn = Fn_GetSubMissionIDByPerformance; };
    static ::System::UInt32 GetSubMissionIDByPerformance(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_GETSUBMISSIONIDBYPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_GETSUBMISSIONIDBYPERFORMANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPerformanceSortedItem = ::RPG::GameCore::PerformanceSortedItem* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_GetPerformanceSortedItem { static constexpr ::std::uintptr_t rva = 0xEB4FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceSortedItem"; using Fn = Fn_GetPerformanceSortedItem; };
    static ::RPG::GameCore::PerformanceSortedItem* GetPerformanceSortedItem(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_GETPERFORMANCESORTEDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerformanceSortedItem* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_GETPERFORMANCESORTEDITEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ClearMainMissionSortItem = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ClearMainMissionSortItem { static constexpr ::std::uintptr_t rva = 0xEB5CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearMainMissionSortItem"; using Fn = Fn_m_ClearMainMissionSortItem; };
    static ::System::Void m_ClearMainMissionSortItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_CLEARMAINMISSIONSORTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_CLEARMAINMISSIONSORTITEM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_TryLoadPerformanceInfo = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_TryLoadPerformanceInfo { static constexpr ::std::uintptr_t rva = 0xEB5D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryLoadPerformanceInfo"; using Fn = Fn_m_TryLoadPerformanceInfo; };
    static ::System::Void m_TryLoadPerformanceInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_TRYLOADPERFORMANCEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_TRYLOADPERFORMANCEINFO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_TryLoadMissionToPerformanceConfig = ::RPG::GameCore::MainMissionPerformanceConfig* (*)(const ::MethodInfo*);
    struct Hook_m_TryLoadMissionToPerformanceConfig { static constexpr ::std::uintptr_t rva = 0xEB5BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryLoadMissionToPerformanceConfig"; using Fn = Fn_m_TryLoadMissionToPerformanceConfig; };
    static ::RPG::GameCore::MainMissionPerformanceConfig* m_TryLoadMissionToPerformanceConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_TRYLOADMISSIONTOPERFORMANCECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MainMissionPerformanceConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_TRYLOADMISSIONTOPERFORMANCECONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsPerformanceInfoValid = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::PerformanceSortedItem*, const ::MethodInfo*);
    struct Hook_m_IsPerformanceInfoValid { static constexpr ::std::uintptr_t rva = 0xEB5CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPerformanceInfoValid"; using Fn = Fn_m_IsPerformanceInfoValid; };
    static ::System::Boolean m_IsPerformanceInfoValid(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::PerformanceSortedItem* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_ISPERFORMANCEINFOVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::PerformanceSortedItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_ISPERFORMANCEINFOVALID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SearchNextMainMissionByDfs = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SearchNextMainMissionByDfs { static constexpr ::std::uintptr_t rva = 0xEB5CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SearchNextMainMissionByDfs"; using Fn = Fn_m_SearchNextMainMissionByDfs; };
    static ::System::Void m_SearchNextMainMissionByDfs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_SEARCHNEXTMAINMISSIONBYDFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_SEARCHNEXTMAINMISSIONBYDFS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TopologicalSortAllSubMission = ::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TopologicalSortAllSubMission { static constexpr ::std::uintptr_t rva = 0xEB5D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TopologicalSortAllSubMission"; using Fn = Fn_TopologicalSortAllSubMission; };
    static ::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>* TopologicalSortAllSubMission(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_TOPOLOGICALSORTALLSUBMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MissionUtils__SubMissionSortItem*>* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_TOPOLOGICALSORTALLSUBMISSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TopologicalSearchAllSubMission = ::System::Void (*)(::RPG::GameCore::MainMissionInfoConfig*, const ::MethodInfo*);
    struct Hook_TopologicalSearchAllSubMission { static constexpr ::std::uintptr_t rva = 0xEB5E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TopologicalSearchAllSubMission"; using Fn = Fn_TopologicalSearchAllSubMission; };
    static ::System::Void TopologicalSearchAllSubMission(::RPG::GameCore::MainMissionInfoConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_TOPOLOGICALSEARCHALLSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::MainMissionInfoConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_TOPOLOGICALSEARCHALLSUBMISSION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CalculateSubMissionIndent = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_CalculateSubMissionIndent { static constexpr ::std::uintptr_t rva = 0xEB5EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateSubMissionIndent"; using Fn = Fn_m_CalculateSubMissionIndent; };
    static ::System::Void m_CalculateSubMissionIndent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_CALCULATESUBMISSIONINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_CALCULATESUBMISSIONINDENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SearchNextSubMissionByDfs = ::System::Boolean (*)(::RPG::Client::MissionUtils__SubMissionSortItem*, const ::MethodInfo*);
    struct Hook_m_SearchNextSubMissionByDfs { static constexpr ::std::uintptr_t rva = 0xEB5F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SearchNextSubMissionByDfs"; using Fn = Fn_m_SearchNextSubMissionByDfs; };
    static ::System::Boolean m_SearchNextSubMissionByDfs(::RPG::Client::MissionUtils__SubMissionSortItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_SEARCHNEXTSUBMISSIONBYDFS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MissionUtils__SubMissionSortItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_SEARCHNEXTSUBMISSIONBYDFS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ClearSubMissionSortItem = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ClearSubMissionSortItem { static constexpr ::std::uintptr_t rva = 0xEB5DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearSubMissionSortItem"; using Fn = Fn_m_ClearSubMissionSortItem; };
    static ::System::Void m_ClearSubMissionSortItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_CLEARSUBMISSIONSORTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_CLEARSUBMISSIONSORTITEM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_InitSubMissionMap = ::System::Void (*)(::RPG::GameCore::MainMissionInfoConfig*, const ::MethodInfo*);
    struct Hook_m_InitSubMissionMap { static constexpr ::std::uintptr_t rva = 0xEB5DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSubMissionMap"; using Fn = Fn_m_InitSubMissionMap; };
    static ::System::Void m_InitSubMissionMap(::RPG::GameCore::MainMissionInfoConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_INITSUBMISSIONMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::MainMissionInfoConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_INITSUBMISSIONMAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitSubMissionConnectGraph = ::System::Void (*)(::RPG::GameCore::MainMissionInfoConfig*, const ::MethodInfo*);
    struct Hook_m_InitSubMissionConnectGraph { static constexpr ::std::uintptr_t rva = 0xEB5E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSubMissionConnectGraph"; using Fn = Fn_m_InitSubMissionConnectGraph; };
    static ::System::Void m_InitSubMissionConnectGraph(::RPG::GameCore::MainMissionInfoConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_INITSUBMISSIONCONNECTGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::MainMissionInfoConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_INITSUBMISSIONCONNECTGRAPH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SortSubMissionConnectGraph = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_SortSubMissionConnectGraph { static constexpr ::std::uintptr_t rva = 0xEB5E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortSubMissionConnectGraph"; using Fn = Fn_m_SortSubMissionConnectGraph; };
    static ::System::Void m_SortSubMissionConnectGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_SORTSUBMISSIONCONNECTGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_SORTSUBMISSIONCONNECTGRAPH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_SameParentSubMissionSort = ::System::Int32 (*)(::RPG::Client::MissionUtils__SubMissionSortItem*, ::RPG::Client::MissionUtils__SubMissionSortItem*, const ::MethodInfo*);
    struct Hook_m_SameParentSubMissionSort { static constexpr ::std::uintptr_t rva = 0xEB5FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SameParentSubMissionSort"; using Fn = Fn_m_SameParentSubMissionSort; };
    static ::System::Int32 m_SameParentSubMissionSort(::RPG::Client::MissionUtils__SubMissionSortItem* a1, ::RPG::Client::MissionUtils__SubMissionSortItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_SAMEPARENTSUBMISSIONSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::MissionUtils__SubMissionSortItem*, ::RPG::Client::MissionUtils__SubMissionSortItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_SAMEPARENTSUBMISSIONSORT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AddToSubMissionConnectGraph = ::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddToSubMissionConnectGraph { static constexpr ::std::uintptr_t rva = 0xEB5F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToSubMissionConnectGraph"; using Fn = Fn_m_AddToSubMissionConnectGraph; };
    static ::System::Void m_AddToSubMissionConnectGraph(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_ADDTOSUBMISSIONCONNECTGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_ADDTOSUBMISSIONCONNECTGRAPH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionUtils) == 0x10, "MissionUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
