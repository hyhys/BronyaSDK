#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_PartType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_PartData__PartOutputType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_PARTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D90C3A0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARENTASSET_OFFSET UNITYSDK_OFFSET(0x1D8AE360)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARTID_OFFSET UNITYSDK_OFFSET(0x1D90C310)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARTNAME_OFFSET UNITYSDK_OFFSET(0x1D90C320)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_GEOID_OFFSET UNITYSDK_OFFSET(0x1D90C330)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARTTYPE_OFFSET UNITYSDK_OFFSET(0x1D90C340)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARENTGEONODE_OFFSET UNITYSDK_OFFSET(0x1D90C350)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_OBJECTINSTANCEINFOS_OFFSET UNITYSDK_OFFSET(0x1D90C360)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_CURVE_OFFSET UNITYSDK_OFFSET(0x1D90C370)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_MESHVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x1D90C380)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_GENERATEDOUTPUT_OFFSET UNITYSDK_OFFSET(0x1D90C390)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GET_OUTPUTGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8AE4D0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETSESSION_OFFSET UNITYSDK_OFFSET(0x1D90C490)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_RECOOK_OFFSET UNITYSDK_OFFSET(0x1D90C520)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTINSTANCER_OFFSET UNITYSDK_OFFSET(0x1D90C530)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISATTRIBINSTANCER_OFFSET UNITYSDK_OFFSET(0x1D90C540)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISINSTANCERANYTYPE_OFFSET UNITYSDK_OFFSET(0x1D90C550)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTINSTANCED_OFFSET UNITYSDK_OFFSET(0x1D90C570)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETPARTPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x1D90C580)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISOBJECTINSTANCER_OFFSET UNITYSDK_OFFSET(0x1D90C590)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTVOLUME_OFFSET UNITYSDK_OFFSET(0x1D8F19E0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTCURVE_OFFSET UNITYSDK_OFFSET(0x1D90C5A0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTMESH_OFFSET UNITYSDK_OFFSET(0x1D90C5B0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTEDITABLE_OFFSET UNITYSDK_OFFSET(0x1D90C5C0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_HAVEINSTANCESBEENGENERATED_OFFSET UNITYSDK_OFFSET(0x1D90C5D0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SETGAMEOBJECTNAME_OFFSET UNITYSDK_OFFSET(0x1D90C5E0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D90C790)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SETVOLUMELAYERNAME_OFFSET UNITYSDK_OFFSET(0x1D90C7C0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETVOLUMELAYERNAME_OFFSET UNITYSDK_OFFSET(0x1D90C7D0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYALLDATA_OFFSET UNITYSDK_OFFSET(0x1D90C7E0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISUSINGMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D90CB30)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETOUTPUTGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D90CB60)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETOUTPUT_OFFSET UNITYSDK_OFFSET(0x1D90CC10)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETHDAPARTWITHGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D90CCC0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_CALCULATEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1D90CD30)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARINSTANCES_OFFSET UNITYSDK_OFFSET(0x1D8F3F40)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETCURVE_OFFSET UNITYSDK_OFFSET(0x1D90D090)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SETVISIBLITY_OFFSET UNITYSDK_OFFSET(0x1D90CD60)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SETCOLLIDERSTATE_OFFSET UNITYSDK_OFFSET(0x1D90D0B0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETOBJECTINSTANCEINFOWITHOBJECTPATH_OFFSET UNITYSDK_OFFSET(0x1D90D0F0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETOBJECTINSTANCEINFOWITHOBJECTID_OFFSET UNITYSDK_OFFSET(0x1D90D250)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SETTERRAINOFFSETPOSITION_OFFSET UNITYSDK_OFFSET(0x1D90D2E0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SETTERRAINDATA_OFFSET UNITYSDK_OFFSET(0x1D90D2F0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1D90D500)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_APPLYHAPITRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D90D720)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x1D90D830)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETCLONABLEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D90DB70)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETCLONABLEPARTS_OFFSET UNITYSDK_OFFSET(0x1D90DC20)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SETOBJECTINSTANCER_OFFSET UNITYSDK_OFFSET(0x1D90DCF0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_CLEAROBJECTINSTANCEINFOS_OFFSET UNITYSDK_OFFSET(0x1D90C920)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARINVALIDOBJECTINSTANCEINFOS_OFFSET UNITYSDK_OFFSET(0x1D8F4090)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARGENERATEDDATA_OFFSET UNITYSDK_OFFSET(0x1D90DD00)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARGENERATEDMESHOUTPUT_OFFSET UNITYSDK_OFFSET(0x1D90DD20)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARGENERATEDVOLUMEOUTPUT_OFFSET UNITYSDK_OFFSET(0x1D90DE10)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEPARTINSTANCES_OFFSET UNITYSDK_OFFSET(0x1D90DE50)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMOBJECTID_OFFSET UNITYSDK_OFFSET(0x1D8F3770)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMOBJECT_OFFSET UNITYSDK_OFFSET(0x1D90F990)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMOBJECTIDS_OFFSET UNITYSDK_OFFSET(0x1D8F19F0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMUNITYASSETPATHATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D8F2440)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_CREATENEWINSTANCEFROMOBJECT_OFFSET UNITYSDK_OFFSET(0x1D90F330)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEATTRIBUTESSTORE_OFFSET UNITYSDK_OFFSET(0x1D9100E0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_CALCULATECOLLIDERSTATE_OFFSET UNITYSDK_OFFSET(0x1D910130)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_COPYGAMEOBJECTCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x1D910480)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_COPYCHILDGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D911EF0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_BAKEPARTTONEWGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8AE540)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_BAKEPARTTOGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D9125B0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_BAKEPARTTOGAMEOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1D8AE390)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEMESH_OFFSET UNITYSDK_OFFSET(0x1D8F1430)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_PROCESSCURVEPART_OFFSET UNITYSDK_OFFSET(0x1D913210)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SYNCATTRIBUTESSTORE_OFFSET UNITYSDK_OFFSET(0x1D913320)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SETUPATTRIBUTEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1D8F1950)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYATTRIBUTESSTORE_OFFSET UNITYSDK_OFFSET(0x1D90CA40)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_POPULATEOBJECTINSTANCEINFOS_OFFSET UNITYSDK_OFFSET(0x1D8F4300)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_SETOBJECTINSTANCEINFOS_OFFSET UNITYSDK_OFFSET(0x1D913430)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_GETOBJECTINSTANCEINFOS_OFFSET UNITYSDK_OFFSET(0x1D9135F0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_CREATEOBJECTINSTANCEINFO_OFFSET UNITYSDK_OFFSET(0x1D90FF40)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_APPENDBAKEDCLONENAME_OFFSET UNITYSDK_OFFSET(0x1D8AE500)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D913600)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYPARTS_OFFSET UNITYSDK_OFFSET(0x1D913660)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYPART_OFFSET UNITYSDK_OFFSET(0x1D8F1800)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_COMPOSEUNITYINSTANCESPLITHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1D90EDC0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D913770)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PartData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42049u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__partID = 0x18u;
    static constexpr ::std::size_t kField__partName = 0x20u;
    static constexpr ::std::size_t kField__objectNodeID = 0x28u;
    static constexpr ::std::size_t kField__geoID = 0x2Cu;
    static constexpr ::std::size_t kField__partType = 0x30u;
    static constexpr ::std::size_t kField__geoNode = 0x38u;
    static constexpr ::std::size_t kField__isAttribInstancer = 0x40u;
    static constexpr ::std::size_t kField__isPartInstanced = 0x41u;
    static constexpr ::std::size_t kField__partPointCount = 0x44u;
    static constexpr ::std::size_t kField__isObjectInstancer = 0x48u;
    static constexpr ::std::size_t kField__objectInstancesGenerated = 0x49u;
    static constexpr ::std::size_t kField__objectInstanceInfos = 0x50u;
    static constexpr ::std::size_t kField__terrainOffsetPosition = 0x58u;
    static constexpr ::std::size_t kField__assetDBTerrainData = 0x68u;
    static constexpr ::std::size_t kField__isPartEditable = 0x70u;
    static constexpr ::std::size_t kField__partOutputType = 0x74u;
    static constexpr ::std::size_t kField__curve = 0x78u;
    static constexpr ::std::size_t kField__attributesStore = 0x80u;
    static constexpr ::std::size_t kField__haveInstancesBeenGenerated = 0x88u;
    static constexpr ::std::size_t kField__meshVertexCount = 0x8Cu;
    static constexpr ::std::size_t kField__generatedOutput = 0x90u;
    static constexpr ::std::size_t kField__volumeLayerName = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D90C3A0u;
    static constexpr ::std::uintptr_t kRva_get_ParentAsset = 0x1D8AE360u;
    static constexpr int kSlot_get_ParentAsset = 42;
    static constexpr ::std::uintptr_t kRva_get_PartID = 0x1D90C310u;
    static constexpr int kSlot_get_PartID = 4;
    static constexpr ::std::uintptr_t kRva_get_PartName = 0x1D90C320u;
    static constexpr int kSlot_get_PartName = 5;
    static constexpr ::std::uintptr_t kRva_get_GeoID = 0x1D90C330u;
    static constexpr int kSlot_get_GeoID = 6;
    static constexpr ::std::uintptr_t kRva_get_PartType = 0x1D90C340u;
    static constexpr int kSlot_get_PartType = 7;
    static constexpr ::std::uintptr_t kRva_get_ParentGeoNode = 0x1D90C350u;
    static constexpr int kSlot_get_ParentGeoNode = 8;
    static constexpr ::std::uintptr_t kRva_get_ObjectInstanceInfos = 0x1D90C360u;
    static constexpr int kSlot_get_ObjectInstanceInfos = 9;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0x1D90C370u;
    static constexpr int kSlot_get_Curve = 10;
    static constexpr ::std::uintptr_t kRva_get_MeshVertexCount = 0x1D90C380u;
    static constexpr int kSlot_get_MeshVertexCount = 11;
    static constexpr ::std::uintptr_t kRva_get_GeneratedOutput = 0x1D90C390u;
    static constexpr int kSlot_get_GeneratedOutput = 12;
    static constexpr ::std::uintptr_t kRva_get_OutputGameObject = 0x1D8AE4D0u;
    static constexpr int kSlot_get_OutputGameObject = 13;
    static constexpr ::std::uintptr_t kRva_GetSession = 0x1D90C490u;
    static constexpr int kSlot_GetSession = 43;
    static constexpr ::std::uintptr_t kRva_Recook = 0x1D90C520u;
    static constexpr int kSlot_Recook = 44;
    static constexpr ::std::uintptr_t kRva_IsPartInstancer = 0x1D90C530u;
    static constexpr int kSlot_IsPartInstancer = 14;
    static constexpr ::std::uintptr_t kRva_IsAttribInstancer = 0x1D90C540u;
    static constexpr int kSlot_IsAttribInstancer = 15;
    static constexpr ::std::uintptr_t kRva_IsInstancerAnyType = 0x1D90C550u;
    static constexpr int kSlot_IsInstancerAnyType = 16;
    static constexpr ::std::uintptr_t kRva_IsPartInstanced = 0x1D90C570u;
    static constexpr int kSlot_IsPartInstanced = 17;
    static constexpr ::std::uintptr_t kRva_GetPartPointCount = 0x1D90C580u;
    static constexpr int kSlot_GetPartPointCount = 18;
    static constexpr ::std::uintptr_t kRva_IsObjectInstancer = 0x1D90C590u;
    static constexpr int kSlot_IsObjectInstancer = 19;
    static constexpr ::std::uintptr_t kRva_IsPartVolume = 0x1D8F19E0u;
    static constexpr int kSlot_IsPartVolume = 20;
    static constexpr ::std::uintptr_t kRva_IsPartCurve = 0x1D90C5A0u;
    static constexpr int kSlot_IsPartCurve = 21;
    static constexpr ::std::uintptr_t kRva_IsPartMesh = 0x1D90C5B0u;
    static constexpr int kSlot_IsPartMesh = 22;
    static constexpr ::std::uintptr_t kRva_IsPartEditable = 0x1D90C5C0u;
    static constexpr int kSlot_IsPartEditable = 23;
    static constexpr ::std::uintptr_t kRva_HaveInstancesBeenGenerated = 0x1D90C5D0u;
    static constexpr int kSlot_HaveInstancesBeenGenerated = 24;
    static constexpr ::std::uintptr_t kRva_SetGameObjectName = 0x1D90C5E0u;
    static constexpr int kSlot_SetGameObjectName = 25;
    static constexpr ::std::uintptr_t kRva_SetGameObject = 0x1D90C790u;
    static constexpr int kSlot_SetGameObject = 26;
    static constexpr ::std::uintptr_t kRva_SetVolumeLayerName = 0x1D90C7C0u;
    static constexpr int kSlot_SetVolumeLayerName = 27;
    static constexpr ::std::uintptr_t kRva_GetVolumeLayerName = 0x1D90C7D0u;
    static constexpr int kSlot_GetVolumeLayerName = 28;
    static constexpr ::std::uintptr_t kRva_DestroyAllData = 0x1D90C7E0u;
    static constexpr int kSlot_DestroyAllData = 29;
    static constexpr ::std::uintptr_t kRva_IsUsingMaterial = 0x1D90CB30u;
    static constexpr int kSlot_IsUsingMaterial = 30;
    static constexpr ::std::uintptr_t kRva_GetOutputGameObjects = 0x1D90CB60u;
    static constexpr int kSlot_GetOutputGameObjects = 31;
    static constexpr ::std::uintptr_t kRva_GetOutput = 0x1D90CC10u;
    static constexpr int kSlot_GetOutput = 32;
    static constexpr ::std::uintptr_t kRva_GetHDAPartWithGameObject = 0x1D90CCC0u;
    static constexpr int kSlot_GetHDAPartWithGameObject = 33;
    static constexpr ::std::uintptr_t kRva_CalculateVisibility = 0x1D90CD30u;
    static constexpr ::std::uintptr_t kRva_ClearInstances = 0x1D8F3F40u;
    static constexpr int kSlot_ClearInstances = 34;
    static constexpr ::std::uintptr_t kRva_GetCurve = 0x1D90D090u;
    static constexpr int kSlot_GetCurve = 35;
    static constexpr ::std::uintptr_t kRva_SetVisiblity = 0x1D90CD60u;
    static constexpr int kSlot_SetVisiblity = 36;
    static constexpr ::std::uintptr_t kRva_SetColliderState = 0x1D90D0B0u;
    static constexpr int kSlot_SetColliderState = 37;
    static constexpr ::std::uintptr_t kRva_GetObjectInstanceInfoWithObjectPath = 0x1D90D0F0u;
    static constexpr int kSlot_GetObjectInstanceInfoWithObjectPath = 38;
    static constexpr ::std::uintptr_t kRva_GetObjectInstanceInfoWithObjectID = 0x1D90D250u;
    static constexpr int kSlot_GetObjectInstanceInfoWithObjectID = 39;
    static constexpr ::std::uintptr_t kRva_SetTerrainOffsetPosition = 0x1D90D2E0u;
    static constexpr int kSlot_SetTerrainOffsetPosition = 40;
    static constexpr ::std::uintptr_t kRva_SetTerrainData = 0x1D90D2F0u;
    static constexpr int kSlot_SetTerrainData = 41;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1D90D500u;
    static constexpr ::std::uintptr_t kRva_ApplyHAPITransform = 0x1D90D720u;
    static constexpr ::std::uintptr_t kRva_GetDebugInfo = 0x1D90D830u;
    static constexpr ::std::uintptr_t kRva_GetClonableObjects = 0x1D90DB70u;
    static constexpr ::std::uintptr_t kRva_GetClonableParts = 0x1D90DC20u;
    static constexpr ::std::uintptr_t kRva_SetObjectInstancer = 0x1D90DCF0u;
    static constexpr ::std::uintptr_t kRva_ClearObjectInstanceInfos = 0x1D90C920u;
    static constexpr ::std::uintptr_t kRva_ClearInvalidObjectInstanceInfos = 0x1D8F4090u;
    static constexpr ::std::uintptr_t kRva_ClearGeneratedData = 0x1D90DD00u;
    static constexpr ::std::uintptr_t kRva_ClearGeneratedMeshOutput = 0x1D90DD20u;
    static constexpr ::std::uintptr_t kRva_ClearGeneratedVolumeOutput = 0x1D90DE10u;
    static constexpr ::std::uintptr_t kRva_GeneratePartInstances = 0x1D90DE50u;
    static constexpr ::std::uintptr_t kRva_GenerateInstancesFromObjectID = 0x1D8F3770u;
    static constexpr ::std::uintptr_t kRva_GenerateInstancesFromObject = 0x1D90F990u;
    static constexpr ::std::uintptr_t kRva_GenerateInstancesFromObjectIds = 0x1D8F19F0u;
    static constexpr ::std::uintptr_t kRva_GenerateInstancesFromUnityAssetPathAttribute = 0x1D8F2440u;
    static constexpr ::std::uintptr_t kRva_CreateNewInstanceFromObject = 0x1D90F330u;
    static constexpr ::std::uintptr_t kRva_GenerateAttributesStore = 0x1D9100E0u;
    static constexpr ::std::uintptr_t kRva_CalculateColliderState = 0x1D910130u;
    static constexpr ::std::uintptr_t kRva_CopyGameObjectComponents = 0x1D910480u;
    static constexpr ::std::uintptr_t kRva_CopyChildGameObjects = 0x1D911EF0u;
    static constexpr ::std::uintptr_t kRva_BakePartToNewGameObject = 0x1D8AE540u;
    static constexpr ::std::uintptr_t kRva_BakePartToGameObject = 0x1D9125B0u;
    static constexpr ::std::uintptr_t kRva_BakePartToGameObject_2 = 0x1D8AE390u;
    static constexpr ::std::uintptr_t kRva_GenerateMesh = 0x1D8F1430u;
    static constexpr ::std::uintptr_t kRva_ProcessCurvePart = 0x1D913210u;
    static constexpr ::std::uintptr_t kRva_SyncAttributesStore = 0x1D913320u;
    static constexpr ::std::uintptr_t kRva_SetupAttributeGeometry = 0x1D8F1950u;
    static constexpr ::std::uintptr_t kRva_DestroyAttributesStore = 0x1D90CA40u;
    static constexpr ::std::uintptr_t kRva_PopulateObjectInstanceInfos = 0x1D8F4300u;
    static constexpr ::std::uintptr_t kRva_SetObjectInstanceInfos = 0x1D913430u;
    static constexpr ::std::uintptr_t kRva_GetObjectInstanceInfos = 0x1D9135F0u;
    static constexpr ::std::uintptr_t kRva_CreateObjectInstanceInfo = 0x1D90FF40u;
    static constexpr ::std::uintptr_t kRva_AppendBakedCloneName = 0x1D8AE500u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D913600u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_DestroyParts = 0x1D913660u;
    static constexpr ::std::uintptr_t kRva_DestroyPart = 0x1D8F1800u;
    static constexpr ::std::uintptr_t kRva_ComposeUnityInstanceSplitHierarchy = 0x1D90EDC0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D913770u;
    static constexpr int kSlot_IsEquivalentTo = 45;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PartData_TypeDefinitionIndex = 42049u;
#pragma pack(push, 1)
class HEU_PartData : public ::UnityEngine::ScriptableObject {
public:
    using PartOutputType = ::HoudiniEngineUnity::HEU_PartData__PartOutputType;
    using u_u_c = ::HoudiniEngineUnity::HEU_PartData__u_u_c;
    using u_u_c_u_DisplayClass97_0 = ::HoudiniEngineUnity::HEU_PartData__u_u_c_u_DisplayClass97_0;
    using u_u_c_u_DisplayClass99_0 = ::HoudiniEngineUnity::HEU_PartData__u_u_c_u_DisplayClass99_0;
    using u_u_c_u_DisplayClass99_1 = ::HoudiniEngineUnity::HEU_PartData__u_u_c_u_DisplayClass99_1;
    ::System::Int32 _partID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* _partName; // 0x20
    ::System::Int32 _objectNodeID; // 0x28
    ::System::Int32 _geoID; // 0x2C
    ::HoudiniEngineUnity::HAPI_PartType _partType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::HoudiniEngineUnity::HEU_GeoNode* _geoNode; // 0x38
    ::System::Boolean _isAttribInstancer; // 0x40
    ::System::Boolean _isPartInstanced; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Int32 _partPointCount; // 0x44
    ::System::Boolean _isObjectInstancer; // 0x48
    ::System::Boolean _objectInstancesGenerated; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* _objectInstanceInfos; // 0x50
    ::UnityEngine::Vector3 _terrainOffsetPosition; // 0x58
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::Object* _assetDBTerrainData; // 0x68
    ::System::Boolean _isPartEditable; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::HoudiniEngineUnity::HEU_PartData__PartOutputType _partOutputType; // 0x74
    ::HoudiniEngineUnity::HEU_Curve* _curve; // 0x78
    ::HoudiniEngineUnity::HEU_AttributesStore* _attributesStore; // 0x80
    ::System::Boolean _haveInstancesBeenGenerated; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Int32 _meshVertexCount; // 0x8C
    ::HoudiniEngineUnity::HEU_GeneratedOutput* _generatedOutput; // 0x90
    ::System::String* _volumeLayerName; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D90C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentAsset = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentAsset { static constexpr ::std::uintptr_t rva = 0x1D8AE360u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_ParentAsset"; using Fn = Fn_get_ParentAsset; };
    ::HoudiniEngineUnity::HEU_HoudiniAsset* get_ParentAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARENTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARENTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_HoudiniAsset* CallVirtual_get_ParentAsset() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_HoudiniAsset*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_get_PartID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartID { static constexpr ::std::uintptr_t rva = 0x1D90C310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PartID"; using Fn = Fn_get_PartID; };
    ::System::Int32 get_PartID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_PartID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PartName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartName { static constexpr ::std::uintptr_t rva = 0x1D90C320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PartName"; using Fn = Fn_get_PartName; };
    ::System::String* get_PartName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PartName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_GeoID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoID { static constexpr ::std::uintptr_t rva = 0x1D90C330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_GeoID"; using Fn = Fn_get_GeoID; };
    ::System::Int32 get_GeoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_GEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_GEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_GeoID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PartType = ::HoudiniEngineUnity::HAPI_PartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartType { static constexpr ::std::uintptr_t rva = 0x1D90C340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PartType"; using Fn = Fn_get_PartType; };
    ::HoudiniEngineUnity::HAPI_PartType get_PartType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_PartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HAPI_PartType CallVirtual_get_PartType() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HAPI_PartType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ParentGeoNode = ::HoudiniEngineUnity::HEU_GeoNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentGeoNode { static constexpr ::std::uintptr_t rva = 0x1D90C350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ParentGeoNode"; using Fn = Fn_get_ParentGeoNode; };
    ::HoudiniEngineUnity::HEU_GeoNode* get_ParentGeoNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARENTGEONODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_GeoNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_PARENTGEONODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_GeoNode* CallVirtual_get_ParentGeoNode() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_GeoNode*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ObjectInstanceInfos = ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectInstanceInfos { static constexpr ::std::uintptr_t rva = 0x1D90C360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ObjectInstanceInfos"; using Fn = Fn_get_ObjectInstanceInfos; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* get_ObjectInstanceInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_OBJECTINSTANCEINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_OBJECTINSTANCEINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* CallVirtual_get_ObjectInstanceInfos() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Curve = ::HoudiniEngineUnity::HEU_Curve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0x1D90C370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::HoudiniEngineUnity::HEU_Curve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Curve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_Curve* CallVirtual_get_Curve() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_Curve*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MeshVertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshVertexCount { static constexpr ::std::uintptr_t rva = 0x1D90C380u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MeshVertexCount"; using Fn = Fn_get_MeshVertexCount; };
    ::System::Int32 get_MeshVertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_MESHVERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_MESHVERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MeshVertexCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_GeneratedOutput = ::HoudiniEngineUnity::HEU_GeneratedOutput* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeneratedOutput { static constexpr ::std::uintptr_t rva = 0x1D90C390u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_GeneratedOutput"; using Fn = Fn_get_GeneratedOutput; };
    ::HoudiniEngineUnity::HEU_GeneratedOutput* get_GeneratedOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_GENERATEDOUTPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_GeneratedOutput* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_GENERATEDOUTPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_GeneratedOutput* CallVirtual_get_GeneratedOutput() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_GeneratedOutput*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_OutputGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputGameObject { static constexpr ::std::uintptr_t rva = 0x1D8AE4D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_OutputGameObject"; using Fn = Fn_get_OutputGameObject; };
    ::UnityEngine::GameObject* get_OutputGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GET_OUTPUTGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GET_OUTPUTGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_get_OutputGameObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSession { static constexpr ::std::uintptr_t rva = 0x1D90C490u; static constexpr int slot = 43; static constexpr ::std::string_view name = "GetSession"; using Fn = Fn_GetSession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_SessionBase* CallVirtual_GetSession() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_SessionBase*>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_Recook = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Recook { static constexpr ::std::uintptr_t rva = 0x1D90C520u; static constexpr int slot = 44; static constexpr ::std::string_view name = "Recook"; using Fn = Fn_Recook; };
    ::System::Void Recook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_RECOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_RECOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Recook() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsPartInstancer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPartInstancer { static constexpr ::std::uintptr_t rva = 0x1D90C530u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsPartInstancer"; using Fn = Fn_IsPartInstancer; };
    ::System::Boolean IsPartInstancer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTINSTANCER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTINSTANCER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPartInstancer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_IsAttribInstancer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAttribInstancer { static constexpr ::std::uintptr_t rva = 0x1D90C540u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsAttribInstancer"; using Fn = Fn_IsAttribInstancer; };
    ::System::Boolean IsAttribInstancer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISATTRIBINSTANCER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISATTRIBINSTANCER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAttribInstancer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IsInstancerAnyType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInstancerAnyType { static constexpr ::std::uintptr_t rva = 0x1D90C550u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsInstancerAnyType"; using Fn = Fn_IsInstancerAnyType; };
    ::System::Boolean IsInstancerAnyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISINSTANCERANYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISINSTANCERANYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInstancerAnyType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsPartInstanced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPartInstanced { static constexpr ::std::uintptr_t rva = 0x1D90C570u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IsPartInstanced"; using Fn = Fn_IsPartInstanced; };
    ::System::Boolean IsPartInstanced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTINSTANCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTINSTANCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPartInstanced() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GetPartPointCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPartPointCount { static constexpr ::std::uintptr_t rva = 0x1D90C580u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetPartPointCount"; using Fn = Fn_GetPartPointCount; };
    ::System::Int32 GetPartPointCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETPARTPOINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETPARTPOINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetPartPointCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IsObjectInstancer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsObjectInstancer { static constexpr ::std::uintptr_t rva = 0x1D90C590u; static constexpr int slot = 19; static constexpr ::std::string_view name = "IsObjectInstancer"; using Fn = Fn_IsObjectInstancer; };
    ::System::Boolean IsObjectInstancer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISOBJECTINSTANCER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISOBJECTINSTANCER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsObjectInstancer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IsPartVolume = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPartVolume { static constexpr ::std::uintptr_t rva = 0x1D8F19E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "IsPartVolume"; using Fn = Fn_IsPartVolume; };
    ::System::Boolean IsPartVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPartVolume() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsPartCurve = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPartCurve { static constexpr ::std::uintptr_t rva = 0x1D90C5A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsPartCurve"; using Fn = Fn_IsPartCurve; };
    ::System::Boolean IsPartCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPartCurve() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_IsPartMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPartMesh { static constexpr ::std::uintptr_t rva = 0x1D90C5B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "IsPartMesh"; using Fn = Fn_IsPartMesh; };
    ::System::Boolean IsPartMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPartMesh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_IsPartEditable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPartEditable { static constexpr ::std::uintptr_t rva = 0x1D90C5C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IsPartEditable"; using Fn = Fn_IsPartEditable; };
    ::System::Boolean IsPartEditable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTEDITABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISPARTEDITABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPartEditable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_HaveInstancesBeenGenerated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveInstancesBeenGenerated { static constexpr ::std::uintptr_t rva = 0x1D90C5D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "HaveInstancesBeenGenerated"; using Fn = Fn_HaveInstancesBeenGenerated; };
    ::System::Boolean HaveInstancesBeenGenerated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_HAVEINSTANCESBEENGENERATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_HAVEINSTANCESBEENGENERATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HaveInstancesBeenGenerated() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_SetGameObjectName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGameObjectName { static constexpr ::std::uintptr_t rva = 0x1D90C5E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "SetGameObjectName"; using Fn = Fn_SetGameObjectName; };
    ::System::Void SetGameObjectName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SETGAMEOBJECTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SETGAMEOBJECTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetGameObjectName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_SetGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetGameObject { static constexpr ::std::uintptr_t rva = 0x1D90C790u; static constexpr int slot = 26; static constexpr ::std::string_view name = "SetGameObject"; using Fn = Fn_SetGameObject; };
    ::System::Void SetGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SETGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SETGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetGameObject(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_SetVolumeLayerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetVolumeLayerName { static constexpr ::std::uintptr_t rva = 0x1D90C7C0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetVolumeLayerName"; using Fn = Fn_SetVolumeLayerName; };
    ::System::Void SetVolumeLayerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SETVOLUMELAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SETVOLUMELAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVolumeLayerName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_GetVolumeLayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVolumeLayerName { static constexpr ::std::uintptr_t rva = 0x1D90C7D0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetVolumeLayerName"; using Fn = Fn_GetVolumeLayerName; };
    ::System::String* GetVolumeLayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETVOLUMELAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETVOLUMELAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetVolumeLayerName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_DestroyAllData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyAllData { static constexpr ::std::uintptr_t rva = 0x1D90C7E0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "DestroyAllData"; using Fn = Fn_DestroyAllData; };
    ::System::Void DestroyAllData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYALLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYALLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyAllData(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_IsUsingMaterial = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_MaterialData*, const ::MethodInfo*);
    struct Hook_IsUsingMaterial { static constexpr ::std::uintptr_t rva = 0x1D90CB30u; static constexpr int slot = 30; static constexpr ::std::string_view name = "IsUsingMaterial"; using Fn = Fn_IsUsingMaterial; };
    ::System::Boolean IsUsingMaterial(::HoudiniEngineUnity::HEU_MaterialData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISUSINGMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_MaterialData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISUSINGMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsUsingMaterial(::HoudiniEngineUnity::HEU_MaterialData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_GetOutputGameObjects = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_GetOutputGameObjects { static constexpr ::std::uintptr_t rva = 0x1D90CB60u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetOutputGameObjects"; using Fn = Fn_GetOutputGameObjects; };
    ::System::Void GetOutputGameObjects(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETOUTPUTGAMEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETOUTPUTGAMEOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetOutputGameObjects(::Il2CppList<::UnityEngine::GameObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_GetOutput = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>*, const ::MethodInfo*);
    struct Hook_GetOutput { static constexpr ::std::uintptr_t rva = 0x1D90CC10u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetOutput"; using Fn = Fn_GetOutput; };
    ::System::Void GetOutput(::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETOUTPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetOutput(::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_GetHDAPartWithGameObject = ::HoudiniEngineUnity::HEU_PartData* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetHDAPartWithGameObject { static constexpr ::std::uintptr_t rva = 0x1D90CCC0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetHDAPartWithGameObject"; using Fn = Fn_GetHDAPartWithGameObject; };
    ::HoudiniEngineUnity::HEU_PartData* GetHDAPartWithGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETHDAPARTWITHGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_PartData* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETHDAPARTWITHGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_PartData* CallVirtual_GetHDAPartWithGameObject(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_PartData*>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_CalculateVisibility = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateVisibility { static constexpr ::std::uintptr_t rva = 0x1D90CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateVisibility"; using Fn = Fn_CalculateVisibility; };
    ::System::Void CalculateVisibility(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CALCULATEVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CALCULATEVISIBILITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearInstances = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInstances { static constexpr ::std::uintptr_t rva = 0x1D8F3F40u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ClearInstances"; using Fn = Fn_ClearInstances; };
    ::System::Void ClearInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARINSTANCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearInstances() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_GetCurve = ::HoudiniEngineUnity::HEU_Curve* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurve { static constexpr ::std::uintptr_t rva = 0x1D90D090u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetCurve"; using Fn = Fn_GetCurve; };
    ::HoudiniEngineUnity::HEU_Curve* GetCurve(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Curve* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETCURVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_Curve* CallVirtual_GetCurve(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_Curve*>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_SetVisiblity = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisiblity { static constexpr ::std::uintptr_t rva = 0x1D90CD60u; static constexpr int slot = 36; static constexpr ::std::string_view name = "SetVisiblity"; using Fn = Fn_SetVisiblity; };
    ::System::Void SetVisiblity(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SETVISIBLITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SETVISIBLITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVisiblity(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_SetColliderState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColliderState { static constexpr ::std::uintptr_t rva = 0x1D90D0B0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "SetColliderState"; using Fn = Fn_SetColliderState; };
    ::System::Void SetColliderState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SETCOLLIDERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SETCOLLIDERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetColliderState(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_GetObjectInstanceInfoWithObjectPath = ::HoudiniEngineUnity::HEU_ObjectInstanceInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetObjectInstanceInfoWithObjectPath { static constexpr ::std::uintptr_t rva = 0x1D90D0F0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetObjectInstanceInfoWithObjectPath"; using Fn = Fn_GetObjectInstanceInfoWithObjectPath; };
    ::HoudiniEngineUnity::HEU_ObjectInstanceInfo* GetObjectInstanceInfoWithObjectPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETOBJECTINSTANCEINFOWITHOBJECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ObjectInstanceInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETOBJECTINSTANCEINFOWITHOBJECTPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_ObjectInstanceInfo* CallVirtual_GetObjectInstanceInfoWithObjectPath(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_GetObjectInstanceInfoWithObjectID = ::HoudiniEngineUnity::HEU_ObjectInstanceInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetObjectInstanceInfoWithObjectID { static constexpr ::std::uintptr_t rva = 0x1D90D250u; static constexpr int slot = 39; static constexpr ::std::string_view name = "GetObjectInstanceInfoWithObjectID"; using Fn = Fn_GetObjectInstanceInfoWithObjectID; };
    ::HoudiniEngineUnity::HEU_ObjectInstanceInfo* GetObjectInstanceInfoWithObjectID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETOBJECTINSTANCEINFOWITHOBJECTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ObjectInstanceInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETOBJECTINSTANCEINFOWITHOBJECTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_ObjectInstanceInfo* CallVirtual_GetObjectInstanceInfoWithObjectID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_SetTerrainOffsetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetTerrainOffsetPosition { static constexpr ::std::uintptr_t rva = 0x1D90D2E0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "SetTerrainOffsetPosition"; using Fn = Fn_SetTerrainOffsetPosition; };
    ::System::Void SetTerrainOffsetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SETTERRAINOFFSETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SETTERRAINOFFSETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetTerrainOffsetPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_SetTerrainData = ::System::Void (*)(void*, ::UnityEngine::TerrainData*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTerrainData { static constexpr ::std::uintptr_t rva = 0x1D90D2F0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "SetTerrainData"; using Fn = Fn_SetTerrainData; };
    ::System::Void SetTerrainData(::UnityEngine::TerrainData* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SETTERRAINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TerrainData*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SETTERRAINDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetTerrainData(::UnityEngine::TerrainData* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1, a2, a3);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_GeoNode*, ::HoudiniEngineUnity::HAPI_PartInfo*, ::HoudiniEngineUnity::HEU_PartData__PartOutputType, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1D90D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::HoudiniEngineUnity::HEU_GeoNode* a5, ::HoudiniEngineUnity::HAPI_PartInfo* a6, ::HoudiniEngineUnity::HEU_PartData__PartOutputType a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_GeoNode*, ::HoudiniEngineUnity::HAPI_PartInfo*, ::HoudiniEngineUnity::HEU_PartData__PartOutputType, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_ApplyHAPITransform = ::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_Transform*, const ::MethodInfo*);
    struct Hook_ApplyHAPITransform { static constexpr ::std::uintptr_t rva = 0x1D90D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyHAPITransform"; using Fn = Fn_ApplyHAPITransform; };
    ::System::Void ApplyHAPITransform(::HoudiniEngineUnity::HAPI_Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_APPLYHAPITRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_APPLYHAPITRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDebugInfo = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_GetDebugInfo { static constexpr ::std::uintptr_t rva = 0x1D90D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDebugInfo"; using Fn = Fn_GetDebugInfo; };
    ::System::Void GetDebugInfo(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETDEBUGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETDEBUGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClonableObjects = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_GetClonableObjects { static constexpr ::std::uintptr_t rva = 0x1D90DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClonableObjects"; using Fn = Fn_GetClonableObjects; };
    ::System::Void GetClonableObjects(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETCLONABLEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETCLONABLEOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClonableParts = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, const ::MethodInfo*);
    struct Hook_GetClonableParts { static constexpr ::std::uintptr_t rva = 0x1D90DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClonableParts"; using Fn = Fn_GetClonableParts; };
    ::System::Void GetClonableParts(::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETCLONABLEPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETCLONABLEPARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetObjectInstancer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetObjectInstancer { static constexpr ::std::uintptr_t rva = 0x1D90DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetObjectInstancer"; using Fn = Fn_SetObjectInstancer; };
    ::System::Void SetObjectInstancer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SETOBJECTINSTANCER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SETOBJECTINSTANCER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearObjectInstanceInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearObjectInstanceInfos { static constexpr ::std::uintptr_t rva = 0x1D90C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearObjectInstanceInfos"; using Fn = Fn_ClearObjectInstanceInfos; };
    ::System::Void ClearObjectInstanceInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CLEAROBJECTINSTANCEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CLEAROBJECTINSTANCEINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearInvalidObjectInstanceInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInvalidObjectInstanceInfos { static constexpr ::std::uintptr_t rva = 0x1D8F4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInvalidObjectInstanceInfos"; using Fn = Fn_ClearInvalidObjectInstanceInfos; };
    ::System::Void ClearInvalidObjectInstanceInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARINVALIDOBJECTINSTANCEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARINVALIDOBJECTINSTANCEINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearGeneratedData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearGeneratedData { static constexpr ::std::uintptr_t rva = 0x1D90DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearGeneratedData"; using Fn = Fn_ClearGeneratedData; };
    ::System::Void ClearGeneratedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARGENERATEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARGENERATEDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearGeneratedMeshOutput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearGeneratedMeshOutput { static constexpr ::std::uintptr_t rva = 0x1D90DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearGeneratedMeshOutput"; using Fn = Fn_ClearGeneratedMeshOutput; };
    ::System::Void ClearGeneratedMeshOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARGENERATEDMESHOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARGENERATEDMESHOUTPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearGeneratedVolumeOutput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearGeneratedVolumeOutput { static constexpr ::std::uintptr_t rva = 0x1D90DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearGeneratedVolumeOutput"; using Fn = Fn_ClearGeneratedVolumeOutput; };
    ::System::Void ClearGeneratedVolumeOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARGENERATEDVOLUMEOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CLEARGENERATEDVOLUMEOUTPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GeneratePartInstances = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GeneratePartInstances { static constexpr ::std::uintptr_t rva = 0x1D90DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePartInstances"; using Fn = Fn_GeneratePartInstances; };
    ::System::Boolean GeneratePartInstances(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEPARTINSTANCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEPARTINSTANCES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateInstancesFromObjectID = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GenerateInstancesFromObjectID { static constexpr ::std::uintptr_t rva = 0x1D8F3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateInstancesFromObjectID"; using Fn = Fn_GenerateInstancesFromObjectID; };
    ::System::Void GenerateInstancesFromObjectID(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMOBJECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMOBJECTID_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GenerateInstancesFromObject = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_ObjectNode*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GenerateInstancesFromObject { static constexpr ::std::uintptr_t rva = 0x1D90F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateInstancesFromObject"; using Fn = Fn_GenerateInstancesFromObject; };
    ::System::Void GenerateInstancesFromObject(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_ObjectNode* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_ObjectNode*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMOBJECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GenerateInstancesFromObjectIds = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GenerateInstancesFromObjectIds { static constexpr ::std::uintptr_t rva = 0x1D8F19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateInstancesFromObjectIds"; using Fn = Fn_GenerateInstancesFromObjectIds; };
    ::System::Void GenerateInstancesFromObjectIds(::HoudiniEngineUnity::HEU_SessionBase* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMOBJECTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMOBJECTIDS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GenerateInstancesFromUnityAssetPathAttribute = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, const ::MethodInfo*);
    struct Hook_GenerateInstancesFromUnityAssetPathAttribute { static constexpr ::std::uintptr_t rva = 0x1D8F2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateInstancesFromUnityAssetPathAttribute"; using Fn = Fn_GenerateInstancesFromUnityAssetPathAttribute; };
    ::System::Void GenerateInstancesFromUnityAssetPathAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMUNITYASSETPATHATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEINSTANCESFROMUNITYASSETPATHATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateNewInstanceFromObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HAPI_Transform*, ::System::Int32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateNewInstanceFromObject { static constexpr ::std::uintptr_t rva = 0x1D90F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewInstanceFromObject"; using Fn = Fn_CreateNewInstanceFromObject; };
    ::System::Void CreateNewInstanceFromObject(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::UnityEngine::Transform* a3, ::HoudiniEngineUnity::HAPI_Transform* a4, ::System::Int32 a5, ::System::String* a6, ::UnityEngine::Vector3 a7, ::UnityEngine::Vector3 a8, ::Il2CppArray<::System::String*>* a9, ::Il2CppArray<::System::String*>* a10, ::UnityEngine::GameObject* a11, ::System::Boolean a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CREATENEWINSTANCEFROMOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HAPI_Transform*, ::System::Int32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CREATENEWINSTANCEFROMOBJECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_GenerateAttributesStore = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GenerateAttributesStore { static constexpr ::std::uintptr_t rva = 0x1D9100E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateAttributesStore"; using Fn = Fn_GenerateAttributesStore; };
    ::System::Void GenerateAttributesStore(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEATTRIBUTESSTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEATTRIBUTESSTORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateColliderState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateColliderState { static constexpr ::std::uintptr_t rva = 0x1D910130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateColliderState"; using Fn = Fn_CalculateColliderState; };
    ::System::Void CalculateColliderState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CALCULATECOLLIDERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CALCULATECOLLIDERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyGameObjectComponents = ::System::Void (*)(::HoudiniEngineUnity::HEU_PartData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::String*, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::System::Boolean, ::System::String**, ::UnityEngine::Object**, ::System::String*, ::System::Boolean, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::TransformData>*, const ::MethodInfo*);
    struct Hook_CopyGameObjectComponents { static constexpr ::std::uintptr_t rva = 0x1D910480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyGameObjectComponents"; using Fn = Fn_CopyGameObjectComponents; };
    static ::System::Void CopyGameObjectComponents(::HoudiniEngineUnity::HEU_PartData* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, ::System::String* a4, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>* a5, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>* a6, ::System::Boolean a7, ::System::String** a8, ::UnityEngine::Object** a9, ::System::String* a10, ::System::Boolean a11, ::System::Boolean a12, ::Il2CppList<::HoudiniEngineUnity::TransformData>* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_COPYGAMEOBJECTCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_PartData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::String*, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::System::Boolean, ::System::String**, ::UnityEngine::Object**, ::System::String*, ::System::Boolean, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::TransformData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_COPYGAMEOBJECTCOMPONENTS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_CopyChildGameObjects = ::System::Void (*)(::HoudiniEngineUnity::HEU_PartData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::String*, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::System::Boolean, ::System::String**, ::UnityEngine::Object**, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CopyChildGameObjects { static constexpr ::std::uintptr_t rva = 0x1D911EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyChildGameObjects"; using Fn = Fn_CopyChildGameObjects; };
    static ::System::Void CopyChildGameObjects(::HoudiniEngineUnity::HEU_PartData* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, ::System::String* a4, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>* a5, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>* a6, ::System::Boolean a7, ::System::String** a8, ::UnityEngine::Object** a9, ::System::String* a10, ::System::Boolean a11, ::System::Boolean a12, ::System::Boolean a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_COPYCHILDGAMEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_PartData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::String*, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::System::Boolean, ::System::String**, ::UnityEngine::Object**, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_COPYCHILDGAMEOBJECTS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_BakePartToNewGameObject = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, ::System::String**, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::UnityEngine::Object**, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BakePartToNewGameObject { static constexpr ::std::uintptr_t rva = 0x1D8AE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakePartToNewGameObject"; using Fn = Fn_BakePartToNewGameObject; };
    ::UnityEngine::GameObject* BakePartToNewGameObject(::UnityEngine::Transform* a1, ::System::Boolean a2, ::System::String** a3, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>* a4, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>* a5, ::UnityEngine::Object** a6, ::System::String* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_BAKEPARTTONEWGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, ::System::String**, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::UnityEngine::Object**, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_BAKEPARTTONEWGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_BakePartToGameObject = ::System::Void (*)(::HoudiniEngineUnity::HEU_PartData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String**, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::UnityEngine::Object**, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BakePartToGameObject { static constexpr ::std::uintptr_t rva = 0x1D9125B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakePartToGameObject"; using Fn = Fn_BakePartToGameObject; };
    static ::System::Void BakePartToGameObject(::HoudiniEngineUnity::HEU_PartData* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, ::System::String* a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::String** a9, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>* a10, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>* a11, ::UnityEngine::Object** a12, ::System::String* a13, ::System::Boolean a14, ::System::Boolean a15, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_BAKEPARTTOGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_PartData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String**, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::UnityEngine::Object**, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_BAKEPARTTOGAMEOBJECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, sdk_method_info);
    }
    using Fn_BakePartToGameObject_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String**, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::UnityEngine::Object**, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BakePartToGameObject_2 { static constexpr ::std::uintptr_t rva = 0x1D8AE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakePartToGameObject"; using Fn = Fn_BakePartToGameObject_2; };
    ::System::Void BakePartToGameObject_2(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::String** a5, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>* a6, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>* a7, ::UnityEngine::Object** a8, ::System::String* a9, ::System::Boolean a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_BAKEPARTTOGAMEOBJECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String**, ::Il2CppDictionary<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>*, ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::UnityEngine::Object**, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_BAKEPARTTOGAMEOBJECT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_GenerateMesh = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateMesh { static constexpr ::std::uintptr_t rva = 0x1D8F1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateMesh"; using Fn = Fn_GenerateMesh; };
    ::System::Boolean GenerateMesh(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GENERATEMESH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ProcessCurvePart = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ProcessCurvePart { static constexpr ::std::uintptr_t rva = 0x1D913210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessCurvePart"; using Fn = Fn_ProcessCurvePart; };
    ::System::Void ProcessCurvePart(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_PROCESSCURVEPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_PROCESSCURVEPART_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncAttributesStore = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*);
    struct Hook_SyncAttributesStore { static constexpr ::std::uintptr_t rva = 0x1D913320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAttributesStore"; using Fn = Fn_SyncAttributesStore; };
    ::System::Void SyncAttributesStore(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_PartInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SYNCATTRIBUTESSTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SYNCATTRIBUTESSTORE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetupAttributeGeometry = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_SetupAttributeGeometry { static constexpr ::std::uintptr_t rva = 0x1D8F1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupAttributeGeometry"; using Fn = Fn_SetupAttributeGeometry; };
    ::System::Void SetupAttributeGeometry(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SETUPATTRIBUTEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SETUPATTRIBUTEGEOMETRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyAttributesStore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyAttributesStore { static constexpr ::std::uintptr_t rva = 0x1D90CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAttributesStore"; using Fn = Fn_DestroyAttributesStore; };
    ::System::Void DestroyAttributesStore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYATTRIBUTESSTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYATTRIBUTESSTORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopulateObjectInstanceInfos = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>*, const ::MethodInfo*);
    struct Hook_PopulateObjectInstanceInfos { static constexpr ::std::uintptr_t rva = 0x1D8F4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateObjectInstanceInfos"; using Fn = Fn_PopulateObjectInstanceInfos; };
    ::System::Void PopulateObjectInstanceInfos(::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_POPULATEOBJECTINSTANCEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_POPULATEOBJECTINSTANCEINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetObjectInstanceInfos = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>*, const ::MethodInfo*);
    struct Hook_SetObjectInstanceInfos { static constexpr ::std::uintptr_t rva = 0x1D913430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetObjectInstanceInfos"; using Fn = Fn_SetObjectInstanceInfos; };
    ::System::Void SetObjectInstanceInfos(::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_SETOBJECTINSTANCEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_SETOBJECTINSTANCEINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObjectInstanceInfos = ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetObjectInstanceInfos { static constexpr ::std::uintptr_t rva = 0x1D9135F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectInstanceInfos"; using Fn = Fn_GetObjectInstanceInfos; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* GetObjectInstanceInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_GETOBJECTINSTANCEINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_GETOBJECTINSTANCEINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateObjectInstanceInfo = ::HoudiniEngineUnity::HEU_ObjectInstanceInfo* (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateObjectInstanceInfo { static constexpr ::std::uintptr_t rva = 0x1D90FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateObjectInstanceInfo"; using Fn = Fn_CreateObjectInstanceInfo; };
    ::HoudiniEngineUnity::HEU_ObjectInstanceInfo* CreateObjectInstanceInfo(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_CREATEOBJECTINSTANCEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ObjectInstanceInfo* (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_CREATEOBJECTINSTANCEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AppendBakedCloneName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendBakedCloneName { static constexpr ::std::uintptr_t rva = 0x1D8AE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendBakedCloneName"; using Fn = Fn_AppendBakedCloneName; };
    static ::System::String* AppendBakedCloneName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_APPENDBAKEDCLONENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_APPENDBAKEDCLONENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D913600u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_DestroyParts = ::System::Void (*)(::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyParts { static constexpr ::std::uintptr_t rva = 0x1D913660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyParts"; using Fn = Fn_DestroyParts; };
    static ::System::Void DestroyParts(::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYPARTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyPart = ::System::Void (*)(::HoudiniEngineUnity::HEU_PartData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyPart { static constexpr ::std::uintptr_t rva = 0x1D8F1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyPart"; using Fn = Fn_DestroyPart; };
    static ::System::Void DestroyPart(::HoudiniEngineUnity::HEU_PartData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_PartData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_DESTROYPART_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ComposeUnityInstanceSplitHierarchy = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::Transform*, ::System::Int32, ::Il2CppArray<::UnityEngine::Transform*>**, const ::MethodInfo*);
    struct Hook_ComposeUnityInstanceSplitHierarchy { static constexpr ::std::uintptr_t rva = 0x1D90EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComposeUnityInstanceSplitHierarchy"; using Fn = Fn_ComposeUnityInstanceSplitHierarchy; };
    static ::System::Boolean ComposeUnityInstanceSplitHierarchy(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Transform* a4, ::System::Int32 a5, ::Il2CppArray<::UnityEngine::Transform*>** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_COMPOSEUNITYINSTANCESPLITHIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::Transform*, ::System::Int32, ::Il2CppArray<::UnityEngine::Transform*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_COMPOSEUNITYINSTANCESPLITHIERARCHY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_PartData*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D913770u; static constexpr int slot = 45; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_PartData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_PartData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_PartData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PartData) == 0xA0, "HEU_PartData size mismatch");
static_assert(offsetof(HEU_PartData, _partID) == 0x18, "HEU_PartData._partID offset mismatch");
static_assert(offsetof(HEU_PartData, _partName) == 0x20, "HEU_PartData._partName offset mismatch");
static_assert(offsetof(HEU_PartData, _objectNodeID) == 0x28, "HEU_PartData._objectNodeID offset mismatch");
static_assert(offsetof(HEU_PartData, _geoID) == 0x2C, "HEU_PartData._geoID offset mismatch");
static_assert(offsetof(HEU_PartData, _partType) == 0x30, "HEU_PartData._partType offset mismatch");
static_assert(offsetof(HEU_PartData, _geoNode) == 0x38, "HEU_PartData._geoNode offset mismatch");
static_assert(offsetof(HEU_PartData, _isAttribInstancer) == 0x40, "HEU_PartData._isAttribInstancer offset mismatch");
static_assert(offsetof(HEU_PartData, _isPartInstanced) == 0x41, "HEU_PartData._isPartInstanced offset mismatch");
static_assert(offsetof(HEU_PartData, _partPointCount) == 0x44, "HEU_PartData._partPointCount offset mismatch");
static_assert(offsetof(HEU_PartData, _isObjectInstancer) == 0x48, "HEU_PartData._isObjectInstancer offset mismatch");
static_assert(offsetof(HEU_PartData, _objectInstancesGenerated) == 0x49, "HEU_PartData._objectInstancesGenerated offset mismatch");
static_assert(offsetof(HEU_PartData, _objectInstanceInfos) == 0x50, "HEU_PartData._objectInstanceInfos offset mismatch");
static_assert(offsetof(HEU_PartData, _terrainOffsetPosition) == 0x58, "HEU_PartData._terrainOffsetPosition offset mismatch");
static_assert(offsetof(HEU_PartData, _assetDBTerrainData) == 0x68, "HEU_PartData._assetDBTerrainData offset mismatch");
static_assert(offsetof(HEU_PartData, _isPartEditable) == 0x70, "HEU_PartData._isPartEditable offset mismatch");
static_assert(offsetof(HEU_PartData, _partOutputType) == 0x74, "HEU_PartData._partOutputType offset mismatch");
static_assert(offsetof(HEU_PartData, _curve) == 0x78, "HEU_PartData._curve offset mismatch");
static_assert(offsetof(HEU_PartData, _attributesStore) == 0x80, "HEU_PartData._attributesStore offset mismatch");
static_assert(offsetof(HEU_PartData, _haveInstancesBeenGenerated) == 0x88, "HEU_PartData._haveInstancesBeenGenerated offset mismatch");
static_assert(offsetof(HEU_PartData, _meshVertexCount) == 0x8C, "HEU_PartData._meshVertexCount offset mismatch");
static_assert(offsetof(HEU_PartData, _generatedOutput) == 0x90, "HEU_PartData._generatedOutput offset mismatch");
static_assert(offsetof(HEU_PartData, _volumeLayerName) == 0x98, "HEU_PartData._volumeLayerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
