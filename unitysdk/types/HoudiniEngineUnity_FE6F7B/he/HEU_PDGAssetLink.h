#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_PDG_WorkItemInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_PDGAssetLink__LinkState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F98E0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_AUTOCOOK_OFFSET UNITYSDK_OFFSET(0x1D8F4C40)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_AUTOCOOK_OFFSET UNITYSDK_OFFSET(0x1D8F4C50)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_USEHENGINEDATA_OFFSET UNITYSDK_OFFSET(0x1D8F4C60)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_USEHENGINEDATA_OFFSET UNITYSDK_OFFSET(0x1D8F4C70)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_USETOPNODEFILTER_OFFSET UNITYSDK_OFFSET(0x1D8F4C80)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_USETOPNODEFILTER_OFFSET UNITYSDK_OFFSET(0x1D8F4C90)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_USETOPOUTPUTFILTER_OFFSET UNITYSDK_OFFSET(0x1D8F4CA0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_USETOPOUTPUTFILTER_OFFSET UNITYSDK_OFFSET(0x1D8F4CB0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPNODEFILTER_OFFSET UNITYSDK_OFFSET(0x1D8F4CC0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_TOPNODEFILTER_OFFSET UNITYSDK_OFFSET(0x1D8F4CD0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPOUTPUTFILTER_OFFSET UNITYSDK_OFFSET(0x1D8F4CE0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_TOPOUTPUTFILTER_OFFSET UNITYSDK_OFFSET(0x1D8F4CF0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_PARENTASSET_OFFSET UNITYSDK_OFFSET(0x1D8F4D00)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x1D8F4D10)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETGO_OFFSET UNITYSDK_OFFSET(0x1D8F4D20)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x1D8F4D30)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETID_OFFSET UNITYSDK_OFFSET(0x1D8F4D40)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPNETWORKS_OFFSET UNITYSDK_OFFSET(0x1D8F4D50)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPNETWORKNAMES_OFFSET UNITYSDK_OFFSET(0x1D8F4D60)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_SELECTEDTOPNETWORK_OFFSET UNITYSDK_OFFSET(0x1D8F4D70)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_PDGLINKSTATE_OFFSET UNITYSDK_OFFSET(0x1D8F4D80)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_LOADROOTGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8F4DA0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_OUTPUTCACHEPATHROOT_OFFSET UNITYSDK_OFFSET(0x1D8F4DB0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_COOKEDDATAEVENT_OFFSET UNITYSDK_OFFSET(0x1D8F4DC0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETLINKSTATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D8F4DD0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SETUP_OFFSET UNITYSDK_OFFSET(0x1D8B1EC0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_RESET_OFFSET UNITYSDK_OFFSET(0x1D8F4DE0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_REFRESH_OFFSET UNITYSDK_OFFSET(0x1D8F4DF0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETNONHIDDENTOPNODES_OFFSET UNITYSDK_OFFSET(0x1D8F5640)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SELECTTOPNETWORK_OFFSET UNITYSDK_OFFSET(0x1D8F5830)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SELECTTOPNODE_OFFSET UNITYSDK_OFFSET(0x1D8F5860)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETSELECTEDTOPNETWORK_OFFSET UNITYSDK_OFFSET(0x1D8F58A0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETSELECTEDTOPNODE_OFFSET UNITYSDK_OFFSET(0x1D8F5950)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNETWORK_OFFSET UNITYSDK_OFFSET(0x1D8F5900)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_DIRTYTOPNODE_OFFSET UNITYSDK_OFFSET(0x1D8F59E0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_COOKTOPNODE_OFFSET UNITYSDK_OFFSET(0x1D8F5C50)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_DIRTYALL_OFFSET UNITYSDK_OFFSET(0x1D8F5CF0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_COOKOUTPUT_OFFSET UNITYSDK_OFFSET(0x1D8F5EB0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_PAUSECOOK_OFFSET UNITYSDK_OFFSET(0x1D8F61B0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CANCELCOOK_OFFSET UNITYSDK_OFFSET(0x1D8F6370)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETHAPISESSION_OFFSET UNITYSDK_OFFSET(0x1D8F60D0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNODE_OFFSET UNITYSDK_OFFSET(0x1D8F6530)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNODESTATUS_OFFSET UNITYSDK_OFFSET(0x1D8F6680)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNETWORKBYNAME_OFFSET UNITYSDK_OFFSET(0x1D8F6720)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNODEBYNAME_OFFSET UNITYSDK_OFFSET(0x1D8F6860)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_AWAKE_OFFSET UNITYSDK_OFFSET(0x1D8F69A0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1D8F69C0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1D8F69D0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_HANDLEINITIALLOAD_OFFSET UNITYSDK_OFFSET(0x1D8F69B0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D8F69E0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_NOTIFYASSETCOOKED_OFFSET UNITYSDK_OFFSET(0x1D8F6A70)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_NOTIFYASSETCOOKED_OFFSET_2 UNITYSDK_OFFSET(0x1D8F6AA0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_NOTIFYASSETCOOKED_OFFSET_3 UNITYSDK_OFFSET(0x1D8F6AD0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_POPULATEFROMHDA_OFFSET UNITYSDK_OFFSET(0x1D8F5360)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_POPULATETOPNETWORKS_OFFSET UNITYSDK_OFFSET(0x1D8F6B00)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_POPULATETOPNODES_OFFSET UNITYSDK_OFFSET(0x1D8F7860)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARALLTOPDATA_OFFSET UNITYSDK_OFFSET(0x1D8F50C0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARTOPNETWORKWORKITEMRESULTS_OFFSET UNITYSDK_OFFSET(0x1D8F5DC0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARTOPNODEWORKITEMRESULTS_OFFSET UNITYSDK_OFFSET(0x1D8F5B00)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARWORKITEMRESULTBYID_OFFSET UNITYSDK_OFFSET(0x1D8F8170)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARWORKITEMRESULT_OFFSET UNITYSDK_OFFSET(0x1D8F82E0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_UPDATETOPNODERESULTSVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1D8F8350)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETWORKRESULTBYID_OFFSET UNITYSDK_OFFSET(0x1D8F81F0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_DESTROYWORKITEMRESULTDATA_OFFSET UNITYSDK_OFFSET(0x1D8F7F20)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_LOADRESULTS_OFFSET UNITYSDK_OFFSET(0x1D8F8390)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETLOADROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8F8EF0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_REPAINTUI_OFFSET UNITYSDK_OFFSET(0x1D8F5340)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_UPDATEWORKITEMTALLY_OFFSET UNITYSDK_OFFSET(0x1D8F9000)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_RESETTOPNETWORKWORKITEMTALLY_OFFSET UNITYSDK_OFFSET(0x1D8F60F0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONTOPNODEFILTERCHANGED_OFFSET UNITYSDK_OFFSET(0x1D8F9180)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONTOPOUTPUTFILTERCHANGED_OFFSET UNITYSDK_OFFSET(0x1D8F9530)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_PARSEHENGINEDATA_OFFSET UNITYSDK_OFFSET(0x1D8F75D0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SETUPTOPNETWORKNAMES_OFFSET UNITYSDK_OFFSET(0x1D8F7E50)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONSYNCCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1D8F9870)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_LINKSTATE_INTERNALTOWRAPPER_OFFSET UNITYSDK_OFFSET(0x1D8F4D90)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_LINKSTATE_WRAPPERTOINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D8F98D0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PDGAssetLink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42165u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cookedDataEvent = 0x18u;
    static constexpr ::std::size_t kField__assetPath = 0x20u;
    static constexpr ::std::size_t kField__assetGO = 0x28u;
    static constexpr ::std::size_t kField__assetName = 0x30u;
    static constexpr ::std::size_t kField__assetID = 0x38u;
    static constexpr ::std::size_t kField__heu = 0x40u;
    static constexpr ::std::size_t kField__topNetworks = 0x48u;
    static constexpr ::std::size_t kField__topNetworkNames = 0x50u;
    static constexpr ::std::size_t kField__selectedTOPNetwork = 0x58u;
    static constexpr ::std::size_t kField__linkState = 0x5Cu;
    static constexpr ::std::size_t kField__autoCook = 0x60u;
    static constexpr ::std::size_t kField__useHEngineData = 0x61u;
    static constexpr ::std::size_t kField__repaintUIDelegate = 0x68u;
    static constexpr ::std::size_t kField__workItemTally = 0x70u;
    static constexpr ::std::size_t kField__loadRootGameObject = 0x78u;
    static constexpr ::std::size_t kField__outputCachePathRoot = 0x80u;
    static constexpr ::std::size_t kField__bUseTOPNodeFilter = 0x88u;
    static constexpr ::std::size_t kField__bUseTOPOutputFilter = 0x89u;
    static constexpr ::std::size_t kField__topNodeFilter = 0x90u;
    static constexpr ::std::size_t kField__topOutputFilter = 0x98u;
    static constexpr ::std::size_t kField__numLoadingResults = 0xA0u;
    static constexpr ::std::size_t kField__numTotalResults = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8F98E0u;
    static constexpr ::std::uintptr_t kRva_get_AutoCook = 0x1D8F4C40u;
    static constexpr ::std::uintptr_t kRva_set_AutoCook = 0x1D8F4C50u;
    static constexpr ::std::uintptr_t kRva_get_UseHEngineData = 0x1D8F4C60u;
    static constexpr ::std::uintptr_t kRva_set_UseHEngineData = 0x1D8F4C70u;
    static constexpr ::std::uintptr_t kRva_get_UseTOPNodeFilter = 0x1D8F4C80u;
    static constexpr ::std::uintptr_t kRva_set_UseTOPNodeFilter = 0x1D8F4C90u;
    static constexpr ::std::uintptr_t kRva_get_UseTOPOutputFilter = 0x1D8F4CA0u;
    static constexpr ::std::uintptr_t kRva_set_UseTOPOutputFilter = 0x1D8F4CB0u;
    static constexpr ::std::uintptr_t kRva_get_TopNodeFilter = 0x1D8F4CC0u;
    static constexpr ::std::uintptr_t kRva_set_TopNodeFilter = 0x1D8F4CD0u;
    static constexpr ::std::uintptr_t kRva_get_TopOutputFilter = 0x1D8F4CE0u;
    static constexpr ::std::uintptr_t kRva_set_TopOutputFilter = 0x1D8F4CF0u;
    static constexpr ::std::uintptr_t kRva_get_ParentAsset = 0x1D8F4D00u;
    static constexpr ::std::uintptr_t kRva_get_AssetPath = 0x1D8F4D10u;
    static constexpr ::std::uintptr_t kRva_get_AssetGO = 0x1D8F4D20u;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0x1D8F4D30u;
    static constexpr ::std::uintptr_t kRva_get_AssetID = 0x1D8F4D40u;
    static constexpr ::std::uintptr_t kRva_get_TopNetworks = 0x1D8F4D50u;
    static constexpr ::std::uintptr_t kRva_get_TopNetworkNames = 0x1D8F4D60u;
    static constexpr ::std::uintptr_t kRva_get_SelectedTOPNetwork = 0x1D8F4D70u;
    static constexpr ::std::uintptr_t kRva_get_PDGLinkState = 0x1D8F4D80u;
    static constexpr ::std::uintptr_t kRva_get_LoadRootGameObject = 0x1D8F4DA0u;
    static constexpr ::std::uintptr_t kRva_get_OutputCachePathRoot = 0x1D8F4DB0u;
    static constexpr ::std::uintptr_t kRva_get_CookedDataEvent = 0x1D8F4DC0u;
    static constexpr ::std::uintptr_t kRva_get_AssetLinkStateInternal = 0x1D8F4DD0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x1D8B1EC0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1D8F4DE0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x1D8F4DF0u;
    static constexpr ::std::uintptr_t kRva_GetNonHiddenTOPNodes = 0x1D8F5640u;
    static constexpr ::std::uintptr_t kRva_SelectTOPNetwork = 0x1D8F5830u;
    static constexpr ::std::uintptr_t kRva_SelectTOPNode = 0x1D8F5860u;
    static constexpr ::std::uintptr_t kRva_GetSelectedTOPNetwork = 0x1D8F58A0u;
    static constexpr ::std::uintptr_t kRva_GetSelectedTOPNode = 0x1D8F5950u;
    static constexpr ::std::uintptr_t kRva_GetTOPNetwork = 0x1D8F5900u;
    static constexpr ::std::uintptr_t kRva_DirtyTOPNode = 0x1D8F59E0u;
    static constexpr ::std::uintptr_t kRva_CookTOPNode = 0x1D8F5C50u;
    static constexpr ::std::uintptr_t kRva_DirtyAll = 0x1D8F5CF0u;
    static constexpr ::std::uintptr_t kRva_CookOutput = 0x1D8F5EB0u;
    static constexpr ::std::uintptr_t kRva_PauseCook = 0x1D8F61B0u;
    static constexpr ::std::uintptr_t kRva_CancelCook = 0x1D8F6370u;
    static constexpr ::std::uintptr_t kRva_GetHAPISession = 0x1D8F60D0u;
    static constexpr ::std::uintptr_t kRva_GetTOPNode = 0x1D8F6530u;
    static constexpr ::std::uintptr_t kRva_GetTOPNodeStatus = 0x1D8F6680u;
    static constexpr ::std::uintptr_t kRva_GetTOPNetworkByName = 0x1D8F6720u;
    static constexpr ::std::uintptr_t kRva_GetTOPNodeByName = 0x1D8F6860u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1D8F69A0u;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0x1D8F69C0u;
    static constexpr int kSlot_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0x1D8F69D0u;
    static constexpr int kSlot_OnAfterDeserialize = 5;
    static constexpr ::std::uintptr_t kRva_HandleInitialLoad = 0x1D8F69B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1D8F69E0u;
    static constexpr ::std::uintptr_t kRva_NotifyAssetCooked = 0x1D8F6A70u;
    static constexpr ::std::uintptr_t kRva_NotifyAssetCooked_2 = 0x1D8F6AA0u;
    static constexpr ::std::uintptr_t kRva_NotifyAssetCooked_3 = 0x1D8F6AD0u;
    static constexpr ::std::uintptr_t kRva_PopulateFromHDA = 0x1D8F5360u;
    static constexpr ::std::uintptr_t kRva_PopulateTOPNetworks = 0x1D8F6B00u;
    static constexpr ::std::uintptr_t kRva_PopulateTOPNodes = 0x1D8F7860u;
    static constexpr ::std::uintptr_t kRva_ClearAllTOPData = 0x1D8F50C0u;
    static constexpr ::std::uintptr_t kRva_ClearTOPNetworkWorkItemResults = 0x1D8F5DC0u;
    static constexpr ::std::uintptr_t kRva_ClearTOPNodeWorkItemResults = 0x1D8F5B00u;
    static constexpr ::std::uintptr_t kRva_ClearWorkItemResultByID = 0x1D8F8170u;
    static constexpr ::std::uintptr_t kRva_ClearWorkItemResult = 0x1D8F82E0u;
    static constexpr ::std::uintptr_t kRva_UpdateTOPNodeResultsVisibility = 0x1D8F8350u;
    static constexpr ::std::uintptr_t kRva_GetWorkResultByID = 0x1D8F81F0u;
    static constexpr ::std::uintptr_t kRva_DestroyWorkItemResultData = 0x1D8F7F20u;
    static constexpr ::std::uintptr_t kRva_LoadResults = 0x1D8F8390u;
    static constexpr ::std::uintptr_t kRva_GetLoadRootTransform = 0x1D8F8EF0u;
    static constexpr ::std::uintptr_t kRva_RepaintUI = 0x1D8F5340u;
    static constexpr ::std::uintptr_t kRva_UpdateWorkItemTally = 0x1D8F9000u;
    static constexpr ::std::uintptr_t kRva_ResetTOPNetworkWorkItemTally = 0x1D8F60F0u;
    static constexpr ::std::uintptr_t kRva_OnTOPNodeFilterChanged = 0x1D8F9180u;
    static constexpr ::std::uintptr_t kRva_OnTOPOutputFilterChanged = 0x1D8F9530u;
    static constexpr ::std::uintptr_t kRva_ParseHEngineData = 0x1D8F75D0u;
    static constexpr ::std::uintptr_t kRva_SetupTopNetworkNames = 0x1D8F7E50u;
    static constexpr ::std::uintptr_t kRva_OnSyncComplete = 0x1D8F9870u;
    static constexpr ::std::uintptr_t kRva_LinkState_InternalToWrapper = 0x1D8F4D90u;
    static constexpr ::std::uintptr_t kRva_LinkState_WrapperToInternal = 0x1D8F98D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PDGAssetLink_TypeDefinitionIndex = 42165u;
#pragma pack(push, 1)
class HEU_PDGAssetLink : public ::UnityEngine::MonoBehaviour {
public:
    using LinkState = ::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState;
    using UpdateUIDelegate = ::HoudiniEngineUnity::HEU_PDGAssetLink__UpdateUIDelegate;
    using u_u_c_u_DisplayClass107_0 = ::HoudiniEngineUnity::HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0;
    using u_u_c_u_DisplayClass107_1 = ::HoudiniEngineUnity::HEU_PDGAssetLink__u_u_c_u_DisplayClass107_1;
    ::HoudiniEngineUnity::HEU_PDGCookedDataEvent* _cookedDataEvent; // 0x18
    ::System::String* _assetPath; // 0x20
    ::UnityEngine::GameObject* _assetGO; // 0x28
    ::System::String* _assetName; // 0x30
    ::System::Int32 _assetID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::HoudiniEngineUnity::HEU_HoudiniAsset* _heu; // 0x40
    ::Il2CppList<::HoudiniEngineUnity::HEU_TOPNetworkData*>* _topNetworks; // 0x48
    ::Il2CppArray<::System::String*>* _topNetworkNames; // 0x50
    ::System::Int32 _selectedTOPNetwork; // 0x58
    ::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState _linkState; // 0x5C
    ::System::Boolean _autoCook; // 0x60
    ::System::Boolean _useHEngineData; // 0x61
    ::std::uint8_t _pad_0x62[0x6];
    ::HoudiniEngineUnity::HEU_PDGAssetLink__UpdateUIDelegate* _repaintUIDelegate; // 0x68
    ::HoudiniEngineUnity::HEU_WorkItemTally* _workItemTally; // 0x70
    ::UnityEngine::GameObject* _loadRootGameObject; // 0x78
    ::System::String* _outputCachePathRoot; // 0x80
    ::System::Boolean _bUseTOPNodeFilter; // 0x88
    ::System::Boolean _bUseTOPOutputFilter; // 0x89
    ::std::uint8_t _pad_0x8A[0x6];
    ::System::String* _topNodeFilter; // 0x90
    ::System::String* _topOutputFilter; // 0x98
    ::System::Int32 _numLoadingResults; // 0xA0
    ::System::Int32 _numTotalResults; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8F98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoCook = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoCook { static constexpr ::std::uintptr_t rva = 0x1D8F4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoCook"; using Fn = Fn_get_AutoCook; };
    ::System::Boolean get_AutoCook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_AUTOCOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_AUTOCOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoCook = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoCook { static constexpr ::std::uintptr_t rva = 0x1D8F4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoCook"; using Fn = Fn_set_AutoCook; };
    ::System::Void set_AutoCook(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_AUTOCOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_AUTOCOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseHEngineData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseHEngineData { static constexpr ::std::uintptr_t rva = 0x1D8F4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseHEngineData"; using Fn = Fn_get_UseHEngineData; };
    ::System::Boolean get_UseHEngineData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_USEHENGINEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_USEHENGINEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseHEngineData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseHEngineData { static constexpr ::std::uintptr_t rva = 0x1D8F4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseHEngineData"; using Fn = Fn_set_UseHEngineData; };
    ::System::Void set_UseHEngineData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_USEHENGINEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_USEHENGINEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseTOPNodeFilter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseTOPNodeFilter { static constexpr ::std::uintptr_t rva = 0x1D8F4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseTOPNodeFilter"; using Fn = Fn_get_UseTOPNodeFilter; };
    ::System::Boolean get_UseTOPNodeFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_USETOPNODEFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_USETOPNODEFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseTOPNodeFilter = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseTOPNodeFilter { static constexpr ::std::uintptr_t rva = 0x1D8F4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseTOPNodeFilter"; using Fn = Fn_set_UseTOPNodeFilter; };
    ::System::Void set_UseTOPNodeFilter(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_USETOPNODEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_USETOPNODEFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseTOPOutputFilter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseTOPOutputFilter { static constexpr ::std::uintptr_t rva = 0x1D8F4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseTOPOutputFilter"; using Fn = Fn_get_UseTOPOutputFilter; };
    ::System::Boolean get_UseTOPOutputFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_USETOPOUTPUTFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_USETOPOUTPUTFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseTOPOutputFilter = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseTOPOutputFilter { static constexpr ::std::uintptr_t rva = 0x1D8F4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseTOPOutputFilter"; using Fn = Fn_set_UseTOPOutputFilter; };
    ::System::Void set_UseTOPOutputFilter(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_USETOPOUTPUTFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_USETOPOUTPUTFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopNodeFilter = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopNodeFilter { static constexpr ::std::uintptr_t rva = 0x1D8F4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopNodeFilter"; using Fn = Fn_get_TopNodeFilter; };
    ::System::String* get_TopNodeFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPNODEFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPNODEFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TopNodeFilter = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TopNodeFilter { static constexpr ::std::uintptr_t rva = 0x1D8F4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TopNodeFilter"; using Fn = Fn_set_TopNodeFilter; };
    ::System::Void set_TopNodeFilter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_TOPNODEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_TOPNODEFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopOutputFilter = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopOutputFilter { static constexpr ::std::uintptr_t rva = 0x1D8F4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopOutputFilter"; using Fn = Fn_get_TopOutputFilter; };
    ::System::String* get_TopOutputFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPOUTPUTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPOUTPUTFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TopOutputFilter = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TopOutputFilter { static constexpr ::std::uintptr_t rva = 0x1D8F4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TopOutputFilter"; using Fn = Fn_set_TopOutputFilter; };
    ::System::Void set_TopOutputFilter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_TOPOUTPUTFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SET_TOPOUTPUTFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParentAsset = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentAsset { static constexpr ::std::uintptr_t rva = 0x1D8F4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentAsset"; using Fn = Fn_get_ParentAsset; };
    ::HoudiniEngineUnity::HEU_HoudiniAsset* get_ParentAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_PARENTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_PARENTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetPath { static constexpr ::std::uintptr_t rva = 0x1D8F4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetPath"; using Fn = Fn_get_AssetPath; };
    ::System::String* get_AssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetGO { static constexpr ::std::uintptr_t rva = 0x1D8F4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetGO"; using Fn = Fn_get_AssetGO; };
    ::UnityEngine::GameObject* get_AssetGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0x1D8F4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::System::String* get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetID { static constexpr ::std::uintptr_t rva = 0x1D8F4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetID"; using Fn = Fn_get_AssetID; };
    ::System::Int32 get_AssetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TopNetworks = ::Il2CppList<::HoudiniEngineUnity::HEU_TOPNetworkData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopNetworks { static constexpr ::std::uintptr_t rva = 0x1D8F4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopNetworks"; using Fn = Fn_get_TopNetworks; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_TOPNetworkData*>* get_TopNetworks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPNETWORKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_TOPNetworkData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPNETWORKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TopNetworkNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopNetworkNames { static constexpr ::std::uintptr_t rva = 0x1D8F4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopNetworkNames"; using Fn = Fn_get_TopNetworkNames; };
    ::Il2CppArray<::System::String*>* get_TopNetworkNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPNETWORKNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_TOPNETWORKNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedTOPNetwork = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTOPNetwork { static constexpr ::std::uintptr_t rva = 0x1D8F4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedTOPNetwork"; using Fn = Fn_get_SelectedTOPNetwork; };
    ::System::Int32 get_SelectedTOPNetwork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_SELECTEDTOPNETWORK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_SELECTEDTOPNETWORK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PDGLinkState = ::HoudiniEngineUnity::HEU_LinkStateWrapper (*)(void*, const ::MethodInfo*);
    struct Hook_get_PDGLinkState { static constexpr ::std::uintptr_t rva = 0x1D8F4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PDGLinkState"; using Fn = Fn_get_PDGLinkState; };
    ::HoudiniEngineUnity::HEU_LinkStateWrapper get_PDGLinkState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_PDGLINKSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_LinkStateWrapper (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_PDGLINKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadRootGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadRootGameObject { static constexpr ::std::uintptr_t rva = 0x1D8F4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadRootGameObject"; using Fn = Fn_get_LoadRootGameObject; };
    ::UnityEngine::GameObject* get_LoadRootGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_LOADROOTGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_LOADROOTGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutputCachePathRoot = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputCachePathRoot { static constexpr ::std::uintptr_t rva = 0x1D8F4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputCachePathRoot"; using Fn = Fn_get_OutputCachePathRoot; };
    ::System::String* get_OutputCachePathRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_OUTPUTCACHEPATHROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_OUTPUTCACHEPATHROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CookedDataEvent = ::HoudiniEngineUnity::HEU_PDGCookedDataEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CookedDataEvent { static constexpr ::std::uintptr_t rva = 0x1D8F4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookedDataEvent"; using Fn = Fn_get_CookedDataEvent; };
    ::HoudiniEngineUnity::HEU_PDGCookedDataEvent* get_CookedDataEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_COOKEDDATAEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_PDGCookedDataEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_COOKEDDATAEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetLinkStateInternal = ::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetLinkStateInternal { static constexpr ::std::uintptr_t rva = 0x1D8F4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetLinkStateInternal"; using Fn = Fn_get_AssetLinkStateInternal; };
    ::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState get_AssetLinkStateInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETLINKSTATEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GET_ASSETLINKSTATEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x1D8B1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1D8F4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x1D8F4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNonHiddenTOPNodes = ::Il2CppList<::Il2CppObject*>* (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*);
    struct Hook_GetNonHiddenTOPNodes { static constexpr ::std::uintptr_t rva = 0x1D8F5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNonHiddenTOPNodes"; using Fn = Fn_GetNonHiddenTOPNodes; };
    ::Il2CppList<::Il2CppObject*>* GetNonHiddenTOPNodes(::HoudiniEngineUnity::HEU_TOPNetworkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETNONHIDDENTOPNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETNONHIDDENTOPNODES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectTOPNetwork = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SelectTOPNetwork { static constexpr ::std::uintptr_t rva = 0x1D8F5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectTOPNetwork"; using Fn = Fn_SelectTOPNetwork; };
    ::System::Void SelectTOPNetwork(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SELECTTOPNETWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SELECTTOPNETWORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectTOPNode = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SelectTOPNode { static constexpr ::std::uintptr_t rva = 0x1D8F5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectTOPNode"; using Fn = Fn_SelectTOPNode; };
    ::System::Void SelectTOPNode(::HoudiniEngineUnity::HEU_TOPNetworkData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SELECTTOPNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SELECTTOPNODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSelectedTOPNetwork = ::HoudiniEngineUnity::HEU_TOPNetworkData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedTOPNetwork { static constexpr ::std::uintptr_t rva = 0x1D8F58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedTOPNetwork"; using Fn = Fn_GetSelectedTOPNetwork; };
    ::HoudiniEngineUnity::HEU_TOPNetworkData* GetSelectedTOPNetwork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETSELECTEDTOPNETWORK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_TOPNetworkData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETSELECTEDTOPNETWORK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectedTOPNode = ::HoudiniEngineUnity::HEU_TOPNodeData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedTOPNode { static constexpr ::std::uintptr_t rva = 0x1D8F5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedTOPNode"; using Fn = Fn_GetSelectedTOPNode; };
    ::HoudiniEngineUnity::HEU_TOPNodeData* GetSelectedTOPNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETSELECTEDTOPNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_TOPNodeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETSELECTEDTOPNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTOPNetwork = ::HoudiniEngineUnity::HEU_TOPNetworkData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTOPNetwork { static constexpr ::std::uintptr_t rva = 0x1D8F5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTOPNetwork"; using Fn = Fn_GetTOPNetwork; };
    ::HoudiniEngineUnity::HEU_TOPNetworkData* GetTOPNetwork(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNETWORK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_TOPNetworkData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNETWORK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DirtyTOPNode = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook_DirtyTOPNode { static constexpr ::std::uintptr_t rva = 0x1D8F59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirtyTOPNode"; using Fn = Fn_DirtyTOPNode; };
    ::System::Void DirtyTOPNode(::HoudiniEngineUnity::HEU_TOPNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_DIRTYTOPNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_DIRTYTOPNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CookTOPNode = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook_CookTOPNode { static constexpr ::std::uintptr_t rva = 0x1D8F5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookTOPNode"; using Fn = Fn_CookTOPNode; };
    ::System::Void CookTOPNode(::HoudiniEngineUnity::HEU_TOPNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_COOKTOPNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_COOKTOPNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DirtyAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DirtyAll { static constexpr ::std::uintptr_t rva = 0x1D8F5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirtyAll"; using Fn = Fn_DirtyAll; };
    ::System::Void DirtyAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_DIRTYALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_DIRTYALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CookOutput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CookOutput { static constexpr ::std::uintptr_t rva = 0x1D8F5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookOutput"; using Fn = Fn_CookOutput; };
    ::System::Void CookOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_COOKOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_COOKOUTPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseCook = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseCook { static constexpr ::std::uintptr_t rva = 0x1D8F61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseCook"; using Fn = Fn_PauseCook; };
    ::System::Void PauseCook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_PAUSECOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_PAUSECOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelCook = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelCook { static constexpr ::std::uintptr_t rva = 0x1D8F6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelCook"; using Fn = Fn_CancelCook; };
    ::System::Void CancelCook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CANCELCOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CANCELCOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHAPISession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHAPISession { static constexpr ::std::uintptr_t rva = 0x1D8F60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHAPISession"; using Fn = Fn_GetHAPISession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetHAPISession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETHAPISESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETHAPISESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTOPNode = ::HoudiniEngineUnity::HEU_TOPNodeData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTOPNode { static constexpr ::std::uintptr_t rva = 0x1D8F6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTOPNode"; using Fn = Fn_GetTOPNode; };
    ::HoudiniEngineUnity::HEU_TOPNodeData* GetTOPNode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_TOPNodeData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTOPNodeStatus = ::System::String* (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook_GetTOPNodeStatus { static constexpr ::std::uintptr_t rva = 0x1D8F6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTOPNodeStatus"; using Fn = Fn_GetTOPNodeStatus; };
    ::System::String* GetTOPNodeStatus(::HoudiniEngineUnity::HEU_TOPNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNODESTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNODESTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTOPNetworkByName = ::HoudiniEngineUnity::HEU_TOPNetworkData* (*)(::System::String*, ::Il2CppList<::HoudiniEngineUnity::HEU_TOPNetworkData*>*, const ::MethodInfo*);
    struct Hook_GetTOPNetworkByName { static constexpr ::std::uintptr_t rva = 0x1D8F6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTOPNetworkByName"; using Fn = Fn_GetTOPNetworkByName; };
    static ::HoudiniEngineUnity::HEU_TOPNetworkData* GetTOPNetworkByName(::System::String* a1, ::Il2CppList<::HoudiniEngineUnity::HEU_TOPNetworkData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNETWORKBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_TOPNetworkData* (*)(::System::String*, ::Il2CppList<::HoudiniEngineUnity::HEU_TOPNetworkData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNETWORKBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTOPNodeByName = ::HoudiniEngineUnity::HEU_TOPNodeData* (*)(::System::String*, ::Il2CppList<::HoudiniEngineUnity::HEU_TOPNodeData*>*, const ::MethodInfo*);
    struct Hook_GetTOPNodeByName { static constexpr ::std::uintptr_t rva = 0x1D8F6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTOPNodeByName"; using Fn = Fn_GetTOPNodeByName; };
    static ::HoudiniEngineUnity::HEU_TOPNodeData* GetTOPNodeByName(::System::String* a1, ::Il2CppList<::HoudiniEngineUnity::HEU_TOPNodeData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNODEBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_TOPNodeData* (*)(::System::String*, ::Il2CppList<::HoudiniEngineUnity::HEU_TOPNodeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETTOPNODEBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1D8F69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x1D8F69C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x1D8F69D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HandleInitialLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleInitialLoad { static constexpr ::std::uintptr_t rva = 0x1D8F69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleInitialLoad"; using Fn = Fn_HandleInitialLoad; };
    ::System::Void HandleInitialLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_HANDLEINITIALLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_HANDLEINITIALLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1D8F69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyAssetCooked = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_NotifyAssetCooked { static constexpr ::std::uintptr_t rva = 0x1D8F6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyAssetCooked"; using Fn = Fn_NotifyAssetCooked; };
    ::System::Void NotifyAssetCooked(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::Boolean a2, ::Il2CppList<::UnityEngine::GameObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_NOTIFYASSETCOOKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_NOTIFYASSETCOOKED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyAssetCooked_2 = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_CookedEventData*, const ::MethodInfo*);
    struct Hook_NotifyAssetCooked_2 { static constexpr ::std::uintptr_t rva = 0x1D8F6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyAssetCooked"; using Fn = Fn_NotifyAssetCooked_2; };
    ::System::Void NotifyAssetCooked_2(::HoudiniEngineUnity::HEU_CookedEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_NOTIFYASSETCOOKED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_CookedEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_NOTIFYASSETCOOKED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyAssetCooked_3 = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ReloadEventData*, const ::MethodInfo*);
    struct Hook_NotifyAssetCooked_3 { static constexpr ::std::uintptr_t rva = 0x1D8F6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyAssetCooked"; using Fn = Fn_NotifyAssetCooked_3; };
    ::System::Void NotifyAssetCooked_3(::HoudiniEngineUnity::HEU_ReloadEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_NOTIFYASSETCOOKED_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ReloadEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_NOTIFYASSETCOOKED_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopulateFromHDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopulateFromHDA { static constexpr ::std::uintptr_t rva = 0x1D8F5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateFromHDA"; using Fn = Fn_PopulateFromHDA; };
    ::System::Void PopulateFromHDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_POPULATEFROMHDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_POPULATEFROMHDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopulateTOPNetworks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PopulateTOPNetworks { static constexpr ::std::uintptr_t rva = 0x1D8F6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateTOPNetworks"; using Fn = Fn_PopulateTOPNetworks; };
    ::System::Boolean PopulateTOPNetworks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_POPULATETOPNETWORKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_POPULATETOPNETWORKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PopulateTOPNodes = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PopulateTOPNodes { static constexpr ::std::uintptr_t rva = 0x1D8F7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateTOPNodes"; using Fn = Fn_PopulateTOPNodes; };
    ::System::Boolean PopulateTOPNodes(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_TOPNetworkData* a2, ::Il2CppArray<::System::Int32>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_POPULATETOPNODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_POPULATETOPNODES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearAllTOPData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllTOPData { static constexpr ::std::uintptr_t rva = 0x1D8F50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllTOPData"; using Fn = Fn_ClearAllTOPData; };
    ::System::Void ClearAllTOPData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARALLTOPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARALLTOPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearTOPNetworkWorkItemResults = ::System::Void (*)(::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*);
    struct Hook_ClearTOPNetworkWorkItemResults { static constexpr ::std::uintptr_t rva = 0x1D8F5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTOPNetworkWorkItemResults"; using Fn = Fn_ClearTOPNetworkWorkItemResults; };
    static ::System::Void ClearTOPNetworkWorkItemResults(::HoudiniEngineUnity::HEU_TOPNetworkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARTOPNETWORKWORKITEMRESULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARTOPNETWORKWORKITEMRESULTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearTOPNodeWorkItemResults = ::System::Void (*)(::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook_ClearTOPNodeWorkItemResults { static constexpr ::std::uintptr_t rva = 0x1D8F5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTOPNodeWorkItemResults"; using Fn = Fn_ClearTOPNodeWorkItemResults; };
    static ::System::Void ClearTOPNodeWorkItemResults(::HoudiniEngineUnity::HEU_TOPNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARTOPNODEWORKITEMRESULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARTOPNODEWORKITEMRESULTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearWorkItemResultByID = ::System::Void (*)(::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClearWorkItemResultByID { static constexpr ::std::uintptr_t rva = 0x1D8F8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWorkItemResultByID"; using Fn = Fn_ClearWorkItemResultByID; };
    static ::System::Void ClearWorkItemResultByID(::HoudiniEngineUnity::HEU_TOPNodeData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARWORKITEMRESULTBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARWORKITEMRESULTBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearWorkItemResult = ::System::Void (*)(::HoudiniEngineUnity::HEU_TOPNodeData*, ::HoudiniEngineUnity::HEU_TOPWorkResult*, const ::MethodInfo*);
    struct Hook_ClearWorkItemResult { static constexpr ::std::uintptr_t rva = 0x1D8F82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWorkItemResult"; using Fn = Fn_ClearWorkItemResult; };
    static ::System::Void ClearWorkItemResult(::HoudiniEngineUnity::HEU_TOPNodeData* a1, ::HoudiniEngineUnity::HEU_TOPWorkResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARWORKITEMRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_TOPNodeData*, ::HoudiniEngineUnity::HEU_TOPWorkResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_CLEARWORKITEMRESULT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateTOPNodeResultsVisibility = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook_UpdateTOPNodeResultsVisibility { static constexpr ::std::uintptr_t rva = 0x1D8F8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTOPNodeResultsVisibility"; using Fn = Fn_UpdateTOPNodeResultsVisibility; };
    ::System::Void UpdateTOPNodeResultsVisibility(::HoudiniEngineUnity::HEU_TOPNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_UPDATETOPNODERESULTSVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_UPDATETOPNODERESULTSVISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorkResultByID = ::HoudiniEngineUnity::HEU_TOPWorkResult* (*)(::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetWorkResultByID { static constexpr ::std::uintptr_t rva = 0x1D8F81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkResultByID"; using Fn = Fn_GetWorkResultByID; };
    static ::HoudiniEngineUnity::HEU_TOPWorkResult* GetWorkResultByID(::HoudiniEngineUnity::HEU_TOPNodeData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETWORKRESULTBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_TOPWorkResult* (*)(::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETWORKRESULTBYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyWorkItemResultData = ::System::Void (*)(::HoudiniEngineUnity::HEU_TOPNodeData*, ::HoudiniEngineUnity::HEU_TOPWorkResult*, const ::MethodInfo*);
    struct Hook_DestroyWorkItemResultData { static constexpr ::std::uintptr_t rva = 0x1D8F7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyWorkItemResultData"; using Fn = Fn_DestroyWorkItemResultData; };
    static ::System::Void DestroyWorkItemResultData(::HoudiniEngineUnity::HEU_TOPNodeData* a1, ::HoudiniEngineUnity::HEU_TOPWorkResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_DESTROYWORKITEMRESULTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_TOPNodeData*, ::HoudiniEngineUnity::HEU_TOPWorkResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_DESTROYWORKITEMRESULTDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadResults = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::HoudiniEngineUnity::HAPI_PDG_WorkItemInfo, ::Il2CppArray<::HoudiniEngineUnity::HAPI_PDG_WorkItemOutputFile>*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoadResults { static constexpr ::std::uintptr_t rva = 0x1D8F8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadResults"; using Fn = Fn_LoadResults; };
    ::System::Void LoadResults(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_TOPNodeData* a2, ::HoudiniEngineUnity::HAPI_PDG_WorkItemInfo a3, ::Il2CppArray<::HoudiniEngineUnity::HAPI_PDG_WorkItemOutputFile>* a4, ::System::Int32 a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_LOADRESULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::HoudiniEngineUnity::HAPI_PDG_WorkItemInfo, ::Il2CppArray<::HoudiniEngineUnity::HAPI_PDG_WorkItemOutputFile>*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_LOADRESULTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetLoadRootTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoadRootTransform { static constexpr ::std::uintptr_t rva = 0x1D8F8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoadRootTransform"; using Fn = Fn_GetLoadRootTransform; };
    ::UnityEngine::Transform* GetLoadRootTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETLOADROOTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_GETLOADROOTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RepaintUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RepaintUI { static constexpr ::std::uintptr_t rva = 0x1D8F5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RepaintUI"; using Fn = Fn_RepaintUI; };
    ::System::Void RepaintUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_REPAINTUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_REPAINTUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateWorkItemTally = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWorkItemTally { static constexpr ::std::uintptr_t rva = 0x1D8F9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorkItemTally"; using Fn = Fn_UpdateWorkItemTally; };
    ::System::Void UpdateWorkItemTally(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_UPDATEWORKITEMTALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_UPDATEWORKITEMTALLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTOPNetworkWorkItemTally = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*);
    struct Hook_ResetTOPNetworkWorkItemTally { static constexpr ::std::uintptr_t rva = 0x1D8F60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTOPNetworkWorkItemTally"; using Fn = Fn_ResetTOPNetworkWorkItemTally; };
    ::System::Void ResetTOPNetworkWorkItemTally(::HoudiniEngineUnity::HEU_TOPNetworkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_RESETTOPNETWORKWORKITEMTALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_RESETTOPNETWORKWORKITEMTALLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTOPNodeFilterChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnTOPNodeFilterChanged { static constexpr ::std::uintptr_t rva = 0x1D8F9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTOPNodeFilterChanged"; using Fn = Fn_OnTOPNodeFilterChanged; };
    ::System::Void OnTOPNodeFilterChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONTOPNODEFILTERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONTOPNODEFILTERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTOPOutputFilterChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnTOPOutputFilterChanged { static constexpr ::std::uintptr_t rva = 0x1D8F9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTOPOutputFilterChanged"; using Fn = Fn_OnTOPOutputFilterChanged; };
    ::System::Void OnTOPOutputFilterChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONTOPOUTPUTFILTERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONTOPOUTPUTFILTERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseHEngineData = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_NodeInfo*, ::HoudiniEngineUnity::TOPNodeTags**, const ::MethodInfo*);
    struct Hook_ParseHEngineData { static constexpr ::std::uintptr_t rva = 0x1D8F75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseHEngineData"; using Fn = Fn_ParseHEngineData; };
    static ::System::Void ParseHEngineData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_NodeInfo* a3, ::HoudiniEngineUnity::TOPNodeTags** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_PARSEHENGINEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_NodeInfo*, ::HoudiniEngineUnity::TOPNodeTags**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_PARSEHENGINEDATA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupTopNetworkNames = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*);
    struct Hook_SetupTopNetworkNames { static constexpr ::std::uintptr_t rva = 0x1D8F7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTopNetworkNames"; using Fn = Fn_SetupTopNetworkNames; };
    ::System::Void SetupTopNetworkNames(::HoudiniEngineUnity::HEU_TOPNetworkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SETUPTOPNETWORKNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_SETUPTOPNETWORKNAMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSyncComplete = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGCookedEventData*, const ::MethodInfo*);
    struct Hook_OnSyncComplete { static constexpr ::std::uintptr_t rva = 0x1D8F9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSyncComplete"; using Fn = Fn_OnSyncComplete; };
    ::System::Void OnSyncComplete(::HoudiniEngineUnity::HEU_PDGCookedEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONSYNCCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGCookedEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_ONSYNCCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LinkState_InternalToWrapper = ::HoudiniEngineUnity::HEU_LinkStateWrapper (*)(::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState, const ::MethodInfo*);
    struct Hook_LinkState_InternalToWrapper { static constexpr ::std::uintptr_t rva = 0x1D8F4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinkState_InternalToWrapper"; using Fn = Fn_LinkState_InternalToWrapper; };
    static ::HoudiniEngineUnity::HEU_LinkStateWrapper LinkState_InternalToWrapper(::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_LINKSTATE_INTERNALTOWRAPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_LinkStateWrapper (*)(::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_LINKSTATE_INTERNALTOWRAPPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LinkState_WrapperToInternal = ::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState (*)(::HoudiniEngineUnity::HEU_LinkStateWrapper, const ::MethodInfo*);
    struct Hook_LinkState_WrapperToInternal { static constexpr ::std::uintptr_t rva = 0x1D8F98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinkState_WrapperToInternal"; using Fn = Fn_LinkState_WrapperToInternal; };
    static ::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState LinkState_WrapperToInternal(::HoudiniEngineUnity::HEU_LinkStateWrapper a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_LINKSTATE_WRAPPERTOINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_PDGAssetLink__LinkState (*)(::HoudiniEngineUnity::HEU_LinkStateWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_LINKSTATE_WRAPPERTOINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PDGAssetLink) == 0xA8, "HEU_PDGAssetLink size mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _cookedDataEvent) == 0x18, "HEU_PDGAssetLink._cookedDataEvent offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _assetPath) == 0x20, "HEU_PDGAssetLink._assetPath offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _assetGO) == 0x28, "HEU_PDGAssetLink._assetGO offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _assetName) == 0x30, "HEU_PDGAssetLink._assetName offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _assetID) == 0x38, "HEU_PDGAssetLink._assetID offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _heu) == 0x40, "HEU_PDGAssetLink._heu offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _topNetworks) == 0x48, "HEU_PDGAssetLink._topNetworks offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _topNetworkNames) == 0x50, "HEU_PDGAssetLink._topNetworkNames offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _selectedTOPNetwork) == 0x58, "HEU_PDGAssetLink._selectedTOPNetwork offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _linkState) == 0x5C, "HEU_PDGAssetLink._linkState offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _autoCook) == 0x60, "HEU_PDGAssetLink._autoCook offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _useHEngineData) == 0x61, "HEU_PDGAssetLink._useHEngineData offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _repaintUIDelegate) == 0x68, "HEU_PDGAssetLink._repaintUIDelegate offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _workItemTally) == 0x70, "HEU_PDGAssetLink._workItemTally offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _loadRootGameObject) == 0x78, "HEU_PDGAssetLink._loadRootGameObject offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _outputCachePathRoot) == 0x80, "HEU_PDGAssetLink._outputCachePathRoot offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _bUseTOPNodeFilter) == 0x88, "HEU_PDGAssetLink._bUseTOPNodeFilter offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _bUseTOPOutputFilter) == 0x89, "HEU_PDGAssetLink._bUseTOPOutputFilter offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _topNodeFilter) == 0x90, "HEU_PDGAssetLink._topNodeFilter offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _topOutputFilter) == 0x98, "HEU_PDGAssetLink._topOutputFilter offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _numLoadingResults) == 0xA0, "HEU_PDGAssetLink._numLoadingResults offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink, _numTotalResults) == 0xA4, "HEU_PDGAssetLink._numTotalResults offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
