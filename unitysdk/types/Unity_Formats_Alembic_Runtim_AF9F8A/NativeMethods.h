#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aeContext.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aeObject.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aeProperty.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiCamera.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiContext.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiCurves.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiObject.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiPoints.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiPolyMesh.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiProperty.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiPropertyData.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSample.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSampleSelector.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSubD.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiTimeSampling.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiXform.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AECREATECONTEXT_OFFSET UNITYSDK_OFFSET(0x213227E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEDESTROYCONTEXT_OFFSET UNITYSDK_OFFSET(0x21322860)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETISHDF5_OFFSET UNITYSDK_OFFSET(0x213228E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETAPPLICATION_OFFSET UNITYSDK_OFFSET(0x21322960)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AESETCONFIG_OFFSET UNITYSDK_OFFSET(0x213229E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEOPENARCHIVE_OFFSET UNITYSDK_OFFSET(0x21322AB0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEGETTOPOBJECT_OFFSET UNITYSDK_OFFSET(0x21322B50)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEADDTIMESAMPLING_OFFSET UNITYSDK_OFFSET(0x21322BD0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEADDTIME_OFFSET UNITYSDK_OFFSET(0x21322C60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEMARKFRAMEBEGIN_OFFSET UNITYSDK_OFFSET(0x21322CF0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEMARKFRAMEEND_OFFSET UNITYSDK_OFFSET(0x21322D70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWXFORM_OFFSET UNITYSDK_OFFSET(0x21322DF0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWCAMERA_OFFSET UNITYSDK_OFFSET(0x21322EA0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWPOINTS_OFFSET UNITYSDK_OFFSET(0x21322F50)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWPOLYMESH_OFFSET UNITYSDK_OFFSET(0x21323000)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEXFORMWRITESAMPLE_OFFSET UNITYSDK_OFFSET(0x213230B0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AECAMERAWRITESAMPLE_OFFSET UNITYSDK_OFFSET(0x21323130)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPOLYMESHWRITESAMPLE_OFFSET UNITYSDK_OFFSET(0x213231B0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPOLYMESHADDFACESET_OFFSET UNITYSDK_OFFSET(0x21323230)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPOINTSWRITESAMPLE_OFFSET UNITYSDK_OFFSET(0x213232D0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWPROPERTY_OFFSET UNITYSDK_OFFSET(0x21323350)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEMARKFORCEINVISIBLE_OFFSET UNITYSDK_OFFSET(0x21323400)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITEARRAYSAMPLE_OFFSET UNITYSDK_OFFSET(0x21323480)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET UNITYSDK_OFFSET(0x21323510)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_2 UNITYSDK_OFFSET(0x21323590)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_3 UNITYSDK_OFFSET(0x21323610)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_4 UNITYSDK_OFFSET(0x21323690)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_5 UNITYSDK_OFFSET(0x21323710)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_6 UNITYSDK_OFFSET(0x21323790)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_7 UNITYSDK_OFFSET(0x21323810)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEGENERATEREMAPINDICES_OFFSET UNITYSDK_OFFSET(0x21323890)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEAPPLYMATRIXP_OFFSET UNITYSDK_OFFSET(0x21323930)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEAPPLYMATRIXV_OFFSET UNITYSDK_OFFSET(0x213239C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICLEARCONTEXTSWITHPATH_OFFSET UNITYSDK_OFFSET(0x21323A50)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTCREATE_OFFSET UNITYSDK_OFFSET(0x21323AF0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTDESTROY_OFFSET UNITYSDK_OFFSET(0x21323B70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTLOAD_OFFSET UNITYSDK_OFFSET(0x21323BF0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTSETCONFIG_OFFSET UNITYSDK_OFFSET(0x21323C90)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTIMESAMPLINGCOUNT_OFFSET UNITYSDK_OFFSET(0x21323D10)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTIMESAMPLING_OFFSET UNITYSDK_OFFSET(0x21323D90)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTIMERANGE_OFFSET UNITYSDK_OFFSET(0x21323E20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTOPOBJECT_OFFSET UNITYSDK_OFFSET(0x21323EB0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTUPDATESAMPLES_OFFSET UNITYSDK_OFFSET(0x21323F30)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMESAMPLINGGETSAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x21323FC0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMESAMPLINGGETTIME_OFFSET UNITYSDK_OFFSET(0x21324040)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMESAMPLINGGETRANGE_OFFSET UNITYSDK_OFFSET(0x213240C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETCONTEXT_OFFSET UNITYSDK_OFFSET(0x21324150)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETNUMCHILDREN_OFFSET UNITYSDK_OFFSET(0x213241D0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETCHILD_OFFSET UNITYSDK_OFFSET(0x21324250)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETPARENT_OFFSET UNITYSDK_OFFSET(0x213242E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTSETENABLED_OFFSET UNITYSDK_OFFSET(0x21324360)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETNAME_OFFSET UNITYSDK_OFFSET(0x213243E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETFULLNAME_OFFSET UNITYSDK_OFFSET(0x21324460)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASXFORM_OFFSET UNITYSDK_OFFSET(0x213244E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASCAMERA_OFFSET UNITYSDK_OFFSET(0x21324560)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASPOINTS_OFFSET UNITYSDK_OFFSET(0x213245E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASCURVES_OFFSET UNITYSDK_OFFSET(0x21324660)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASPOLYMESH_OFFSET UNITYSDK_OFFSET(0x213246E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASSUBD_OFFSET UNITYSDK_OFFSET(0x21324760)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAUPDATESAMPLE_OFFSET UNITYSDK_OFFSET(0x213247E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMASYNC_OFFSET UNITYSDK_OFFSET(0x21324860)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETSAMPLE_OFFSET UNITYSDK_OFFSET(0x213248E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAISCONSTANT_OFFSET UNITYSDK_OFFSET(0x21324960)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAISDATAUPDATED_OFFSET UNITYSDK_OFFSET(0x213249E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETNUMPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21324A60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETPROPERTYBYINDEX_OFFSET UNITYSDK_OFFSET(0x21324AE0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETPROPERTYBYNAME_OFFSET UNITYSDK_OFFSET(0x21324B70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSUMMARY_OFFSET UNITYSDK_OFFSET(0x21324C10)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISUBDGETSUMMARY_OFFSET UNITYSDK_OFFSET(0x21324C90)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSSETSORT_OFFSET UNITYSDK_OFFSET(0x21324D10)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSSETSORTBASEPOSITION_OFFSET UNITYSDK_OFFSET(0x21324D90)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSGETSUMMARY_OFFSET UNITYSDK_OFFSET(0x21324E20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICURVESGETSUMMARY_OFFSET UNITYSDK_OFFSET(0x21324EA0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIXFORMGETDATA_OFFSET UNITYSDK_OFFSET(0x21324F20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICAMERAGETDATA_OFFSET UNITYSDK_OFFSET(0x21324FA0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSAMPLESUMMARY_OFFSET UNITYSDK_OFFSET(0x21325020)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSPLITSUMMARIES_OFFSET UNITYSDK_OFFSET(0x213250A0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSUBMESHSUMMARIES_OFFSET UNITYSDK_OFFSET(0x21325130)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHFILLVERTEXBUFFER_OFFSET UNITYSDK_OFFSET(0x213251B0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSGETSAMPLESUMMARY_OFFSET UNITYSDK_OFFSET(0x21325240)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSFILLDATA_OFFSET UNITYSDK_OFFSET(0x213252C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICURVESGETSAMPLESUMMARY_OFFSET UNITYSDK_OFFSET(0x21325340)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICURVESFILLDATA_OFFSET UNITYSDK_OFFSET(0x213253C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPROPERTYGETNAME_OFFSET UNITYSDK_OFFSET(0x21325440)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPROPERTYGETTYPE_OFFSET UNITYSDK_OFFSET(0x213254C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPROPERTYGETDATA_OFFSET UNITYSDK_OFFSET(0x21325540)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMETOSAMPLESELECTOR_OFFSET UNITYSDK_OFFSET(0x2131C300)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICLEANUP_OFFSET UNITYSDK_OFFSET(0x21320D20)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct NativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47650u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_aeCreateContext = 0x213227E0u;
    static constexpr ::std::uintptr_t kRva_aeDestroyContext = 0x21322860u;
    static constexpr ::std::uintptr_t kRva_aiContextGetIsHDF5 = 0x213228E0u;
    static constexpr ::std::uintptr_t kRva_aiContextGetApplication = 0x21322960u;
    static constexpr ::std::uintptr_t kRva_aeSetConfig = 0x213229E0u;
    static constexpr ::std::uintptr_t kRva_aeOpenArchive = 0x21322AB0u;
    static constexpr ::std::uintptr_t kRva_aeGetTopObject = 0x21322B50u;
    static constexpr ::std::uintptr_t kRva_aeAddTimeSampling = 0x21322BD0u;
    static constexpr ::std::uintptr_t kRva_aeAddTime = 0x21322C60u;
    static constexpr ::std::uintptr_t kRva_aeMarkFrameBegin = 0x21322CF0u;
    static constexpr ::std::uintptr_t kRva_aeMarkFrameEnd = 0x21322D70u;
    static constexpr ::std::uintptr_t kRva_aeNewXform = 0x21322DF0u;
    static constexpr ::std::uintptr_t kRva_aeNewCamera = 0x21322EA0u;
    static constexpr ::std::uintptr_t kRva_aeNewPoints = 0x21322F50u;
    static constexpr ::std::uintptr_t kRva_aeNewPolyMesh = 0x21323000u;
    static constexpr ::std::uintptr_t kRva_aeXformWriteSample = 0x213230B0u;
    static constexpr ::std::uintptr_t kRva_aeCameraWriteSample = 0x21323130u;
    static constexpr ::std::uintptr_t kRva_aePolyMeshWriteSample = 0x213231B0u;
    static constexpr ::std::uintptr_t kRva_aePolyMeshAddFaceSet = 0x21323230u;
    static constexpr ::std::uintptr_t kRva_aePointsWriteSample = 0x213232D0u;
    static constexpr ::std::uintptr_t kRva_aeNewProperty = 0x21323350u;
    static constexpr ::std::uintptr_t kRva_aeMarkForceInvisible = 0x21323400u;
    static constexpr ::std::uintptr_t kRva_aePropertyWriteArraySample = 0x21323480u;
    static constexpr ::std::uintptr_t kRva_aePropertyWriteScalarSample = 0x21323510u;
    static constexpr ::std::uintptr_t kRva_aePropertyWriteScalarSample_2 = 0x21323590u;
    static constexpr ::std::uintptr_t kRva_aePropertyWriteScalarSample_3 = 0x21323610u;
    static constexpr ::std::uintptr_t kRva_aePropertyWriteScalarSample_4 = 0x21323690u;
    static constexpr ::std::uintptr_t kRva_aePropertyWriteScalarSample_5 = 0x21323710u;
    static constexpr ::std::uintptr_t kRva_aePropertyWriteScalarSample_6 = 0x21323790u;
    static constexpr ::std::uintptr_t kRva_aePropertyWriteScalarSample_7 = 0x21323810u;
    static constexpr ::std::uintptr_t kRva_aeGenerateRemapIndices = 0x21323890u;
    static constexpr ::std::uintptr_t kRva_aeApplyMatrixP = 0x21323930u;
    static constexpr ::std::uintptr_t kRva_aeApplyMatrixV = 0x213239C0u;
    static constexpr ::std::uintptr_t kRva_aiClearContextsWithPath = 0x21323A50u;
    static constexpr ::std::uintptr_t kRva_aiContextCreate = 0x21323AF0u;
    static constexpr ::std::uintptr_t kRva_aiContextDestroy = 0x21323B70u;
    static constexpr ::std::uintptr_t kRva_aiContextLoad = 0x21323BF0u;
    static constexpr ::std::uintptr_t kRva_aiContextSetConfig = 0x21323C90u;
    static constexpr ::std::uintptr_t kRva_aiContextGetTimeSamplingCount = 0x21323D10u;
    static constexpr ::std::uintptr_t kRva_aiContextGetTimeSampling = 0x21323D90u;
    static constexpr ::std::uintptr_t kRva_aiContextGetTimeRange = 0x21323E20u;
    static constexpr ::std::uintptr_t kRva_aiContextGetTopObject = 0x21323EB0u;
    static constexpr ::std::uintptr_t kRva_aiContextUpdateSamples = 0x21323F30u;
    static constexpr ::std::uintptr_t kRva_aiTimeSamplingGetSampleCount = 0x21323FC0u;
    static constexpr ::std::uintptr_t kRva_aiTimeSamplingGetTime = 0x21324040u;
    static constexpr ::std::uintptr_t kRva_aiTimeSamplingGetRange = 0x213240C0u;
    static constexpr ::std::uintptr_t kRva_aiObjectGetContext = 0x21324150u;
    static constexpr ::std::uintptr_t kRva_aiObjectGetNumChildren = 0x213241D0u;
    static constexpr ::std::uintptr_t kRva_aiObjectGetChild = 0x21324250u;
    static constexpr ::std::uintptr_t kRva_aiObjectGetParent = 0x213242E0u;
    static constexpr ::std::uintptr_t kRva_aiObjectSetEnabled = 0x21324360u;
    static constexpr ::std::uintptr_t kRva_aiObjectGetName = 0x213243E0u;
    static constexpr ::std::uintptr_t kRva_aiObjectGetFullName = 0x21324460u;
    static constexpr ::std::uintptr_t kRva_aiObjectAsXform = 0x213244E0u;
    static constexpr ::std::uintptr_t kRva_aiObjectAsCamera = 0x21324560u;
    static constexpr ::std::uintptr_t kRva_aiObjectAsPoints = 0x213245E0u;
    static constexpr ::std::uintptr_t kRva_aiObjectAsCurves = 0x21324660u;
    static constexpr ::std::uintptr_t kRva_aiObjectAsPolyMesh = 0x213246E0u;
    static constexpr ::std::uintptr_t kRva_aiObjectAsSubD = 0x21324760u;
    static constexpr ::std::uintptr_t kRva_aiSchemaUpdateSample = 0x213247E0u;
    static constexpr ::std::uintptr_t kRva_aiSchemaSync = 0x21324860u;
    static constexpr ::std::uintptr_t kRva_aiSchemaGetSample = 0x213248E0u;
    static constexpr ::std::uintptr_t kRva_aiSchemaIsConstant = 0x21324960u;
    static constexpr ::std::uintptr_t kRva_aiSchemaIsDataUpdated = 0x213249E0u;
    static constexpr ::std::uintptr_t kRva_aiSchemaGetNumProperties = 0x21324A60u;
    static constexpr ::std::uintptr_t kRva_aiSchemaGetPropertyByIndex = 0x21324AE0u;
    static constexpr ::std::uintptr_t kRva_aiSchemaGetPropertyByName = 0x21324B70u;
    static constexpr ::std::uintptr_t kRva_aiPolyMeshGetSummary = 0x21324C10u;
    static constexpr ::std::uintptr_t kRva_aiSubDGetSummary = 0x21324C90u;
    static constexpr ::std::uintptr_t kRva_aiPointsSetSort = 0x21324D10u;
    static constexpr ::std::uintptr_t kRva_aiPointsSetSortBasePosition = 0x21324D90u;
    static constexpr ::std::uintptr_t kRva_aiPointsGetSummary = 0x21324E20u;
    static constexpr ::std::uintptr_t kRva_aiCurvesGetSummary = 0x21324EA0u;
    static constexpr ::std::uintptr_t kRva_aiXformGetData = 0x21324F20u;
    static constexpr ::std::uintptr_t kRva_aiCameraGetData = 0x21324FA0u;
    static constexpr ::std::uintptr_t kRva_aiPolyMeshGetSampleSummary = 0x21325020u;
    static constexpr ::std::uintptr_t kRva_aiPolyMeshGetSplitSummaries = 0x213250A0u;
    static constexpr ::std::uintptr_t kRva_aiPolyMeshGetSubmeshSummaries = 0x21325130u;
    static constexpr ::std::uintptr_t kRva_aiPolyMeshFillVertexBuffer = 0x213251B0u;
    static constexpr ::std::uintptr_t kRva_aiPointsGetSampleSummary = 0x21325240u;
    static constexpr ::std::uintptr_t kRva_aiPointsFillData = 0x213252C0u;
    static constexpr ::std::uintptr_t kRva_aiCurvesGetSampleSummary = 0x21325340u;
    static constexpr ::std::uintptr_t kRva_aiCurvesFillData = 0x213253C0u;
    static constexpr ::std::uintptr_t kRva_aiPropertyGetName = 0x21325440u;
    static constexpr ::std::uintptr_t kRva_aiPropertyGetType = 0x213254C0u;
    static constexpr ::std::uintptr_t kRva_aiPropertyGetData = 0x21325540u;
    static constexpr ::std::uintptr_t kRva_aiTimeToSampleSelector = 0x2131C300u;
    static constexpr ::std::uintptr_t kRva_aiCleanup = 0x21320D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeMethods_TypeDefinitionIndex = 47650u;
#pragma pack(push, 1)
class NativeMethods : public ::Il2CppObject {
public:
    using aiXform = ::UnityEngine::Formats::Alembic::Sdk::NativeMethods__aiXform;
    using aiCamera = ::UnityEngine::Formats::Alembic::Sdk::NativeMethods__aiCamera;
    using aiPolyMesh = ::UnityEngine::Formats::Alembic::Sdk::NativeMethods__aiPolyMesh;
    using aiSubD = ::UnityEngine::Formats::Alembic::Sdk::NativeMethods__aiSubD;
    using aiPoints = ::UnityEngine::Formats::Alembic::Sdk::NativeMethods__aiPoints;
    using aiCurves = ::UnityEngine::Formats::Alembic::Sdk::NativeMethods__aiCurves;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_aeCreateContext = ::UnityEngine::Formats::Alembic::Sdk::aeContext (*)(const ::MethodInfo*);
    struct Hook_aeCreateContext { static constexpr ::std::uintptr_t rva = 0x213227E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeCreateContext"; using Fn = Fn_aeCreateContext; };
    static ::UnityEngine::Formats::Alembic::Sdk::aeContext aeCreateContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AECREATECONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeContext (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AECREATECONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_aeDestroyContext = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aeDestroyContext { static constexpr ::std::uintptr_t rva = 0x21322860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeDestroyContext"; using Fn = Fn_aeDestroyContext; };
    static ::System::Void aeDestroyContext(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEDESTROYCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEDESTROYCONTEXT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiContextGetIsHDF5 = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiContextGetIsHDF5 { static constexpr ::std::uintptr_t rva = 0x213228E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextGetIsHDF5"; using Fn = Fn_aiContextGetIsHDF5; };
    static ::System::Boolean aiContextGetIsHDF5(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETISHDF5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETISHDF5_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiContextGetApplication = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiContextGetApplication { static constexpr ::std::uintptr_t rva = 0x21322960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextGetApplication"; using Fn = Fn_aiContextGetApplication; };
    static ::System::IntPtr aiContextGetApplication(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETAPPLICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETAPPLICATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aeSetConfig = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::AlembicExportOptions*, const ::MethodInfo*);
    struct Hook_aeSetConfig { static constexpr ::std::uintptr_t rva = 0x213229E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeSetConfig"; using Fn = Fn_aeSetConfig; };
    static ::System::Void aeSetConfig(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::AlembicExportOptions* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AESETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::AlembicExportOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AESETCONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aeOpenArchive = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_aeOpenArchive { static constexpr ::std::uintptr_t rva = 0x21322AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeOpenArchive"; using Fn = Fn_aeOpenArchive; };
    static ::UnityEngine::Formats::Alembic::Sdk::Bool aeOpenArchive(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEOPENARCHIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEOPENARCHIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aeGetTopObject = ::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aeGetTopObject { static constexpr ::std::uintptr_t rva = 0x21322B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeGetTopObject"; using Fn = Fn_aeGetTopObject; };
    static ::UnityEngine::Formats::Alembic::Sdk::aeObject aeGetTopObject(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEGETTOPOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEGETTOPOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aeAddTimeSampling = ::System::Int32 (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_aeAddTimeSampling { static constexpr ::std::uintptr_t rva = 0x21322BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeAddTimeSampling"; using Fn = Fn_aeAddTimeSampling; };
    static ::System::Int32 aeAddTimeSampling(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEADDTIMESAMPLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEADDTIMESAMPLING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aeAddTime = ::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_aeAddTime { static constexpr ::std::uintptr_t rva = 0x21322C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeAddTime"; using Fn = Fn_aeAddTime; };
    static ::System::Void aeAddTime(::System::IntPtr a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEADDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEADDTIME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aeMarkFrameBegin = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aeMarkFrameBegin { static constexpr ::std::uintptr_t rva = 0x21322CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeMarkFrameBegin"; using Fn = Fn_aeMarkFrameBegin; };
    static ::System::Void aeMarkFrameBegin(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEMARKFRAMEBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEMARKFRAMEBEGIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_aeMarkFrameEnd = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aeMarkFrameEnd { static constexpr ::std::uintptr_t rva = 0x21322D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeMarkFrameEnd"; using Fn = Fn_aeMarkFrameEnd; };
    static ::System::Void aeMarkFrameEnd(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEMARKFRAMEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEMARKFRAMEEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_aeNewXform = ::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_aeNewXform { static constexpr ::std::uintptr_t rva = 0x21322DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeNewXform"; using Fn = Fn_aeNewXform; };
    static ::UnityEngine::Formats::Alembic::Sdk::aeObject aeNewXform(::System::IntPtr a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWXFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWXFORM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aeNewCamera = ::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_aeNewCamera { static constexpr ::std::uintptr_t rva = 0x21322EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeNewCamera"; using Fn = Fn_aeNewCamera; };
    static ::UnityEngine::Formats::Alembic::Sdk::aeObject aeNewCamera(::System::IntPtr a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWCAMERA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aeNewPoints = ::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_aeNewPoints { static constexpr ::std::uintptr_t rva = 0x21322F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeNewPoints"; using Fn = Fn_aeNewPoints; };
    static ::UnityEngine::Formats::Alembic::Sdk::aeObject aeNewPoints(::System::IntPtr a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWPOINTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aeNewPolyMesh = ::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_aeNewPolyMesh { static constexpr ::std::uintptr_t rva = 0x21323000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeNewPolyMesh"; using Fn = Fn_aeNewPolyMesh; };
    static ::UnityEngine::Formats::Alembic::Sdk::aeObject aeNewPolyMesh(::System::IntPtr a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWPOLYMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWPOLYMESH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aeXformWriteSample = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aeXformData*, const ::MethodInfo*);
    struct Hook_aeXformWriteSample { static constexpr ::std::uintptr_t rva = 0x213230B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeXformWriteSample"; using Fn = Fn_aeXformWriteSample; };
    static ::System::Void aeXformWriteSample(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aeXformData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEXFORMWRITESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aeXformData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEXFORMWRITESAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aeCameraWriteSample = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::CameraData*, const ::MethodInfo*);
    struct Hook_aeCameraWriteSample { static constexpr ::std::uintptr_t rva = 0x21323130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeCameraWriteSample"; using Fn = Fn_aeCameraWriteSample; };
    static ::System::Void aeCameraWriteSample(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::CameraData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AECAMERAWRITESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::CameraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AECAMERAWRITESAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aePolyMeshWriteSample = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aePolyMeshData*, const ::MethodInfo*);
    struct Hook_aePolyMeshWriteSample { static constexpr ::std::uintptr_t rva = 0x213231B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePolyMeshWriteSample"; using Fn = Fn_aePolyMeshWriteSample; };
    static ::System::Void aePolyMeshWriteSample(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aePolyMeshData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPOLYMESHWRITESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aePolyMeshData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPOLYMESHWRITESAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aePolyMeshAddFaceSet = ::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_aePolyMeshAddFaceSet { static constexpr ::std::uintptr_t rva = 0x21323230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePolyMeshAddFaceSet"; using Fn = Fn_aePolyMeshAddFaceSet; };
    static ::System::Int32 aePolyMeshAddFaceSet(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPOLYMESHADDFACESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPOLYMESHADDFACESET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aePointsWriteSample = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aePointsData*, const ::MethodInfo*);
    struct Hook_aePointsWriteSample { static constexpr ::std::uintptr_t rva = 0x213232D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePointsWriteSample"; using Fn = Fn_aePointsWriteSample; };
    static ::System::Void aePointsWriteSample(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aePointsData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPOINTSWRITESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aePointsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPOINTSWRITESAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aeNewProperty = ::UnityEngine::Formats::Alembic::Sdk::aeProperty (*)(::System::IntPtr, ::System::String*, ::UnityEngine::Formats::Alembic::Sdk::aePropertyType, const ::MethodInfo*);
    struct Hook_aeNewProperty { static constexpr ::std::uintptr_t rva = 0x21323350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeNewProperty"; using Fn = Fn_aeNewProperty; };
    static ::UnityEngine::Formats::Alembic::Sdk::aeProperty aeNewProperty(::System::IntPtr a1, ::System::String* a2, ::UnityEngine::Formats::Alembic::Sdk::aePropertyType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeProperty (*)(::System::IntPtr, ::System::String*, ::UnityEngine::Formats::Alembic::Sdk::aePropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AENEWPROPERTY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aeMarkForceInvisible = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aeMarkForceInvisible { static constexpr ::std::uintptr_t rva = 0x21323400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeMarkForceInvisible"; using Fn = Fn_aeMarkForceInvisible; };
    static ::System::Void aeMarkForceInvisible(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEMARKFORCEINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEMARKFORCEINVISIBLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_aePropertyWriteArraySample = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_aePropertyWriteArraySample { static constexpr ::std::uintptr_t rva = 0x21323480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePropertyWriteArraySample"; using Fn = Fn_aePropertyWriteArraySample; };
    static ::System::Void aePropertyWriteArraySample(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITEARRAYSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITEARRAYSAMPLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aePropertyWriteScalarSample = ::System::Void (*)(::System::IntPtr, ::System::Single*, const ::MethodInfo*);
    struct Hook_aePropertyWriteScalarSample { static constexpr ::std::uintptr_t rva = 0x21323510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePropertyWriteScalarSample"; using Fn = Fn_aePropertyWriteScalarSample; };
    static ::System::Void aePropertyWriteScalarSample(::System::IntPtr a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aePropertyWriteScalarSample_2 = ::System::Void (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*);
    struct Hook_aePropertyWriteScalarSample_2 { static constexpr ::std::uintptr_t rva = 0x21323590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePropertyWriteScalarSample"; using Fn = Fn_aePropertyWriteScalarSample_2; };
    static ::System::Void aePropertyWriteScalarSample_2(::System::IntPtr a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aePropertyWriteScalarSample_3 = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::Bool*, const ::MethodInfo*);
    struct Hook_aePropertyWriteScalarSample_3 { static constexpr ::std::uintptr_t rva = 0x21323610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePropertyWriteScalarSample"; using Fn = Fn_aePropertyWriteScalarSample_3; };
    static ::System::Void aePropertyWriteScalarSample_3(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::Bool* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::Bool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aePropertyWriteScalarSample_4 = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_aePropertyWriteScalarSample_4 { static constexpr ::std::uintptr_t rva = 0x21323690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePropertyWriteScalarSample"; using Fn = Fn_aePropertyWriteScalarSample_4; };
    static ::System::Void aePropertyWriteScalarSample_4(::System::IntPtr a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aePropertyWriteScalarSample_5 = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_aePropertyWriteScalarSample_5 { static constexpr ::std::uintptr_t rva = 0x21323710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePropertyWriteScalarSample"; using Fn = Fn_aePropertyWriteScalarSample_5; };
    static ::System::Void aePropertyWriteScalarSample_5(::System::IntPtr a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_5);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aePropertyWriteScalarSample_6 = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_aePropertyWriteScalarSample_6 { static constexpr ::std::uintptr_t rva = 0x21323790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePropertyWriteScalarSample"; using Fn = Fn_aePropertyWriteScalarSample_6; };
    static ::System::Void aePropertyWriteScalarSample_6(::System::IntPtr a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_6);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aePropertyWriteScalarSample_7 = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_aePropertyWriteScalarSample_7 { static constexpr ::std::uintptr_t rva = 0x21323810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aePropertyWriteScalarSample"; using Fn = Fn_aePropertyWriteScalarSample_7; };
    static ::System::Void aePropertyWriteScalarSample_7(::System::IntPtr a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEPROPERTYWRITESCALARSAMPLE_OFFSET_7);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aeGenerateRemapIndices = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_aeGenerateRemapIndices { static constexpr ::std::uintptr_t rva = 0x21323890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeGenerateRemapIndices"; using Fn = Fn_aeGenerateRemapIndices; };
    static ::System::Int32 aeGenerateRemapIndices(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEGENERATEREMAPINDICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEGENERATEREMAPINDICES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_aeApplyMatrixP = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_aeApplyMatrixP { static constexpr ::std::uintptr_t rva = 0x21323930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeApplyMatrixP"; using Fn = Fn_aeApplyMatrixP; };
    static ::System::Void aeApplyMatrixP(::System::IntPtr a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEAPPLYMATRIXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEAPPLYMATRIXP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aeApplyMatrixV = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_aeApplyMatrixV { static constexpr ::std::uintptr_t rva = 0x213239C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeApplyMatrixV"; using Fn = Fn_aeApplyMatrixV; };
    static ::System::Void aeApplyMatrixV(::System::IntPtr a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEAPPLYMATRIXV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AEAPPLYMATRIXV_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aiClearContextsWithPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_aiClearContextsWithPath { static constexpr ::std::uintptr_t rva = 0x21323A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiClearContextsWithPath"; using Fn = Fn_aiClearContextsWithPath; };
    static ::System::Void aiClearContextsWithPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICLEARCONTEXTSWITHPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICLEARCONTEXTSWITHPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiContextCreate = ::UnityEngine::Formats::Alembic::Sdk::aiContext (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_aiContextCreate { static constexpr ::std::uintptr_t rva = 0x21323AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextCreate"; using Fn = Fn_aiContextCreate; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiContext aiContextCreate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTCREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiContext (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiContextDestroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiContextDestroy { static constexpr ::std::uintptr_t rva = 0x21323B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextDestroy"; using Fn = Fn_aiContextDestroy; };
    static ::System::Void aiContextDestroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTDESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiContextLoad = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_aiContextLoad { static constexpr ::std::uintptr_t rva = 0x21323BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextLoad"; using Fn = Fn_aiContextLoad; };
    static ::UnityEngine::Formats::Alembic::Sdk::Bool aiContextLoad(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTLOAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiContextSetConfig = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiConfig*, const ::MethodInfo*);
    struct Hook_aiContextSetConfig { static constexpr ::std::uintptr_t rva = 0x21323C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextSetConfig"; using Fn = Fn_aiContextSetConfig; };
    static ::System::Void aiContextSetConfig(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTSETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTSETCONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiContextGetTimeSamplingCount = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiContextGetTimeSamplingCount { static constexpr ::std::uintptr_t rva = 0x21323D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextGetTimeSamplingCount"; using Fn = Fn_aiContextGetTimeSamplingCount; };
    static ::System::Int32 aiContextGetTimeSamplingCount(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTIMESAMPLINGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTIMESAMPLINGCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiContextGetTimeSampling = ::UnityEngine::Formats::Alembic::Sdk::aiTimeSampling (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_aiContextGetTimeSampling { static constexpr ::std::uintptr_t rva = 0x21323D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextGetTimeSampling"; using Fn = Fn_aiContextGetTimeSampling; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiTimeSampling aiContextGetTimeSampling(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTIMESAMPLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiTimeSampling (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTIMESAMPLING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiContextGetTimeRange = ::System::Void (*)(::System::IntPtr, ::System::Double*, ::System::Double*, const ::MethodInfo*);
    struct Hook_aiContextGetTimeRange { static constexpr ::std::uintptr_t rva = 0x21323E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextGetTimeRange"; using Fn = Fn_aiContextGetTimeRange; };
    static ::System::Void aiContextGetTimeRange(::System::IntPtr a1, ::System::Double* a2, ::System::Double* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTIMERANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Double*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTIMERANGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aiContextGetTopObject = ::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiContextGetTopObject { static constexpr ::std::uintptr_t rva = 0x21323EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextGetTopObject"; using Fn = Fn_aiContextGetTopObject; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiObject aiContextGetTopObject(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTOPOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTGETTOPOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiContextUpdateSamples = ::System::Void (*)(::System::IntPtr, ::System::Double, const ::MethodInfo*);
    struct Hook_aiContextUpdateSamples { static constexpr ::std::uintptr_t rva = 0x21323F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiContextUpdateSamples"; using Fn = Fn_aiContextUpdateSamples; };
    static ::System::Void aiContextUpdateSamples(::System::IntPtr a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTUPDATESAMPLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICONTEXTUPDATESAMPLES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiTimeSamplingGetSampleCount = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiTimeSamplingGetSampleCount { static constexpr ::std::uintptr_t rva = 0x21323FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiTimeSamplingGetSampleCount"; using Fn = Fn_aiTimeSamplingGetSampleCount; };
    static ::System::Int32 aiTimeSamplingGetSampleCount(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMESAMPLINGGETSAMPLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMESAMPLINGGETSAMPLECOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiTimeSamplingGetTime = ::System::Double (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_aiTimeSamplingGetTime { static constexpr ::std::uintptr_t rva = 0x21324040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiTimeSamplingGetTime"; using Fn = Fn_aiTimeSamplingGetTime; };
    static ::System::Double aiTimeSamplingGetTime(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMESAMPLINGGETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMESAMPLINGGETTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiTimeSamplingGetRange = ::System::Void (*)(::System::IntPtr, ::System::Double*, ::System::Double*, const ::MethodInfo*);
    struct Hook_aiTimeSamplingGetRange { static constexpr ::std::uintptr_t rva = 0x213240C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiTimeSamplingGetRange"; using Fn = Fn_aiTimeSamplingGetRange; };
    static ::System::Void aiTimeSamplingGetRange(::System::IntPtr a1, ::System::Double* a2, ::System::Double* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMESAMPLINGGETRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Double*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMESAMPLINGGETRANGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aiObjectGetContext = ::UnityEngine::Formats::Alembic::Sdk::aiContext (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectGetContext { static constexpr ::std::uintptr_t rva = 0x21324150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectGetContext"; using Fn = Fn_aiObjectGetContext; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiContext aiObjectGetContext(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiContext (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETCONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiObjectGetNumChildren = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectGetNumChildren { static constexpr ::std::uintptr_t rva = 0x213241D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectGetNumChildren"; using Fn = Fn_aiObjectGetNumChildren; };
    static ::System::Int32 aiObjectGetNumChildren(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETNUMCHILDREN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETNUMCHILDREN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiObjectGetChild = ::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_aiObjectGetChild { static constexpr ::std::uintptr_t rva = 0x21324250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectGetChild"; using Fn = Fn_aiObjectGetChild; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiObject aiObjectGetChild(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETCHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETCHILD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiObjectGetParent = ::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectGetParent { static constexpr ::std::uintptr_t rva = 0x213242E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectGetParent"; using Fn = Fn_aiObjectGetParent; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiObject aiObjectGetParent(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETPARENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiObjectSetEnabled = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_aiObjectSetEnabled { static constexpr ::std::uintptr_t rva = 0x21324360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectSetEnabled"; using Fn = Fn_aiObjectSetEnabled; };
    static ::System::Void aiObjectSetEnabled(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::Bool a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTSETENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTSETENABLED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiObjectGetName = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectGetName { static constexpr ::std::uintptr_t rva = 0x213243E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectGetName"; using Fn = Fn_aiObjectGetName; };
    static ::System::IntPtr aiObjectGetName(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiObjectGetFullName = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectGetFullName { static constexpr ::std::uintptr_t rva = 0x21324460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectGetFullName"; using Fn = Fn_aiObjectGetFullName; };
    static ::System::IntPtr aiObjectGetFullName(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETFULLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTGETFULLNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiObjectAsXform = ::UnityEngine::Formats::Alembic::Sdk::aiXform (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectAsXform { static constexpr ::std::uintptr_t rva = 0x213244E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectAsXform"; using Fn = Fn_aiObjectAsXform; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiXform aiObjectAsXform(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASXFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiXform (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASXFORM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiObjectAsCamera = ::UnityEngine::Formats::Alembic::Sdk::aiCamera (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectAsCamera { static constexpr ::std::uintptr_t rva = 0x21324560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectAsCamera"; using Fn = Fn_aiObjectAsCamera; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiCamera aiObjectAsCamera(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiCamera (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASCAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiObjectAsPoints = ::UnityEngine::Formats::Alembic::Sdk::aiPoints (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectAsPoints { static constexpr ::std::uintptr_t rva = 0x213245E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectAsPoints"; using Fn = Fn_aiObjectAsPoints; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiPoints aiObjectAsPoints(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiPoints (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASPOINTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiObjectAsCurves = ::UnityEngine::Formats::Alembic::Sdk::aiCurves (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectAsCurves { static constexpr ::std::uintptr_t rva = 0x21324660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectAsCurves"; using Fn = Fn_aiObjectAsCurves; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiCurves aiObjectAsCurves(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASCURVES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiCurves (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASCURVES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiObjectAsPolyMesh = ::UnityEngine::Formats::Alembic::Sdk::aiPolyMesh (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectAsPolyMesh { static constexpr ::std::uintptr_t rva = 0x213246E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectAsPolyMesh"; using Fn = Fn_aiObjectAsPolyMesh; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiPolyMesh aiObjectAsPolyMesh(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASPOLYMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiPolyMesh (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASPOLYMESH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiObjectAsSubD = ::UnityEngine::Formats::Alembic::Sdk::aiSubD (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiObjectAsSubD { static constexpr ::std::uintptr_t rva = 0x21324760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiObjectAsSubD"; using Fn = Fn_aiObjectAsSubD; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiSubD aiObjectAsSubD(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASSUBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSubD (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIOBJECTASSUBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiSchemaUpdateSample = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiSampleSelector*, const ::MethodInfo*);
    struct Hook_aiSchemaUpdateSample { static constexpr ::std::uintptr_t rva = 0x213247E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiSchemaUpdateSample"; using Fn = Fn_aiSchemaUpdateSample; };
    static ::System::Void aiSchemaUpdateSample(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiSampleSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAUPDATESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiSampleSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAUPDATESAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiSchemaSync = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiSchemaSync { static constexpr ::std::uintptr_t rva = 0x21324860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiSchemaSync"; using Fn = Fn_aiSchemaSync; };
    static ::System::Void aiSchemaSync(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMASYNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiSchemaGetSample = ::UnityEngine::Formats::Alembic::Sdk::aiSample (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiSchemaGetSample { static constexpr ::std::uintptr_t rva = 0x213248E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiSchemaGetSample"; using Fn = Fn_aiSchemaGetSample; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiSample aiSchemaGetSample(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETSAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSample (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETSAMPLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiSchemaIsConstant = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiSchemaIsConstant { static constexpr ::std::uintptr_t rva = 0x21324960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiSchemaIsConstant"; using Fn = Fn_aiSchemaIsConstant; };
    static ::UnityEngine::Formats::Alembic::Sdk::Bool aiSchemaIsConstant(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAISCONSTANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAISCONSTANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiSchemaIsDataUpdated = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiSchemaIsDataUpdated { static constexpr ::std::uintptr_t rva = 0x213249E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiSchemaIsDataUpdated"; using Fn = Fn_aiSchemaIsDataUpdated; };
    static ::UnityEngine::Formats::Alembic::Sdk::Bool aiSchemaIsDataUpdated(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAISDATAUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAISDATAUPDATED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiSchemaGetNumProperties = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiSchemaGetNumProperties { static constexpr ::std::uintptr_t rva = 0x21324A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiSchemaGetNumProperties"; using Fn = Fn_aiSchemaGetNumProperties; };
    static ::System::Int32 aiSchemaGetNumProperties(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETNUMPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETNUMPROPERTIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiSchemaGetPropertyByIndex = ::UnityEngine::Formats::Alembic::Sdk::aiProperty (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_aiSchemaGetPropertyByIndex { static constexpr ::std::uintptr_t rva = 0x21324AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiSchemaGetPropertyByIndex"; using Fn = Fn_aiSchemaGetPropertyByIndex; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiProperty aiSchemaGetPropertyByIndex(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETPROPERTYBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiProperty (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETPROPERTYBYINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiSchemaGetPropertyByName = ::UnityEngine::Formats::Alembic::Sdk::aiProperty (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_aiSchemaGetPropertyByName { static constexpr ::std::uintptr_t rva = 0x21324B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiSchemaGetPropertyByName"; using Fn = Fn_aiSchemaGetPropertyByName; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiProperty aiSchemaGetPropertyByName(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETPROPERTYBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiProperty (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISCHEMAGETPROPERTYBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiPolyMeshGetSummary = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSummary*, const ::MethodInfo*);
    struct Hook_aiPolyMeshGetSummary { static constexpr ::std::uintptr_t rva = 0x21324C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPolyMeshGetSummary"; using Fn = Fn_aiPolyMeshGetSummary; };
    static ::System::Void aiPolyMeshGetSummary(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSummary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSUMMARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiSubDGetSummary = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSummary*, const ::MethodInfo*);
    struct Hook_aiSubDGetSummary { static constexpr ::std::uintptr_t rva = 0x21324C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiSubDGetSummary"; using Fn = Fn_aiSubDGetSummary; };
    static ::System::Void aiSubDGetSummary(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSummary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISUBDGETSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AISUBDGETSUMMARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiPointsSetSort = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_aiPointsSetSort { static constexpr ::std::uintptr_t rva = 0x21324D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPointsSetSort"; using Fn = Fn_aiPointsSetSort; };
    static ::System::Void aiPointsSetSort(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::Bool a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSSETSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSSETSORT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiPointsSetSortBasePosition = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_aiPointsSetSortBasePosition { static constexpr ::std::uintptr_t rva = 0x21324D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPointsSetSortBasePosition"; using Fn = Fn_aiPointsSetSortBasePosition; };
    static ::System::Void aiPointsSetSortBasePosition(::System::IntPtr a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSSETSORTBASEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSSETSORTBASEPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiPointsGetSummary = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiPointsSummary*, const ::MethodInfo*);
    struct Hook_aiPointsGetSummary { static constexpr ::std::uintptr_t rva = 0x21324E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPointsGetSummary"; using Fn = Fn_aiPointsGetSummary; };
    static ::System::Void aiPointsGetSummary(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiPointsSummary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSGETSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiPointsSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSGETSUMMARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiCurvesGetSummary = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSummary*, const ::MethodInfo*);
    struct Hook_aiCurvesGetSummary { static constexpr ::std::uintptr_t rva = 0x21324EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiCurvesGetSummary"; using Fn = Fn_aiCurvesGetSummary; };
    static ::System::Void aiCurvesGetSummary(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSummary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICURVESGETSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICURVESGETSUMMARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiXformGetData = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiXformData*, const ::MethodInfo*);
    struct Hook_aiXformGetData { static constexpr ::std::uintptr_t rva = 0x21324F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiXformGetData"; using Fn = Fn_aiXformGetData; };
    static ::System::Void aiXformGetData(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiXformData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIXFORMGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiXformData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIXFORMGETDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiCameraGetData = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::CameraData*, const ::MethodInfo*);
    struct Hook_aiCameraGetData { static constexpr ::std::uintptr_t rva = 0x21324FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiCameraGetData"; using Fn = Fn_aiCameraGetData; };
    static ::System::Void aiCameraGetData(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::CameraData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICAMERAGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::CameraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICAMERAGETDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiPolyMeshGetSampleSummary = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSampleSummary*, const ::MethodInfo*);
    struct Hook_aiPolyMeshGetSampleSummary { static constexpr ::std::uintptr_t rva = 0x21325020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPolyMeshGetSampleSummary"; using Fn = Fn_aiPolyMeshGetSampleSummary; };
    static ::System::Void aiPolyMeshGetSampleSummary(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSampleSummary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSAMPLESUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSampleSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSAMPLESUMMARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiPolyMeshGetSplitSummaries = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiPolyMeshGetSplitSummaries { static constexpr ::std::uintptr_t rva = 0x213250A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPolyMeshGetSplitSummaries"; using Fn = Fn_aiPolyMeshGetSplitSummaries; };
    static ::System::Int32 aiPolyMeshGetSplitSummaries(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSPLITSUMMARIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSPLITSUMMARIES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiPolyMeshGetSubmeshSummaries = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiPolyMeshGetSubmeshSummaries { static constexpr ::std::uintptr_t rva = 0x21325130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPolyMeshGetSubmeshSummaries"; using Fn = Fn_aiPolyMeshGetSubmeshSummaries; };
    static ::System::Void aiPolyMeshGetSubmeshSummaries(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSUBMESHSUMMARIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHGETSUBMESHSUMMARIES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiPolyMeshFillVertexBuffer = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiPolyMeshFillVertexBuffer { static constexpr ::std::uintptr_t rva = 0x213251B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPolyMeshFillVertexBuffer"; using Fn = Fn_aiPolyMeshFillVertexBuffer; };
    static ::System::Void aiPolyMeshFillVertexBuffer(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHFILLVERTEXBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESHFILLVERTEXBUFFER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_aiPointsGetSampleSummary = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiPointsSampleSummary*, const ::MethodInfo*);
    struct Hook_aiPointsGetSampleSummary { static constexpr ::std::uintptr_t rva = 0x21325240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPointsGetSampleSummary"; using Fn = Fn_aiPointsGetSampleSummary; };
    static ::System::Void aiPointsGetSampleSummary(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiPointsSampleSummary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSGETSAMPLESUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiPointsSampleSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSGETSAMPLESUMMARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiPointsFillData = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiPointsFillData { static constexpr ::std::uintptr_t rva = 0x213252C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPointsFillData"; using Fn = Fn_aiPointsFillData; };
    static ::System::Void aiPointsFillData(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSFILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOINTSFILLDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiCurvesGetSampleSummary = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSampleSummary*, const ::MethodInfo*);
    struct Hook_aiCurvesGetSampleSummary { static constexpr ::std::uintptr_t rva = 0x21325340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiCurvesGetSampleSummary"; using Fn = Fn_aiCurvesGetSampleSummary; };
    static ::System::Void aiCurvesGetSampleSummary(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSampleSummary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICURVESGETSAMPLESUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSampleSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICURVESGETSAMPLESUMMARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiCurvesFillData = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiCurvesFillData { static constexpr ::std::uintptr_t rva = 0x213253C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiCurvesFillData"; using Fn = Fn_aiCurvesFillData; };
    static ::System::Void aiCurvesFillData(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICURVESFILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICURVESFILLDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiPropertyGetName = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiPropertyGetName { static constexpr ::std::uintptr_t rva = 0x21325440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPropertyGetName"; using Fn = Fn_aiPropertyGetName; };
    static ::System::IntPtr aiPropertyGetName(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPROPERTYGETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPROPERTYGETNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiPropertyGetType = ::UnityEngine::Formats::Alembic::Sdk::aiPropertyType (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_aiPropertyGetType { static constexpr ::std::uintptr_t rva = 0x213254C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPropertyGetType"; using Fn = Fn_aiPropertyGetType; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiPropertyType aiPropertyGetType(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPROPERTYGETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiPropertyType (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPROPERTYGETTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiPropertyGetData = ::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiPropertyData, const ::MethodInfo*);
    struct Hook_aiPropertyGetData { static constexpr ::std::uintptr_t rva = 0x21325540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiPropertyGetData"; using Fn = Fn_aiPropertyGetData; };
    static ::System::Void aiPropertyGetData(::System::IntPtr a1, ::UnityEngine::Formats::Alembic::Sdk::aiPropertyData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPROPERTYGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::Formats::Alembic::Sdk::aiPropertyData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPROPERTYGETDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_aiTimeToSampleSelector = ::UnityEngine::Formats::Alembic::Sdk::aiSampleSelector (*)(::System::Double, const ::MethodInfo*);
    struct Hook_aiTimeToSampleSelector { static constexpr ::std::uintptr_t rva = 0x2131C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiTimeToSampleSelector"; using Fn = Fn_aiTimeToSampleSelector; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiSampleSelector aiTimeToSampleSelector(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMETOSAMPLESELECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSampleSelector (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AITIMETOSAMPLESELECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_aiCleanup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_aiCleanup { static constexpr ::std::uintptr_t rva = 0x21320D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiCleanup"; using Fn = Fn_aiCleanup; };
    static ::System::Void aiCleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AICLEANUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeMethods) == 0x10, "NativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
