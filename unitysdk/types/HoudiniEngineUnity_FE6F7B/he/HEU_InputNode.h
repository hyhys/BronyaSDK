#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_InputNode__InputNodeType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_InputNode__InputObjectType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_INPUTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E8630)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PARENTASSET_OFFSET UNITYSDK_OFFSET(0x1D8E0940)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_KEEPWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8E0950)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_KEEPWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8E0960)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PACKGEOMETRYBEFOREMERGING_OFFSET UNITYSDK_OFFSET(0x1D8E0970)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_PACKGEOMETRYBEFOREMERGING_OFFSET UNITYSDK_OFFSET(0x1D8E0980)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x1D8E0990)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_OBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1D8E09C0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PENDINGOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1D8E0A00)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_PENDINGOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1D8E0A20)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTNODEID_OFFSET UNITYSDK_OFFSET(0x1D8E0A60)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTNAME_OFFSET UNITYSDK_OFFSET(0x1D8E0A70)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_LABELNAME_OFFSET UNITYSDK_OFFSET(0x1D8E0A80)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PARAMNAME_OFFSET UNITYSDK_OFFSET(0x1D8E0A90)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_MESHSETTINGS_OFFSET UNITYSDK_OFFSET(0x1D8E0AA0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_SPLINESETTINGS_OFFSET UNITYSDK_OFFSET(0x1D8E0AB0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTTYPE_OFFSET UNITYSDK_OFFSET(0x1D8E0AC0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D8E0AD0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTASSETINFOS_OFFSET UNITYSDK_OFFSET(0x1D8E0AE0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_REQUIRESCOOK_OFFSET UNITYSDK_OFFSET(0x1D8E0AF0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_REQUIRESCOOK_OFFSET UNITYSDK_OFFSET(0x1D8E0B00)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_REQUIRESUPLOAD_OFFSET UNITYSDK_OFFSET(0x1D8E0B10)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_REQUIRESUPLOAD_OFFSET UNITYSDK_OFFSET(0x1D8E0B20)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GETSESSION_OFFSET UNITYSDK_OFFSET(0x1D8E0B30)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_RECOOK_OFFSET UNITYSDK_OFFSET(0x1D8E0BA0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_ISASSETINPUT_OFFSET UNITYSDK_OFFSET(0x1D8AF620)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_NUMINPUTENTRIES_OFFSET UNITYSDK_OFFSET(0x1D8E0BB0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GETINPUTENTRYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8E0C20)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GETINPUTENTRYGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D8E1290)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRY_OFFSET UNITYSDK_OFFSET(0x1D8E1470)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_INSERTINPUTENTRY_OFFSET UNITYSDK_OFFSET(0x1D8E1CA0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_ADDINPUTENTRYATEND_OFFSET UNITYSDK_OFFSET(0x1D8E2330)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETINPUTNODE_OFFSET UNITYSDK_OFFSET(0x1D8E2720)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_CHANGEINPUTTYPE_OFFSET UNITYSDK_OFFSET(0x1D8E27B0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_REMOVEINPUTENTRY_OFFSET UNITYSDK_OFFSET(0x1D8E28A0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_REMOVEALLINPUTENTRIES_OFFSET UNITYSDK_OFFSET(0x1D8E2F50)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTUSETRANSFORMOFFSET_OFFSET UNITYSDK_OFFSET(0x1D8E2FE0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTTRANSFORMTRANSLATEOFFSET_OFFSET UNITYSDK_OFFSET(0x1D8E31C0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTTRANSFORMROTATEOFFSET_OFFSET UNITYSDK_OFFSET(0x1D8E33A0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTTRANSFORMSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x1D8E3590)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_AREANYINPUTHDASCONNECTED_OFFSET UNITYSDK_OFFSET(0x1D8E3780)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GETCONNECTEDINPUTCOUNT_OFFSET UNITYSDK_OFFSET(0x1D8E3880)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GETCONNECTEDNODEID_OFFSET UNITYSDK_OFFSET(0x1D8E38D0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_LOADPRESET_OFFSET UNITYSDK_OFFSET(0x1D8E3980)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_POPULATEINPUTPRESET_OFFSET UNITYSDK_OFFSET(0x1D8B15E0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_CREATESETUPINPUT_OFFSET UNITYSDK_OFFSET(0x1D8C2800)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTNODEID_OFFSET UNITYSDK_OFFSET(0x1D8E3A50)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_DESTROYALLDATA_OFFSET UNITYSDK_OFFSET(0x1D8BF730)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETINPUTOBJECTTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1D8E3D90)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETINPUTNODE_OFFSET_2 UNITYSDK_OFFSET(0x1D8B0580)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_ADDINPUTENTRYATENDMESH_OFFSET UNITYSDK_OFFSET(0x1D8E3EB0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_ADDINPUTENTRYATENDHDA_OFFSET UNITYSDK_OFFSET(0x1D8E3F70)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_CHANGEINPUTTYPE_OFFSET_2 UNITYSDK_OFFSET(0x1D8E2870)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETCONNECTIONFORFORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x1D8C29D0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADINPUT_OFFSET UNITYSDK_OFFSET(0x1D8C2A10)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADHDAINPUT_OFFSET UNITYSDK_OFFSET(0x1D8E46B0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADUNITYINPUT_OFFSET UNITYSDK_OFFSET(0x1D8E4A00)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_RECONNECTTOUPSTREAMASSET_OFFSET UNITYSDK_OFFSET(0x1D8C6F90)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_CREATEINPUTOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1D8E1B30)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_CREATEINPUTHDAINFO_OFFSET UNITYSDK_OFFSET(0x1D8E1C50)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_INTERNALADDINPUTOBJECTATEND_OFFSET UNITYSDK_OFFSET(0x1D8E2580)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_INTERNALADDINPUTHDAATEND_OFFSET UNITYSDK_OFFSET(0x1D8E2630)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_DISCONNECTCONNECTEDMERGENODE_OFFSET UNITYSDK_OFFSET(0x1D8E3F90)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_CLEARCONNECTEDINPUTHDAS_OFFSET UNITYSDK_OFFSET(0x1D8E4430)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_CONNECTTOMERGEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8E5890)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_DISCONNECTANDDESTROYINPUTS_OFFSET UNITYSDK_OFFSET(0x1D8E3A70)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADOBJECTMERGETRANSFORMTYPE_OFFSET UNITYSDK_OFFSET(0x1D8E5DD0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADOBJECTMERGEPACKGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1D8E6020)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_HASINPUTNODETRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1D8BEFE0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADINPUTOBJECTTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1D8E7130)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_UPDATEONASSETRECREATION_OFFSET UNITYSDK_OFFSET(0x1D8C6D80)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_COPYINPUTVALUESTO_OFFSET UNITYSDK_OFFSET(0x1D8CDEF0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_LOADPRESET_OFFSET_2 UNITYSDK_OFFSET(0x1D8CB320)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_FINDADDTOINPUTHDA_OFFSET UNITYSDK_OFFSET(0x1D8E7A80)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_NOTIFYPARENTREMOVEDINPUT_OFFSET UNITYSDK_OFFSET(0x1D8E7D10)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_CLEARUICACHE_OFFSET UNITYSDK_OFFSET(0x1D8E3A60)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_HANDLESELECTEDOBJECTSFORINPUTOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D8E7D90)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_HANDLESELECTEDOBJECTSFORINPUTHDAS_OFFSET UNITYSDK_OFFSET(0x1D8E8040)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8E81C0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_GETINTERNALOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1D8E0C00)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTNODETYPE_INTERNALTOWRAPPER_OFFSET UNITYSDK_OFFSET(0x1D8E09B0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTNODETYPE_INTERNALTOWRAPPER_OFFSET_2 UNITYSDK_OFFSET(0x1D8E8620)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTOBJECTTYPE_INTERNALTOWRAPPER_OFFSET UNITYSDK_OFFSET(0x1D8E09E0)
#define HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTOBJECTTYPE_WRAPPERTOINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D8E0A40)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42035u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__inputNodeType = 0x18u;
    static constexpr ::std::size_t kField__inputObjectType = 0x1Cu;
    static constexpr ::std::size_t kField__pendingInputObjectType = 0x20u;
    static constexpr ::std::size_t kField__inputObjects = 0x28u;
    static constexpr ::std::size_t kField__inputObjectsConnectedAssetIDs = 0x30u;
    static constexpr ::std::size_t kField__inputAsset = 0x38u;
    static constexpr ::std::size_t kField__connectedInputAsset = 0x40u;
    static constexpr ::std::size_t kField__inputAssetInfos = 0x48u;
    static constexpr ::std::size_t kField__nodeID = 0x50u;
    static constexpr ::std::size_t kField__inputIndex = 0x54u;
    static constexpr ::std::size_t kField__requiresCook = 0x58u;
    static constexpr ::std::size_t kField__requiresUpload = 0x59u;
    static constexpr ::std::size_t kField__inputName = 0x60u;
    static constexpr ::std::size_t kField__labelName = 0x68u;
    static constexpr ::std::size_t kField__paramName = 0x70u;
    static constexpr ::std::size_t kField__connectedNodeID = 0x78u;
    static constexpr ::std::size_t kField__keepWorldTransform = 0x7Cu;
    static constexpr ::std::size_t kField__packGeometryBeforeMerging = 0x7Du;
    static constexpr ::std::size_t kField__parentAsset = 0x80u;
    static constexpr ::std::size_t kField__meshSettings = 0x88u;
    static constexpr ::std::size_t kField__splineSettings = 0x90u;
    static constexpr ::std::size_t kField__usingSelectFromHierarchy = 0x98u;
    static constexpr ::std::size_t kField__uiCache = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E8630u;
    static constexpr ::std::uintptr_t kRva_get_ParentAsset = 0x1D8E0940u;
    static constexpr int kSlot_get_ParentAsset = 37;
    static constexpr ::std::uintptr_t kRva_get_KeepWorldTransform = 0x1D8E0950u;
    static constexpr int kSlot_get_KeepWorldTransform = 4;
    static constexpr ::std::uintptr_t kRva_set_KeepWorldTransform = 0x1D8E0960u;
    static constexpr int kSlot_set_KeepWorldTransform = 5;
    static constexpr ::std::uintptr_t kRva_get_PackGeometryBeforeMerging = 0x1D8E0970u;
    static constexpr int kSlot_get_PackGeometryBeforeMerging = 6;
    static constexpr ::std::uintptr_t kRva_set_PackGeometryBeforeMerging = 0x1D8E0980u;
    static constexpr int kSlot_set_PackGeometryBeforeMerging = 7;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x1D8E0990u;
    static constexpr int kSlot_get_NodeType = 8;
    static constexpr ::std::uintptr_t kRva_get_ObjectType = 0x1D8E09C0u;
    static constexpr int kSlot_get_ObjectType = 9;
    static constexpr ::std::uintptr_t kRva_get_PendingObjectType = 0x1D8E0A00u;
    static constexpr int kSlot_get_PendingObjectType = 10;
    static constexpr ::std::uintptr_t kRva_set_PendingObjectType = 0x1D8E0A20u;
    static constexpr ::std::uintptr_t kRva_get_InputNodeID = 0x1D8E0A60u;
    static constexpr int kSlot_get_InputNodeID = 11;
    static constexpr ::std::uintptr_t kRva_get_InputName = 0x1D8E0A70u;
    static constexpr int kSlot_get_InputName = 12;
    static constexpr ::std::uintptr_t kRva_get_LabelName = 0x1D8E0A80u;
    static constexpr int kSlot_get_LabelName = 13;
    static constexpr ::std::uintptr_t kRva_get_ParamName = 0x1D8E0A90u;
    static constexpr int kSlot_get_ParamName = 14;
    static constexpr ::std::uintptr_t kRva_get_MeshSettings = 0x1D8E0AA0u;
    static constexpr int kSlot_get_MeshSettings = 15;
    static constexpr ::std::uintptr_t kRva_get_SplineSettings = 0x1D8E0AB0u;
    static constexpr int kSlot_get_SplineSettings = 16;
    static constexpr ::std::uintptr_t kRva_get_InputType = 0x1D8E0AC0u;
    static constexpr ::std::uintptr_t kRva_get_InputObjects = 0x1D8E0AD0u;
    static constexpr ::std::uintptr_t kRva_get_InputAssetInfos = 0x1D8E0AE0u;
    static constexpr ::std::uintptr_t kRva_get_RequiresCook = 0x1D8E0AF0u;
    static constexpr ::std::uintptr_t kRva_set_RequiresCook = 0x1D8E0B00u;
    static constexpr ::std::uintptr_t kRva_get_RequiresUpload = 0x1D8E0B10u;
    static constexpr ::std::uintptr_t kRva_set_RequiresUpload = 0x1D8E0B20u;
    static constexpr ::std::uintptr_t kRva_GetSession = 0x1D8E0B30u;
    static constexpr int kSlot_GetSession = 38;
    static constexpr ::std::uintptr_t kRva_Recook = 0x1D8E0BA0u;
    static constexpr int kSlot_Recook = 39;
    static constexpr ::std::uintptr_t kRva_IsAssetInput = 0x1D8AF620u;
    static constexpr int kSlot_IsAssetInput = 17;
    static constexpr ::std::uintptr_t kRva_NumInputEntries = 0x1D8E0BB0u;
    static constexpr int kSlot_NumInputEntries = 18;
    static constexpr ::std::uintptr_t kRva_GetInputEntryGameObject = 0x1D8E0C20u;
    static constexpr int kSlot_GetInputEntryGameObject = 19;
    static constexpr ::std::uintptr_t kRva_GetInputEntryGameObjects = 0x1D8E1290u;
    static constexpr int kSlot_GetInputEntryGameObjects = 20;
    static constexpr ::std::uintptr_t kRva_SetInputEntry = 0x1D8E1470u;
    static constexpr int kSlot_SetInputEntry = 21;
    static constexpr ::std::uintptr_t kRva_InsertInputEntry = 0x1D8E1CA0u;
    static constexpr int kSlot_InsertInputEntry = 22;
    static constexpr ::std::uintptr_t kRva_AddInputEntryAtEnd = 0x1D8E2330u;
    static constexpr int kSlot_AddInputEntryAtEnd = 23;
    static constexpr ::std::uintptr_t kRva_ResetInputNode = 0x1D8E2720u;
    static constexpr int kSlot_ResetInputNode = 24;
    static constexpr ::std::uintptr_t kRva_ChangeInputType = 0x1D8E27B0u;
    static constexpr int kSlot_ChangeInputType = 25;
    static constexpr ::std::uintptr_t kRva_RemoveInputEntry = 0x1D8E28A0u;
    static constexpr int kSlot_RemoveInputEntry = 26;
    static constexpr ::std::uintptr_t kRva_RemoveAllInputEntries = 0x1D8E2F50u;
    static constexpr int kSlot_RemoveAllInputEntries = 27;
    static constexpr ::std::uintptr_t kRva_SetInputEntryObjectUseTransformOffset = 0x1D8E2FE0u;
    static constexpr int kSlot_SetInputEntryObjectUseTransformOffset = 28;
    static constexpr ::std::uintptr_t kRva_SetInputEntryObjectTransformTranslateOffset = 0x1D8E31C0u;
    static constexpr int kSlot_SetInputEntryObjectTransformTranslateOffset = 29;
    static constexpr ::std::uintptr_t kRva_SetInputEntryObjectTransformRotateOffset = 0x1D8E33A0u;
    static constexpr int kSlot_SetInputEntryObjectTransformRotateOffset = 30;
    static constexpr ::std::uintptr_t kRva_SetInputEntryObjectTransformScaleOffset = 0x1D8E3590u;
    static constexpr int kSlot_SetInputEntryObjectTransformScaleOffset = 31;
    static constexpr ::std::uintptr_t kRva_AreAnyInputHDAsConnected = 0x1D8E3780u;
    static constexpr int kSlot_AreAnyInputHDAsConnected = 32;
    static constexpr ::std::uintptr_t kRva_GetConnectedInputCount = 0x1D8E3880u;
    static constexpr int kSlot_GetConnectedInputCount = 33;
    static constexpr ::std::uintptr_t kRva_GetConnectedNodeID = 0x1D8E38D0u;
    static constexpr int kSlot_GetConnectedNodeID = 34;
    static constexpr ::std::uintptr_t kRva_LoadPreset = 0x1D8E3980u;
    static constexpr int kSlot_LoadPreset = 35;
    static constexpr ::std::uintptr_t kRva_PopulateInputPreset = 0x1D8B15E0u;
    static constexpr int kSlot_PopulateInputPreset = 36;
    static constexpr ::std::uintptr_t kRva_CreateSetupInput = 0x1D8C2800u;
    static constexpr ::std::uintptr_t kRva_SetInputNodeID = 0x1D8E3A50u;
    static constexpr ::std::uintptr_t kRva_DestroyAllData = 0x1D8BF730u;
    static constexpr ::std::uintptr_t kRva_ResetInputObjectTransforms = 0x1D8E3D90u;
    static constexpr ::std::uintptr_t kRva_ResetInputNode_2 = 0x1D8B0580u;
    static constexpr ::std::uintptr_t kRva_AddInputEntryAtEndMesh = 0x1D8E3EB0u;
    static constexpr ::std::uintptr_t kRva_AddInputEntryAtEndHDA = 0x1D8E3F70u;
    static constexpr ::std::uintptr_t kRva_ChangeInputType_2 = 0x1D8E2870u;
    static constexpr ::std::uintptr_t kRva_ResetConnectionForForceUpdate = 0x1D8C29D0u;
    static constexpr ::std::uintptr_t kRva_UploadInput = 0x1D8C2A10u;
    static constexpr ::std::uintptr_t kRva_UploadHDAInput = 0x1D8E46B0u;
    static constexpr ::std::uintptr_t kRva_UploadUnityInput = 0x1D8E4A00u;
    static constexpr ::std::uintptr_t kRva_ReconnectToUpstreamAsset = 0x1D8C6F90u;
    static constexpr ::std::uintptr_t kRva_CreateInputObjectInfo = 0x1D8E1B30u;
    static constexpr ::std::uintptr_t kRva_CreateInputHDAInfo = 0x1D8E1C50u;
    static constexpr ::std::uintptr_t kRva_InternalAddInputObjectAtEnd = 0x1D8E2580u;
    static constexpr ::std::uintptr_t kRva_InternalAddInputHDAAtEnd = 0x1D8E2630u;
    static constexpr ::std::uintptr_t kRva_DisconnectConnectedMergeNode = 0x1D8E3F90u;
    static constexpr ::std::uintptr_t kRva_ClearConnectedInputHDAs = 0x1D8E4430u;
    static constexpr ::std::uintptr_t kRva_ConnectToMergeObject = 0x1D8E5890u;
    static constexpr ::std::uintptr_t kRva_DisconnectAndDestroyInputs = 0x1D8E3A70u;
    static constexpr ::std::uintptr_t kRva_UploadObjectMergeTransformType = 0x1D8E5DD0u;
    static constexpr ::std::uintptr_t kRva_UploadObjectMergePackGeometry = 0x1D8E6020u;
    static constexpr ::std::uintptr_t kRva_HasInputNodeTransformChanged = 0x1D8BEFE0u;
    static constexpr ::std::uintptr_t kRva_UploadInputObjectTransforms = 0x1D8E7130u;
    static constexpr ::std::uintptr_t kRva_UpdateOnAssetRecreation = 0x1D8C6D80u;
    static constexpr ::std::uintptr_t kRva_CopyInputValuesTo = 0x1D8CDEF0u;
    static constexpr ::std::uintptr_t kRva_LoadPreset_2 = 0x1D8CB320u;
    static constexpr ::std::uintptr_t kRva_FindAddToInputHDA = 0x1D8E7A80u;
    static constexpr ::std::uintptr_t kRva_NotifyParentRemovedInput = 0x1D8E7D10u;
    static constexpr ::std::uintptr_t kRva_ClearUICache = 0x1D8E3A60u;
    static constexpr ::std::uintptr_t kRva_HandleSelectedObjectsForInputObjects = 0x1D8E7D90u;
    static constexpr ::std::uintptr_t kRva_HandleSelectedObjectsForInputHDAs = 0x1D8E8040u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8E81C0u;
    static constexpr int kSlot_IsEquivalentTo = 40;
    static constexpr ::std::uintptr_t kRva_GetInternalObjectType = 0x1D8E0C00u;
    static constexpr ::std::uintptr_t kRva_InputNodeType_InternalToWrapper = 0x1D8E09B0u;
    static constexpr ::std::uintptr_t kRva_InputNodeType_InternalToWrapper_2 = 0x1D8E8620u;
    static constexpr ::std::uintptr_t kRva_InputObjectType_InternalToWrapper = 0x1D8E09E0u;
    static constexpr ::std::uintptr_t kRva_InputObjectType_WrapperToInternal = 0x1D8E0A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputNode_TypeDefinitionIndex = 42035u;
#pragma pack(push, 1)
class HEU_InputNode : public ::UnityEngine::ScriptableObject {
public:
    using InputNodeType = ::HoudiniEngineUnity::HEU_InputNode__InputNodeType;
    using InputObjectType = ::HoudiniEngineUnity::HEU_InputNode__InputObjectType;
    using InternalObjectType = ::HoudiniEngineUnity::HEU_InputNode__InternalObjectType;
    using InputActions = ::HoudiniEngineUnity::HEU_InputNode__InputActions;
    ::HoudiniEngineUnity::HEU_InputNode__InputNodeType _inputNodeType; // 0x18
    ::HoudiniEngineUnity::HEU_InputNode__InputObjectType _inputObjectType; // 0x1C
    ::HoudiniEngineUnity::HEU_InputNode__InputObjectType _pendingInputObjectType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::HoudiniEngineUnity::HEU_InputObjectInfo*>* _inputObjects; // 0x28
    ::Il2CppList<::System::Int32>* _inputObjectsConnectedAssetIDs; // 0x30
    ::UnityEngine::GameObject* _inputAsset; // 0x38
    ::UnityEngine::GameObject* _connectedInputAsset; // 0x40
    ::Il2CppList<::HoudiniEngineUnity::HEU_InputHDAInfo*>* _inputAssetInfos; // 0x48
    ::System::Int32 _nodeID; // 0x50
    ::System::Int32 _inputIndex; // 0x54
    ::System::Boolean _requiresCook; // 0x58
    ::System::Boolean _requiresUpload; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::System::String* _inputName; // 0x60
    ::System::String* _labelName; // 0x68
    ::System::String* _paramName; // 0x70
    ::System::Int32 _connectedNodeID; // 0x78
    ::System::Boolean _keepWorldTransform; // 0x7C
    ::System::Boolean _packGeometryBeforeMerging; // 0x7D
    ::std::uint8_t _pad_0x7E[0x2];
    ::HoudiniEngineUnity::HEU_HoudiniAsset* _parentAsset; // 0x80
    ::HoudiniEngineUnity::HEU_InputInterfaceMeshSettings* _meshSettings; // 0x88
    ::HoudiniEngineUnity::HEU_InputInterfaceSplineSettings* _splineSettings; // 0x90
    ::System::Boolean _usingSelectFromHierarchy; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::HoudiniEngineUnity::HEU_InputNodeUICache* _uiCache; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentAsset = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentAsset { static constexpr ::std::uintptr_t rva = 0x1D8E0940u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_ParentAsset"; using Fn = Fn_get_ParentAsset; };
    ::HoudiniEngineUnity::HEU_HoudiniAsset* get_ParentAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PARENTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PARENTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_HoudiniAsset* CallVirtual_get_ParentAsset() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_HoudiniAsset*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_KeepWorldTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeepWorldTransform { static constexpr ::std::uintptr_t rva = 0x1D8E0950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_KeepWorldTransform"; using Fn = Fn_get_KeepWorldTransform; };
    ::System::Boolean get_KeepWorldTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_KEEPWORLDTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_KEEPWORLDTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_KeepWorldTransform() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_KeepWorldTransform = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_KeepWorldTransform { static constexpr ::std::uintptr_t rva = 0x1D8E0960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_KeepWorldTransform"; using Fn = Fn_set_KeepWorldTransform; };
    ::System::Void set_KeepWorldTransform(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_KEEPWORLDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_KEEPWORLDTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_KeepWorldTransform(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_PackGeometryBeforeMerging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PackGeometryBeforeMerging { static constexpr ::std::uintptr_t rva = 0x1D8E0970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PackGeometryBeforeMerging"; using Fn = Fn_get_PackGeometryBeforeMerging; };
    ::System::Boolean get_PackGeometryBeforeMerging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PACKGEOMETRYBEFOREMERGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PACKGEOMETRYBEFOREMERGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_PackGeometryBeforeMerging() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_PackGeometryBeforeMerging = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PackGeometryBeforeMerging { static constexpr ::std::uintptr_t rva = 0x1D8E0980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_PackGeometryBeforeMerging"; using Fn = Fn_set_PackGeometryBeforeMerging; };
    ::System::Void set_PackGeometryBeforeMerging(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_PACKGEOMETRYBEFOREMERGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_PACKGEOMETRYBEFOREMERGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PackGeometryBeforeMerging(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_NodeType = ::HoudiniEngineUnity::HEU_InputNodeTypeWrapper (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x1D8E0990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::HoudiniEngineUnity::HEU_InputNodeTypeWrapper get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputNodeTypeWrapper (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_InputNodeTypeWrapper CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_InputNodeTypeWrapper>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ObjectType = ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectType { static constexpr ::std::uintptr_t rva = 0x1D8E09C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ObjectType"; using Fn = Fn_get_ObjectType; };
    ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper get_ObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_OBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputObjectTypeWrapper (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_OBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper CallVirtual_get_ObjectType() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_InputObjectTypeWrapper>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_PendingObjectType = ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingObjectType { static constexpr ::std::uintptr_t rva = 0x1D8E0A00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_PendingObjectType"; using Fn = Fn_get_PendingObjectType; };
    ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper get_PendingObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PENDINGOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputObjectTypeWrapper (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PENDINGOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper CallVirtual_get_PendingObjectType() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_InputObjectTypeWrapper>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_PendingObjectType = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper, const ::MethodInfo*);
    struct Hook_set_PendingObjectType { static constexpr ::std::uintptr_t rva = 0x1D8E0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PendingObjectType"; using Fn = Fn_set_PendingObjectType; };
    ::System::Void set_PendingObjectType(::HoudiniEngineUnity::HEU_InputObjectTypeWrapper a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_PENDINGOBJECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_PENDINGOBJECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputNodeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputNodeID { static constexpr ::std::uintptr_t rva = 0x1D8E0A60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_InputNodeID"; using Fn = Fn_get_InputNodeID; };
    ::System::Int32 get_InputNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTNODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_InputNodeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_InputName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputName { static constexpr ::std::uintptr_t rva = 0x1D8E0A70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_InputName"; using Fn = Fn_get_InputName; };
    ::System::String* get_InputName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InputName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_LabelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LabelName { static constexpr ::std::uintptr_t rva = 0x1D8E0A80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_LabelName"; using Fn = Fn_get_LabelName; };
    ::System::String* get_LabelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_LABELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_LABELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LabelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ParamName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamName { static constexpr ::std::uintptr_t rva = 0x1D8E0A90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ParamName"; using Fn = Fn_get_ParamName; };
    ::System::String* get_ParamName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PARAMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_PARAMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ParamName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_MeshSettings = ::HoudiniEngineUnity::HEU_InputInterfaceMeshSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshSettings { static constexpr ::std::uintptr_t rva = 0x1D8E0AA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_MeshSettings"; using Fn = Fn_get_MeshSettings; };
    ::HoudiniEngineUnity::HEU_InputInterfaceMeshSettings* get_MeshSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_MESHSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputInterfaceMeshSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_MESHSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_InputInterfaceMeshSettings* CallVirtual_get_MeshSettings() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_InputInterfaceMeshSettings*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_SplineSettings = ::HoudiniEngineUnity::HEU_InputInterfaceSplineSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SplineSettings { static constexpr ::std::uintptr_t rva = 0x1D8E0AB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_SplineSettings"; using Fn = Fn_get_SplineSettings; };
    ::HoudiniEngineUnity::HEU_InputInterfaceSplineSettings* get_SplineSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_SPLINESETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputInterfaceSplineSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_SPLINESETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_InputInterfaceSplineSettings* CallVirtual_get_SplineSettings() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_InputInterfaceSplineSettings*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_InputType = ::HoudiniEngineUnity::HEU_InputNode__InputNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputType { static constexpr ::std::uintptr_t rva = 0x1D8E0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputType"; using Fn = Fn_get_InputType; };
    ::HoudiniEngineUnity::HEU_InputNode__InputNodeType get_InputType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputNode__InputNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InputObjects = ::Il2CppList<::HoudiniEngineUnity::HEU_InputObjectInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputObjects { static constexpr ::std::uintptr_t rva = 0x1D8E0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputObjects"; using Fn = Fn_get_InputObjects; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_InputObjectInfo*>* get_InputObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_InputObjectInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InputAssetInfos = ::Il2CppList<::HoudiniEngineUnity::HEU_InputHDAInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputAssetInfos { static constexpr ::std::uintptr_t rva = 0x1D8E0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputAssetInfos"; using Fn = Fn_get_InputAssetInfos; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_InputHDAInfo*>* get_InputAssetInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTASSETINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_InputHDAInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_INPUTASSETINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiresCook = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiresCook { static constexpr ::std::uintptr_t rva = 0x1D8E0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiresCook"; using Fn = Fn_get_RequiresCook; };
    ::System::Boolean get_RequiresCook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_REQUIRESCOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_REQUIRESCOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiresCook = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RequiresCook { static constexpr ::std::uintptr_t rva = 0x1D8E0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiresCook"; using Fn = Fn_set_RequiresCook; };
    ::System::Void set_RequiresCook(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_REQUIRESCOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_REQUIRESCOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiresUpload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiresUpload { static constexpr ::std::uintptr_t rva = 0x1D8E0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiresUpload"; using Fn = Fn_get_RequiresUpload; };
    ::System::Boolean get_RequiresUpload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_REQUIRESUPLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GET_REQUIRESUPLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiresUpload = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RequiresUpload { static constexpr ::std::uintptr_t rva = 0x1D8E0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiresUpload"; using Fn = Fn_set_RequiresUpload; };
    ::System::Void set_RequiresUpload(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_REQUIRESUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SET_REQUIRESUPLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSession { static constexpr ::std::uintptr_t rva = 0x1D8E0B30u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetSession"; using Fn = Fn_GetSession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GETSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GETSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_SessionBase* CallVirtual_GetSession() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_SessionBase*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_Recook = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Recook { static constexpr ::std::uintptr_t rva = 0x1D8E0BA0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "Recook"; using Fn = Fn_Recook; };
    ::System::Void Recook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_RECOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_RECOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Recook() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_IsAssetInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAssetInput { static constexpr ::std::uintptr_t rva = 0x1D8AF620u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IsAssetInput"; using Fn = Fn_IsAssetInput; };
    ::System::Boolean IsAssetInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_ISASSETINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_ISASSETINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAssetInput() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_NumInputEntries = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NumInputEntries { static constexpr ::std::uintptr_t rva = 0x1D8E0BB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "NumInputEntries"; using Fn = Fn_NumInputEntries; };
    ::System::Int32 NumInputEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_NUMINPUTENTRIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_NUMINPUTENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_NumInputEntries() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetInputEntryGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInputEntryGameObject { static constexpr ::std::uintptr_t rva = 0x1D8E0C20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetInputEntryGameObject"; using Fn = Fn_GetInputEntryGameObject; };
    ::UnityEngine::GameObject* GetInputEntryGameObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GETINPUTENTRYGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GETINPUTENTRYGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetInputEntryGameObject(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GetInputEntryGameObjects = ::Il2CppArray<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInputEntryGameObjects { static constexpr ::std::uintptr_t rva = 0x1D8E1290u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetInputEntryGameObjects"; using Fn = Fn_GetInputEntryGameObjects; };
    ::Il2CppArray<::UnityEngine::GameObject*>* GetInputEntryGameObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GETINPUTENTRYGAMEOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GETINPUTENTRYGAMEOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::GameObject*>* CallVirtual_GetInputEntryGameObjects() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::GameObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_SetInputEntry = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEntry { static constexpr ::std::uintptr_t rva = 0x1D8E1470u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetInputEntry"; using Fn = Fn_SetInputEntry; };
    ::System::Void SetInputEntry(::System::Int32 a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInputEntry(::System::Int32 a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3);
    }
    using Fn_InsertInputEntry = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InsertInputEntry { static constexpr ::std::uintptr_t rva = 0x1D8E1CA0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "InsertInputEntry"; using Fn = Fn_InsertInputEntry; };
    ::System::Void InsertInputEntry(::System::Int32 a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_INSERTINPUTENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_INSERTINPUTENTRY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InsertInputEntry(::System::Int32 a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_AddInputEntryAtEnd = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddInputEntryAtEnd { static constexpr ::std::uintptr_t rva = 0x1D8E2330u; static constexpr int slot = 23; static constexpr ::std::string_view name = "AddInputEntryAtEnd"; using Fn = Fn_AddInputEntryAtEnd; };
    ::System::Void AddInputEntryAtEnd(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_ADDINPUTENTRYATEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_ADDINPUTENTRYATEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddInputEntryAtEnd(::UnityEngine::GameObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_ResetInputNode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetInputNode { static constexpr ::std::uintptr_t rva = 0x1D8E2720u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ResetInputNode"; using Fn = Fn_ResetInputNode; };
    ::System::Void ResetInputNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETINPUTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETINPUTNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetInputNode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_ChangeInputType = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ChangeInputType { static constexpr ::std::uintptr_t rva = 0x1D8E27B0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ChangeInputType"; using Fn = Fn_ChangeInputType; };
    ::System::Void ChangeInputType(::HoudiniEngineUnity::HEU_InputObjectTypeWrapper a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_CHANGEINPUTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_CHANGEINPUTTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ChangeInputType(::HoudiniEngineUnity::HEU_InputObjectTypeWrapper a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_RemoveInputEntry = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveInputEntry { static constexpr ::std::uintptr_t rva = 0x1D8E28A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "RemoveInputEntry"; using Fn = Fn_RemoveInputEntry; };
    ::System::Void RemoveInputEntry(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_REMOVEINPUTENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_REMOVEINPUTENTRY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveInputEntry(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_RemoveAllInputEntries = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveAllInputEntries { static constexpr ::std::uintptr_t rva = 0x1D8E2F50u; static constexpr int slot = 27; static constexpr ::std::string_view name = "RemoveAllInputEntries"; using Fn = Fn_RemoveAllInputEntries; };
    ::System::Void RemoveAllInputEntries(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_REMOVEALLINPUTENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_REMOVEALLINPUTENTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAllInputEntries(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_SetInputEntryObjectUseTransformOffset = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEntryObjectUseTransformOffset { static constexpr ::std::uintptr_t rva = 0x1D8E2FE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "SetInputEntryObjectUseTransformOffset"; using Fn = Fn_SetInputEntryObjectUseTransformOffset; };
    ::System::Void SetInputEntryObjectUseTransformOffset(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTUSETRANSFORMOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTUSETRANSFORMOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInputEntryObjectUseTransformOffset(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2, a3);
    }
    using Fn_SetInputEntryObjectTransformTranslateOffset = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEntryObjectTransformTranslateOffset { static constexpr ::std::uintptr_t rva = 0x1D8E31C0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "SetInputEntryObjectTransformTranslateOffset"; using Fn = Fn_SetInputEntryObjectTransformTranslateOffset; };
    ::System::Void SetInputEntryObjectTransformTranslateOffset(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTTRANSFORMTRANSLATEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTTRANSFORMTRANSLATEOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInputEntryObjectTransformTranslateOffset(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
    using Fn_SetInputEntryObjectTransformRotateOffset = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEntryObjectTransformRotateOffset { static constexpr ::std::uintptr_t rva = 0x1D8E33A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetInputEntryObjectTransformRotateOffset"; using Fn = Fn_SetInputEntryObjectTransformRotateOffset; };
    ::System::Void SetInputEntryObjectTransformRotateOffset(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTTRANSFORMROTATEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTTRANSFORMROTATEOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInputEntryObjectTransformRotateOffset(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2, a3);
    }
    using Fn_SetInputEntryObjectTransformScaleOffset = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEntryObjectTransformScaleOffset { static constexpr ::std::uintptr_t rva = 0x1D8E3590u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetInputEntryObjectTransformScaleOffset"; using Fn = Fn_SetInputEntryObjectTransformScaleOffset; };
    ::System::Void SetInputEntryObjectTransformScaleOffset(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTTRANSFORMSCALEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTENTRYOBJECTTRANSFORMSCALEOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInputEntryObjectTransformScaleOffset(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_AreAnyInputHDAsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AreAnyInputHDAsConnected { static constexpr ::std::uintptr_t rva = 0x1D8E3780u; static constexpr int slot = 32; static constexpr ::std::string_view name = "AreAnyInputHDAsConnected"; using Fn = Fn_AreAnyInputHDAsConnected; };
    ::System::Boolean AreAnyInputHDAsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_AREANYINPUTHDASCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_AREANYINPUTHDASCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AreAnyInputHDAsConnected() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_GetConnectedInputCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetConnectedInputCount { static constexpr ::std::uintptr_t rva = 0x1D8E3880u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetConnectedInputCount"; using Fn = Fn_GetConnectedInputCount; };
    ::System::Int32 GetConnectedInputCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GETCONNECTEDINPUTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GETCONNECTEDINPUTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetConnectedInputCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetConnectedNodeID = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetConnectedNodeID { static constexpr ::std::uintptr_t rva = 0x1D8E38D0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetConnectedNodeID"; using Fn = Fn_GetConnectedNodeID; };
    ::System::Int32 GetConnectedNodeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GETCONNECTEDNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GETCONNECTEDNODEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetConnectedNodeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_LoadPreset = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputPreset*, const ::MethodInfo*);
    struct Hook_LoadPreset { static constexpr ::std::uintptr_t rva = 0x1D8E3980u; static constexpr int slot = 35; static constexpr ::std::string_view name = "LoadPreset"; using Fn = Fn_LoadPreset; };
    ::System::Void LoadPreset(::HoudiniEngineUnity::HEU_InputPreset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_LOADPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputPreset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_LOADPRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadPreset(::HoudiniEngineUnity::HEU_InputPreset* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_PopulateInputPreset = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputPreset*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PopulateInputPreset { static constexpr ::std::uintptr_t rva = 0x1D8B15E0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "PopulateInputPreset"; using Fn = Fn_PopulateInputPreset; };
    ::System::Void PopulateInputPreset(::HoudiniEngineUnity::HEU_InputPreset* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_POPULATEINPUTPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputPreset*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_POPULATEINPUTPRESET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PopulateInputPreset(::HoudiniEngineUnity::HEU_InputPreset* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2);
    }
    using Fn_CreateSetupInput = ::HoudiniEngineUnity::HEU_InputNode* (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::HoudiniEngineUnity::HEU_InputNode__InputNodeType, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_CreateSetupInput { static constexpr ::std::uintptr_t rva = 0x1D8C2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSetupInput"; using Fn = Fn_CreateSetupInput; };
    static ::HoudiniEngineUnity::HEU_InputNode* CreateSetupInput(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, ::HoudiniEngineUnity::HEU_InputNode__InputNodeType a5, ::HoudiniEngineUnity::HEU_HoudiniAsset* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_CREATESETUPINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputNode* (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::HoudiniEngineUnity::HEU_InputNode__InputNodeType, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_CREATESETUPINPUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetInputNodeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInputNodeID { static constexpr ::std::uintptr_t rva = 0x1D8E3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputNodeID"; using Fn = Fn_SetInputNodeID; };
    ::System::Void SetInputNodeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTNODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_SETINPUTNODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyAllData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_DestroyAllData { static constexpr ::std::uintptr_t rva = 0x1D8BF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllData"; using Fn = Fn_DestroyAllData; };
    ::System::Void DestroyAllData(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_DESTROYALLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_DESTROYALLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetInputObjectTransforms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetInputObjectTransforms { static constexpr ::std::uintptr_t rva = 0x1D8E3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInputObjectTransforms"; using Fn = Fn_ResetInputObjectTransforms; };
    ::System::Void ResetInputObjectTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETINPUTOBJECTTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETINPUTOBJECTTRANSFORMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetInputNode_2 = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ResetInputNode_2 { static constexpr ::std::uintptr_t rva = 0x1D8B0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInputNode"; using Fn = Fn_ResetInputNode_2; };
    ::System::Void ResetInputNode_2(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETINPUTNODE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETINPUTNODE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInputEntryAtEndMesh = ::HoudiniEngineUnity::HEU_InputObjectInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddInputEntryAtEndMesh { static constexpr ::std::uintptr_t rva = 0x1D8E3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputEntryAtEndMesh"; using Fn = Fn_AddInputEntryAtEndMesh; };
    ::HoudiniEngineUnity::HEU_InputObjectInfo* AddInputEntryAtEndMesh(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_ADDINPUTENTRYATENDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputObjectInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_ADDINPUTENTRYATENDMESH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInputEntryAtEndHDA = ::HoudiniEngineUnity::HEU_InputHDAInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddInputEntryAtEndHDA { static constexpr ::std::uintptr_t rva = 0x1D8E3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputEntryAtEndHDA"; using Fn = Fn_AddInputEntryAtEndHDA; };
    ::HoudiniEngineUnity::HEU_InputHDAInfo* AddInputEntryAtEndHDA(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_ADDINPUTENTRYATENDHDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputHDAInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_ADDINPUTENTRYATENDHDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeInputType_2 = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputNode__InputObjectType, const ::MethodInfo*);
    struct Hook_ChangeInputType_2 { static constexpr ::std::uintptr_t rva = 0x1D8E2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeInputType"; using Fn = Fn_ChangeInputType_2; };
    ::System::Void ChangeInputType_2(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_InputNode__InputObjectType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_CHANGEINPUTTYPE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputNode__InputObjectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_CHANGEINPUTTYPE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetConnectionForForceUpdate = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ResetConnectionForForceUpdate { static constexpr ::std::uintptr_t rva = 0x1D8C29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetConnectionForForceUpdate"; using Fn = Fn_ResetConnectionForForceUpdate; };
    ::System::Void ResetConnectionForForceUpdate(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETCONNECTIONFORFORCEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_RESETCONNECTIONFORFORCEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadInput = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UploadInput { static constexpr ::std::uintptr_t rva = 0x1D8C2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadInput"; using Fn = Fn_UploadInput; };
    ::System::Void UploadInput(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadHDAInput = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UploadHDAInput { static constexpr ::std::uintptr_t rva = 0x1D8E46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadHDAInput"; using Fn = Fn_UploadHDAInput; };
    ::System::Void UploadHDAInput(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADHDAINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADHDAINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadUnityInput = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UploadUnityInput { static constexpr ::std::uintptr_t rva = 0x1D8E4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadUnityInput"; using Fn = Fn_UploadUnityInput; };
    ::System::Void UploadUnityInput(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADUNITYINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADUNITYINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReconnectToUpstreamAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReconnectToUpstreamAsset { static constexpr ::std::uintptr_t rva = 0x1D8C6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReconnectToUpstreamAsset"; using Fn = Fn_ReconnectToUpstreamAsset; };
    ::System::Void ReconnectToUpstreamAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_RECONNECTTOUPSTREAMASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_RECONNECTTOUPSTREAMASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateInputObjectInfo = ::HoudiniEngineUnity::HEU_InputObjectInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateInputObjectInfo { static constexpr ::std::uintptr_t rva = 0x1D8E1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInputObjectInfo"; using Fn = Fn_CreateInputObjectInfo; };
    ::HoudiniEngineUnity::HEU_InputObjectInfo* CreateInputObjectInfo(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_CREATEINPUTOBJECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputObjectInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_CREATEINPUTOBJECTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateInputHDAInfo = ::HoudiniEngineUnity::HEU_InputHDAInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateInputHDAInfo { static constexpr ::std::uintptr_t rva = 0x1D8E1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInputHDAInfo"; using Fn = Fn_CreateInputHDAInfo; };
    ::HoudiniEngineUnity::HEU_InputHDAInfo* CreateInputHDAInfo(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_CREATEINPUTHDAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputHDAInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_CREATEINPUTHDAINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalAddInputObjectAtEnd = ::HoudiniEngineUnity::HEU_InputObjectInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_InternalAddInputObjectAtEnd { static constexpr ::std::uintptr_t rva = 0x1D8E2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalAddInputObjectAtEnd"; using Fn = Fn_InternalAddInputObjectAtEnd; };
    ::HoudiniEngineUnity::HEU_InputObjectInfo* InternalAddInputObjectAtEnd(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_INTERNALADDINPUTOBJECTATEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputObjectInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_INTERNALADDINPUTOBJECTATEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalAddInputHDAAtEnd = ::HoudiniEngineUnity::HEU_InputHDAInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_InternalAddInputHDAAtEnd { static constexpr ::std::uintptr_t rva = 0x1D8E2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalAddInputHDAAtEnd"; using Fn = Fn_InternalAddInputHDAAtEnd; };
    ::HoudiniEngineUnity::HEU_InputHDAInfo* InternalAddInputHDAAtEnd(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_INTERNALADDINPUTHDAATEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputHDAInfo* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_INTERNALADDINPUTHDAATEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisconnectConnectedMergeNode = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_DisconnectConnectedMergeNode { static constexpr ::std::uintptr_t rva = 0x1D8E3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisconnectConnectedMergeNode"; using Fn = Fn_DisconnectConnectedMergeNode; };
    ::System::Void DisconnectConnectedMergeNode(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_DISCONNECTCONNECTEDMERGENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_DISCONNECTCONNECTEDMERGENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearConnectedInputHDAs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearConnectedInputHDAs { static constexpr ::std::uintptr_t rva = 0x1D8E4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearConnectedInputHDAs"; using Fn = Fn_ClearConnectedInputHDAs; };
    ::System::Void ClearConnectedInputHDAs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_CLEARCONNECTEDINPUTHDAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_CLEARCONNECTEDINPUTHDAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConnectToMergeObject = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ConnectToMergeObject { static constexpr ::std::uintptr_t rva = 0x1D8E5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectToMergeObject"; using Fn = Fn_ConnectToMergeObject; };
    ::System::Void ConnectToMergeObject(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_CONNECTTOMERGEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_CONNECTTOMERGEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisconnectAndDestroyInputs = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_DisconnectAndDestroyInputs { static constexpr ::std::uintptr_t rva = 0x1D8E3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisconnectAndDestroyInputs"; using Fn = Fn_DisconnectAndDestroyInputs; };
    ::System::Void DisconnectAndDestroyInputs(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_DISCONNECTANDDESTROYINPUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_DISCONNECTANDDESTROYINPUTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadObjectMergeTransformType = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UploadObjectMergeTransformType { static constexpr ::std::uintptr_t rva = 0x1D8E5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadObjectMergeTransformType"; using Fn = Fn_UploadObjectMergeTransformType; };
    ::System::Boolean UploadObjectMergeTransformType(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADOBJECTMERGETRANSFORMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADOBJECTMERGETRANSFORMTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadObjectMergePackGeometry = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UploadObjectMergePackGeometry { static constexpr ::std::uintptr_t rva = 0x1D8E6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadObjectMergePackGeometry"; using Fn = Fn_UploadObjectMergePackGeometry; };
    ::System::Boolean UploadObjectMergePackGeometry(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADOBJECTMERGEPACKGEOMETRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADOBJECTMERGEPACKGEOMETRY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasInputNodeTransformChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasInputNodeTransformChanged { static constexpr ::std::uintptr_t rva = 0x1D8BEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasInputNodeTransformChanged"; using Fn = Fn_HasInputNodeTransformChanged; };
    ::System::Boolean HasInputNodeTransformChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_HASINPUTNODETRANSFORMCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_HASINPUTNODETRANSFORMCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UploadInputObjectTransforms = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UploadInputObjectTransforms { static constexpr ::std::uintptr_t rva = 0x1D8E7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadInputObjectTransforms"; using Fn = Fn_UploadInputObjectTransforms; };
    ::System::Void UploadInputObjectTransforms(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADINPUTOBJECTTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_UPLOADINPUTOBJECTTRANSFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateOnAssetRecreation = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UpdateOnAssetRecreation { static constexpr ::std::uintptr_t rva = 0x1D8C6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOnAssetRecreation"; using Fn = Fn_UpdateOnAssetRecreation; };
    ::System::Void UpdateOnAssetRecreation(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_UPDATEONASSETRECREATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_UPDATEONASSETRECREATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyInputValuesTo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputNode*, const ::MethodInfo*);
    struct Hook_CopyInputValuesTo { static constexpr ::std::uintptr_t rva = 0x1D8CDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyInputValuesTo"; using Fn = Fn_CopyInputValuesTo; };
    ::System::Void CopyInputValuesTo(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_InputNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_COPYINPUTVALUESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_COPYINPUTVALUESTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadPreset_2 = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputPreset*, const ::MethodInfo*);
    struct Hook_LoadPreset_2 { static constexpr ::std::uintptr_t rva = 0x1D8CB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPreset"; using Fn = Fn_LoadPreset_2; };
    ::System::Void LoadPreset_2(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_InputPreset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_LOADPRESET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputPreset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_LOADPRESET_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindAddToInputHDA = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindAddToInputHDA { static constexpr ::std::uintptr_t rva = 0x1D8E7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAddToInputHDA"; using Fn = Fn_FindAddToInputHDA; };
    ::System::Boolean FindAddToInputHDA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_FINDADDTOINPUTHDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_FINDADDTOINPUTHDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyParentRemovedInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyParentRemovedInput { static constexpr ::std::uintptr_t rva = 0x1D8E7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyParentRemovedInput"; using Fn = Fn_NotifyParentRemovedInput; };
    ::System::Void NotifyParentRemovedInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_NOTIFYPARENTREMOVEDINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_NOTIFYPARENTREMOVEDINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearUICache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearUICache { static constexpr ::std::uintptr_t rva = 0x1D8E3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUICache"; using Fn = Fn_ClearUICache; };
    ::System::Void ClearUICache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_CLEARUICACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_CLEARUICACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleSelectedObjectsForInputObjects = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_HandleSelectedObjectsForInputObjects { static constexpr ::std::uintptr_t rva = 0x1D8E7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleSelectedObjectsForInputObjects"; using Fn = Fn_HandleSelectedObjectsForInputObjects; };
    ::System::Void HandleSelectedObjectsForInputObjects(::Il2CppArray<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_HANDLESELECTEDOBJECTSFORINPUTOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_HANDLESELECTEDOBJECTSFORINPUTOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleSelectedObjectsForInputHDAs = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_HandleSelectedObjectsForInputHDAs { static constexpr ::std::uintptr_t rva = 0x1D8E8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleSelectedObjectsForInputHDAs"; using Fn = Fn_HandleSelectedObjectsForInputHDAs; };
    ::System::Void HandleSelectedObjectsForInputHDAs(::Il2CppArray<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_HANDLESELECTEDOBJECTSFORINPUTHDAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_HANDLESELECTEDOBJECTSFORINPUTHDAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InputNode*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8E81C0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_InputNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InputNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_InputNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_GetInternalObjectType = ::HoudiniEngineUnity::HEU_InputNode__InternalObjectType (*)(::HoudiniEngineUnity::HEU_InputNode__InputObjectType, const ::MethodInfo*);
    struct Hook_GetInternalObjectType { static constexpr ::std::uintptr_t rva = 0x1D8E0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalObjectType"; using Fn = Fn_GetInternalObjectType; };
    static ::HoudiniEngineUnity::HEU_InputNode__InternalObjectType GetInternalObjectType(::HoudiniEngineUnity::HEU_InputNode__InputObjectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_GETINTERNALOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputNode__InternalObjectType (*)(::HoudiniEngineUnity::HEU_InputNode__InputObjectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_GETINTERNALOBJECTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InputNodeType_InternalToWrapper = ::HoudiniEngineUnity::HEU_InputNodeTypeWrapper (*)(::HoudiniEngineUnity::HEU_InputNode__InputNodeType, const ::MethodInfo*);
    struct Hook_InputNodeType_InternalToWrapper { static constexpr ::std::uintptr_t rva = 0x1D8E09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InputNodeType_InternalToWrapper"; using Fn = Fn_InputNodeType_InternalToWrapper; };
    static ::HoudiniEngineUnity::HEU_InputNodeTypeWrapper InputNodeType_InternalToWrapper(::HoudiniEngineUnity::HEU_InputNode__InputNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTNODETYPE_INTERNALTOWRAPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputNodeTypeWrapper (*)(::HoudiniEngineUnity::HEU_InputNode__InputNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTNODETYPE_INTERNALTOWRAPPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InputNodeType_InternalToWrapper_2 = ::HoudiniEngineUnity::HEU_InputNode__InputNodeType (*)(::HoudiniEngineUnity::HEU_InputNodeTypeWrapper, const ::MethodInfo*);
    struct Hook_InputNodeType_InternalToWrapper_2 { static constexpr ::std::uintptr_t rva = 0x1D8E8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InputNodeType_InternalToWrapper"; using Fn = Fn_InputNodeType_InternalToWrapper_2; };
    static ::HoudiniEngineUnity::HEU_InputNode__InputNodeType InputNodeType_InternalToWrapper_2(::HoudiniEngineUnity::HEU_InputNodeTypeWrapper a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTNODETYPE_INTERNALTOWRAPPER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputNode__InputNodeType (*)(::HoudiniEngineUnity::HEU_InputNodeTypeWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTNODETYPE_INTERNALTOWRAPPER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InputObjectType_InternalToWrapper = ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper (*)(::HoudiniEngineUnity::HEU_InputNode__InputObjectType, const ::MethodInfo*);
    struct Hook_InputObjectType_InternalToWrapper { static constexpr ::std::uintptr_t rva = 0x1D8E09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InputObjectType_InternalToWrapper"; using Fn = Fn_InputObjectType_InternalToWrapper; };
    static ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper InputObjectType_InternalToWrapper(::HoudiniEngineUnity::HEU_InputNode__InputObjectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTOBJECTTYPE_INTERNALTOWRAPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputObjectTypeWrapper (*)(::HoudiniEngineUnity::HEU_InputNode__InputObjectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTOBJECTTYPE_INTERNALTOWRAPPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InputObjectType_WrapperToInternal = ::HoudiniEngineUnity::HEU_InputNode__InputObjectType (*)(::HoudiniEngineUnity::HEU_InputObjectTypeWrapper, const ::MethodInfo*);
    struct Hook_InputObjectType_WrapperToInternal { static constexpr ::std::uintptr_t rva = 0x1D8E0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InputObjectType_WrapperToInternal"; using Fn = Fn_InputObjectType_WrapperToInternal; };
    static ::HoudiniEngineUnity::HEU_InputNode__InputObjectType InputObjectType_WrapperToInternal(::HoudiniEngineUnity::HEU_InputObjectTypeWrapper a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTOBJECTTYPE_WRAPPERTOINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputNode__InputObjectType (*)(::HoudiniEngineUnity::HEU_InputObjectTypeWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODE_INPUTOBJECTTYPE_WRAPPERTOINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputNode) == 0xA8, "HEU_InputNode size mismatch");
static_assert(offsetof(HEU_InputNode, _inputNodeType) == 0x18, "HEU_InputNode._inputNodeType offset mismatch");
static_assert(offsetof(HEU_InputNode, _inputObjectType) == 0x1C, "HEU_InputNode._inputObjectType offset mismatch");
static_assert(offsetof(HEU_InputNode, _pendingInputObjectType) == 0x20, "HEU_InputNode._pendingInputObjectType offset mismatch");
static_assert(offsetof(HEU_InputNode, _inputObjects) == 0x28, "HEU_InputNode._inputObjects offset mismatch");
static_assert(offsetof(HEU_InputNode, _inputObjectsConnectedAssetIDs) == 0x30, "HEU_InputNode._inputObjectsConnectedAssetIDs offset mismatch");
static_assert(offsetof(HEU_InputNode, _inputAsset) == 0x38, "HEU_InputNode._inputAsset offset mismatch");
static_assert(offsetof(HEU_InputNode, _connectedInputAsset) == 0x40, "HEU_InputNode._connectedInputAsset offset mismatch");
static_assert(offsetof(HEU_InputNode, _inputAssetInfos) == 0x48, "HEU_InputNode._inputAssetInfos offset mismatch");
static_assert(offsetof(HEU_InputNode, _nodeID) == 0x50, "HEU_InputNode._nodeID offset mismatch");
static_assert(offsetof(HEU_InputNode, _inputIndex) == 0x54, "HEU_InputNode._inputIndex offset mismatch");
static_assert(offsetof(HEU_InputNode, _requiresCook) == 0x58, "HEU_InputNode._requiresCook offset mismatch");
static_assert(offsetof(HEU_InputNode, _requiresUpload) == 0x59, "HEU_InputNode._requiresUpload offset mismatch");
static_assert(offsetof(HEU_InputNode, _inputName) == 0x60, "HEU_InputNode._inputName offset mismatch");
static_assert(offsetof(HEU_InputNode, _labelName) == 0x68, "HEU_InputNode._labelName offset mismatch");
static_assert(offsetof(HEU_InputNode, _paramName) == 0x70, "HEU_InputNode._paramName offset mismatch");
static_assert(offsetof(HEU_InputNode, _connectedNodeID) == 0x78, "HEU_InputNode._connectedNodeID offset mismatch");
static_assert(offsetof(HEU_InputNode, _keepWorldTransform) == 0x7C, "HEU_InputNode._keepWorldTransform offset mismatch");
static_assert(offsetof(HEU_InputNode, _packGeometryBeforeMerging) == 0x7D, "HEU_InputNode._packGeometryBeforeMerging offset mismatch");
static_assert(offsetof(HEU_InputNode, _parentAsset) == 0x80, "HEU_InputNode._parentAsset offset mismatch");
static_assert(offsetof(HEU_InputNode, _meshSettings) == 0x88, "HEU_InputNode._meshSettings offset mismatch");
static_assert(offsetof(HEU_InputNode, _splineSettings) == 0x90, "HEU_InputNode._splineSettings offset mismatch");
static_assert(offsetof(HEU_InputNode, _usingSelectFromHierarchy) == 0x98, "HEU_InputNode._usingSelectFromHierarchy offset mismatch");
static_assert(offsetof(HEU_InputNode, _uiCache) == 0xA0, "HEU_InputNode._uiCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
