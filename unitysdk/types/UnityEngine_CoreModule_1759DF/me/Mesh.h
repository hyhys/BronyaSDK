#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_MESH_CTOR_OFFSET UNITYSDK_OFFSET(0x215A82A0)
#define UNITYENGINE_MESH_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x215A8290)
#define UNITYENGINE_MESH_FROMINSTANCEID_OFFSET UNITYSDK_OFFSET(0x215A82C0)
#define UNITYENGINE_MESH_SET_INDEXFORMAT_OFFSET UNITYSDK_OFFSET(0x215A82D0)
#define UNITYENGINE_MESH_GETINDEXSTARTIMPL_OFFSET UNITYSDK_OFFSET(0x215A82E0)
#define UNITYENGINE_MESH_GETINDEXCOUNTIMPL_OFFSET UNITYSDK_OFFSET(0x215A82F0)
#define UNITYENGINE_MESH_GETBASEVERTEXIMPL_OFFSET UNITYSDK_OFFSET(0x215A8300)
#define UNITYENGINE_MESH_GETTRIANGLESIMPL_OFFSET UNITYSDK_OFFSET(0x215A8310)
#define UNITYENGINE_MESH_GETINDICESIMPL_OFFSET UNITYSDK_OFFSET(0x215A8320)
#define UNITYENGINE_MESH_SETINDICESIMPL_OFFSET UNITYSDK_OFFSET(0x215A8330)
#define UNITYENGINE_MESH_SETINDICESNATIVEARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A8340)
#define UNITYENGINE_MESH_GETINDICESNONALLOCIMPL_OFFSET UNITYSDK_OFFSET(0x215A8350)
#define UNITYENGINE_MESH_PRINTERRORCANTACCESSCHANNEL_OFFSET UNITYSDK_OFFSET(0x215A8360)
#define UNITYENGINE_MESH_HASVERTEXATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x215A8370)
#define UNITYENGINE_MESH_GETVERTEXATTRIBUTEDIMENSION_OFFSET UNITYSDK_OFFSET(0x215A8380)
#define UNITYENGINE_MESH_GETVERTEXATTRIBUTEFORMAT_OFFSET UNITYSDK_OFFSET(0x215A8390)
#define UNITYENGINE_MESH_GETVERTEXATTRIBUTESTREAM_OFFSET UNITYSDK_OFFSET(0x215A83A0)
#define UNITYENGINE_MESH_GETVERTEXATTRIBUTEOFFSET_OFFSET UNITYSDK_OFFSET(0x215A83B0)
#define UNITYENGINE_MESH_SETARRAYFORCHANNELIMPL_OFFSET UNITYSDK_OFFSET(0x215A83C0)
#define UNITYENGINE_MESH_SETNATIVEARRAYFORCHANNELIMPL_OFFSET UNITYSDK_OFFSET(0x215A83D0)
#define UNITYENGINE_MESH_GETALLOCARRAYFROMCHANNELIMPL_OFFSET UNITYSDK_OFFSET(0x215A83E0)
#define UNITYENGINE_MESH_GETARRAYFROMCHANNELIMPL_OFFSET UNITYSDK_OFFSET(0x215A83F0)
#define UNITYENGINE_MESH_GETVERTEXBUFFERSTRIDE_OFFSET UNITYSDK_OFFSET(0x215A8400)
#define UNITYENGINE_MESH_GET_VERTEXBUFFERTARGET_OFFSET UNITYSDK_OFFSET(0x215A8410)
#define UNITYENGINE_MESH_SET_VERTEXBUFFERTARGET_OFFSET UNITYSDK_OFFSET(0x215A8420)
#define UNITYENGINE_MESH_GET_INDEXBUFFERTARGET_OFFSET UNITYSDK_OFFSET(0x215A8430)
#define UNITYENGINE_MESH_SET_INDEXBUFFERTARGET_OFFSET UNITYSDK_OFFSET(0x215A8440)
#define UNITYENGINE_MESH_GET_BLENDSHAPECOUNT_OFFSET UNITYSDK_OFFSET(0x215A8450)
#define UNITYENGINE_MESH_GETBLENDSHAPENAME_OFFSET UNITYSDK_OFFSET(0x215A8460)
#define UNITYENGINE_MESH_GETBLENDSHAPEINDEX_OFFSET UNITYSDK_OFFSET(0x215A8470)
#define UNITYENGINE_MESH_USEOPTIMIZEDVERTEXDATAIMPL_OFFSET UNITYSDK_OFFSET(0x215A8480)
#define UNITYENGINE_MESH_HASBONEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x215A8490)
#define UNITYENGINE_MESH_GETBONEWEIGHTSIMPL_OFFSET UNITYSDK_OFFSET(0x215A84A0)
#define UNITYENGINE_MESH_GETBONEWEIGHTSNONALLOCIMPL_OFFSET UNITYSDK_OFFSET(0x215A84B0)
#define UNITYENGINE_MESH_GET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x215A84C0)
#define UNITYENGINE_MESH_GET_CANACCESS_OFFSET UNITYSDK_OFFSET(0x215A84D0)
#define UNITYENGINE_MESH_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x215A84E0)
#define UNITYENGINE_MESH_GET_SUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0x215A84F0)
#define UNITYENGINE_MESH_SET_SUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0x215A8500)
#define UNITYENGINE_MESH_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x215A8510)
#define UNITYENGINE_MESH_SET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x215A8570)
#define UNITYENGINE_MESH_CLEARIMPL_OFFSET UNITYSDK_OFFSET(0x215A8590)
#define UNITYENGINE_MESH_RECALCULATEBOUNDSIMPL_OFFSET UNITYSDK_OFFSET(0x215A85A0)
#define UNITYENGINE_MESH_RECALCULATENORMALSIMPL_OFFSET UNITYSDK_OFFSET(0x215A85B0)
#define UNITYENGINE_MESH_RECALCULATETANGENTSIMPL_OFFSET UNITYSDK_OFFSET(0x215A85C0)
#define UNITYENGINE_MESH_MARKDYNAMICIMPL_OFFSET UNITYSDK_OFFSET(0x215A85D0)
#define UNITYENGINE_MESH_UPLOADMESHDATAIMPL_OFFSET UNITYSDK_OFFSET(0x215A85E0)
#define UNITYENGINE_MESH_GETTOPOLOGYIMPL_OFFSET UNITYSDK_OFFSET(0x215A85F0)
#define UNITYENGINE_MESH_COMBINEMESHESIMPL_OFFSET UNITYSDK_OFFSET(0x215A8600)
#define UNITYENGINE_MESH_OPTIMIZEIMPL_OFFSET UNITYSDK_OFFSET(0x215A8610)
#define UNITYENGINE_MESH_GETUVCHANNEL_OFFSET UNITYSDK_OFFSET(0x215A8620)
#define UNITYENGINE_MESH_DEFAULTDIMENSIONFORCHANNEL_OFFSET UNITYSDK_OFFSET(0x215A8670)
#define UNITYENGINE_MESH_SETSIZEDARRAYFORCHANNEL_OFFSET UNITYSDK_OFFSET(0x215A86E0)
#define UNITYENGINE_MESH_SETSIZEDNATIVEARRAYFORCHANNEL_OFFSET UNITYSDK_OFFSET(0x215A8900)
#define UNITYENGINE_MESH_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0x215A8B00)
#define UNITYENGINE_MESH_SET_VERTICES_OFFSET UNITYSDK_OFFSET(0x215A8B90)
#define UNITYENGINE_MESH_GET_NORMALS_OFFSET UNITYSDK_OFFSET(0x215A8CD0)
#define UNITYENGINE_MESH_SET_NORMALS_OFFSET UNITYSDK_OFFSET(0x215A8D70)
#define UNITYENGINE_MESH_GET_TANGENTS_OFFSET UNITYSDK_OFFSET(0x215A8EB0)
#define UNITYENGINE_MESH_SET_TANGENTS_OFFSET UNITYSDK_OFFSET(0x215A8F50)
#define UNITYENGINE_MESH_GET_UV_OFFSET UNITYSDK_OFFSET(0x215A9090)
#define UNITYENGINE_MESH_SET_UV_OFFSET UNITYSDK_OFFSET(0x215A9130)
#define UNITYENGINE_MESH_GET_UV2_OFFSET UNITYSDK_OFFSET(0x215A9270)
#define UNITYENGINE_MESH_SET_UV2_OFFSET UNITYSDK_OFFSET(0x215A9310)
#define UNITYENGINE_MESH_GET_UV3_OFFSET UNITYSDK_OFFSET(0x215A9450)
#define UNITYENGINE_MESH_SET_UV3_OFFSET UNITYSDK_OFFSET(0x215A94F0)
#define UNITYENGINE_MESH_GET_UV4_OFFSET UNITYSDK_OFFSET(0x215A9630)
#define UNITYENGINE_MESH_GET_UV5_OFFSET UNITYSDK_OFFSET(0x215A96D0)
#define UNITYENGINE_MESH_GET_UV6_OFFSET UNITYSDK_OFFSET(0x215A9770)
#define UNITYENGINE_MESH_GET_UV7_OFFSET UNITYSDK_OFFSET(0x215A9810)
#define UNITYENGINE_MESH_GET_UV8_OFFSET UNITYSDK_OFFSET(0x215A98B0)
#define UNITYENGINE_MESH_GET_COLORS_OFFSET UNITYSDK_OFFSET(0x215A9950)
#define UNITYENGINE_MESH_SET_COLORS_OFFSET UNITYSDK_OFFSET(0x215A99F0)
#define UNITYENGINE_MESH_GET_COLORS32_OFFSET UNITYSDK_OFFSET(0x215A9B30)
#define UNITYENGINE_MESH_SET_COLORS32_OFFSET UNITYSDK_OFFSET(0x215A9BD0)
#define UNITYENGINE_MESH_GETVERTICES_OFFSET UNITYSDK_OFFSET(0x215A9D10)
#define UNITYENGINE_MESH_SETVERTICES_OFFSET UNITYSDK_OFFSET(0x215A9DB0)
#define UNITYENGINE_MESH_SETVERTICES_OFFSET_2 UNITYSDK_OFFSET(0x215A9E10)
#define UNITYENGINE_MESH_SETVERTICES_OFFSET_3 UNITYSDK_OFFSET(0x215A9E70)
#define UNITYENGINE_MESH_SETVERTICES_OFFSET_4 UNITYSDK_OFFSET(0x215A9EE0)
#define UNITYENGINE_MESH_SETVERTICES_OFFSET_5 UNITYSDK_OFFSET(0x215AA260)
#define UNITYENGINE_MESH_GETNORMALS_OFFSET UNITYSDK_OFFSET(0x215AA3C0)
#define UNITYENGINE_MESH_SETNORMALS_OFFSET UNITYSDK_OFFSET(0x215AA460)
#define UNITYENGINE_MESH_SETNORMALS_OFFSET_2 UNITYSDK_OFFSET(0x215AA4D0)
#define UNITYENGINE_MESH_SETNORMALS_OFFSET_3 UNITYSDK_OFFSET(0x215AA530)
#define UNITYENGINE_MESH_SETNORMALS_OFFSET_4 UNITYSDK_OFFSET(0x215AA5B0)
#define UNITYENGINE_MESH_SETNORMALS_OFFSET_5 UNITYSDK_OFFSET(0x215AA620)
#define UNITYENGINE_MESH_SETNORMALS_OFFSET_6 UNITYSDK_OFFSET(0x215AA890)
#define UNITYENGINE_MESH_SETTANGENTS_OFFSET UNITYSDK_OFFSET(0x215AA9F0)
#define UNITYENGINE_MESH_SETTANGENTS_OFFSET_2 UNITYSDK_OFFSET(0x215AAA60)
#define UNITYENGINE_MESH_SETTANGENTS_OFFSET_3 UNITYSDK_OFFSET(0x215AAAC0)
#define UNITYENGINE_MESH_SETTANGENTS_OFFSET_4 UNITYSDK_OFFSET(0x215AAB40)
#define UNITYENGINE_MESH_SETTANGENTS_OFFSET_5 UNITYSDK_OFFSET(0x215AABB0)
#define UNITYENGINE_MESH_SETTANGENTS_OFFSET_6 UNITYSDK_OFFSET(0x215AAE20)
#define UNITYENGINE_MESH_GETCOLORS_OFFSET UNITYSDK_OFFSET(0x215AAF80)
#define UNITYENGINE_MESH_SETCOLORS_OFFSET UNITYSDK_OFFSET(0x215AB020)
#define UNITYENGINE_MESH_SETCOLORS_OFFSET_2 UNITYSDK_OFFSET(0x215AB090)
#define UNITYENGINE_MESH_SETCOLORS_OFFSET_3 UNITYSDK_OFFSET(0x215AB0F0)
#define UNITYENGINE_MESH_SETCOLORS_OFFSET_4 UNITYSDK_OFFSET(0x215AB360)
#define UNITYENGINE_MESH_GETCOLORS_OFFSET_2 UNITYSDK_OFFSET(0x215AB4C0)
#define UNITYENGINE_MESH_SETCOLORS_OFFSET_5 UNITYSDK_OFFSET(0x215AB5F0)
#define UNITYENGINE_MESH_SETCOLORS_OFFSET_6 UNITYSDK_OFFSET(0x215AB660)
#define UNITYENGINE_MESH_SETCOLORS_OFFSET_7 UNITYSDK_OFFSET(0x215AB6C0)
#define UNITYENGINE_MESH_SETCOLORS_OFFSET_8 UNITYSDK_OFFSET(0x215AB740)
#define UNITYENGINE_MESH_SETCOLORS_OFFSET_9 UNITYSDK_OFFSET(0x215AB7B0)
#define UNITYENGINE_MESH_SETUVS_OFFSET UNITYSDK_OFFSET(0x215AB920)
#define UNITYENGINE_MESH_SETUVS_OFFSET_2 UNITYSDK_OFFSET(0x215AB9A0)
#define UNITYENGINE_MESH_SETUVS_OFFSET_3 UNITYSDK_OFFSET(0x215ABA20)
#define UNITYENGINE_MESH_SETUVS_OFFSET_4 UNITYSDK_OFFSET(0x215AB960)
#define UNITYENGINE_MESH_SETUVS_OFFSET_5 UNITYSDK_OFFSET(0x215AB9E0)
#define UNITYENGINE_MESH_SETUVS_OFFSET_6 UNITYSDK_OFFSET(0x215ABA60)
#define UNITYENGINE_MESH_SETUVS_OFFSET_7 UNITYSDK_OFFSET(0x215ABAA0)
#define UNITYENGINE_MESH_SETUVS_OFFSET_8 UNITYSDK_OFFSET(0x215ABB00)
#define UNITYENGINE_MESH_SETUVSIMPL_OFFSET_3 UNITYSDK_OFFSET(0x215ABB40)
#define UNITYENGINE_MESH_SETUVS_OFFSET_9 UNITYSDK_OFFSET(0x215ABD20)
#define UNITYENGINE_MESH_SETUVS_OFFSET_10 UNITYSDK_OFFSET(0x215ABF60)
#define UNITYENGINE_MESH_SETUVS_OFFSET_11 UNITYSDK_OFFSET(0x215ABF30)
#define UNITYENGINE_MESH_SETUVS_OFFSET_12 UNITYSDK_OFFSET(0x215AC170)
#define UNITYENGINE_MESH_SETUVS_OFFSET_13 UNITYSDK_OFFSET(0x215AC1A0)
#define UNITYENGINE_MESH_GETUVS_OFFSET UNITYSDK_OFFSET(0x215AC1D0)
#define UNITYENGINE_MESH_GETUVS_OFFSET_2 UNITYSDK_OFFSET(0x215AC1F0)
#define UNITYENGINE_MESH_GETUVS_OFFSET_3 UNITYSDK_OFFSET(0x215AC210)
#define UNITYENGINE_MESH_PRINTERRORCANTACCESSINDICES_OFFSET UNITYSDK_OFFSET(0x215AC230)
#define UNITYENGINE_MESH_CHECKCANACCESSSUBMESH_OFFSET UNITYSDK_OFFSET(0x215AC310)
#define UNITYENGINE_MESH_CHECKCANACCESSSUBMESHTRIANGLES_OFFSET UNITYSDK_OFFSET(0x215AC4E0)
#define UNITYENGINE_MESH_CHECKCANACCESSSUBMESHINDICES_OFFSET UNITYSDK_OFFSET(0x215AC4F0)
#define UNITYENGINE_MESH_GET_TRIANGLES_OFFSET UNITYSDK_OFFSET(0x215AC500)
#define UNITYENGINE_MESH_SET_TRIANGLES_OFFSET UNITYSDK_OFFSET(0x215AC610)
#define UNITYENGINE_MESH_GETTRIANGLES_OFFSET UNITYSDK_OFFSET(0x215AC9C0)
#define UNITYENGINE_MESH_GETTRIANGLES_OFFSET_2 UNITYSDK_OFFSET(0x215ACA10)
#define UNITYENGINE_MESH_GETINDICES_OFFSET UNITYSDK_OFFSET(0x215ACA60)
#define UNITYENGINE_MESH_GETINDICES_OFFSET_2 UNITYSDK_OFFSET(0x215ACAB0)
#define UNITYENGINE_MESH_GETINDICES_OFFSET_3 UNITYSDK_OFFSET(0x215ACB00)
#define UNITYENGINE_MESH_GETINDICES_OFFSET_4 UNITYSDK_OFFSET(0x215ACB10)
#define UNITYENGINE_MESH_GETINDEXSTART_OFFSET UNITYSDK_OFFSET(0x215ACCF0)
#define UNITYENGINE_MESH_GETINDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x215ACC90)
#define UNITYENGINE_MESH_GETBASEVERTEX_OFFSET UNITYSDK_OFFSET(0x215ACD50)
#define UNITYENGINE_MESH_CHECKINDICESARRAYRANGE_OFFSET UNITYSDK_OFFSET(0x215ACDB0)
#define UNITYENGINE_MESH_SETTRIANGLESIMPL_OFFSET UNITYSDK_OFFSET(0x215AC930)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET UNITYSDK_OFFSET(0x215ACF30)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET_2 UNITYSDK_OFFSET(0x215AD430)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET_3 UNITYSDK_OFFSET(0x215AD1B0)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET_4 UNITYSDK_OFFSET(0x215AD6B0)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET_5 UNITYSDK_OFFSET(0x215AD830)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET_6 UNITYSDK_OFFSET(0x215AD980)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET_7 UNITYSDK_OFFSET(0x215AD8D0)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET_8 UNITYSDK_OFFSET(0x215ADA20)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET_9 UNITYSDK_OFFSET(0x215ADAE0)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET_10 UNITYSDK_OFFSET(0x215ADB00)
#define UNITYENGINE_MESH_SETTRIANGLES_OFFSET_11 UNITYSDK_OFFSET(0x215ADBC0)
#define UNITYENGINE_MESH_SETINDICES_OFFSET UNITYSDK_OFFSET(0x215ADC80)
#define UNITYENGINE_MESH_SETINDICES_OFFSET_2 UNITYSDK_OFFSET(0x215AE190)
#define UNITYENGINE_MESH_SETINDICES_OFFSET_3 UNITYSDK_OFFSET(0x215ADF00)
#define UNITYENGINE_MESH_SETINDICES_OFFSET_4 UNITYSDK_OFFSET(0x215AE420)
#define UNITYENGINE_MESH_SETINDICES_OFFSET_7 UNITYSDK_OFFSET(0x215AE5B0)
#define UNITYENGINE_MESH_SETINDICES_OFFSET_8 UNITYSDK_OFFSET(0x215AE660)
#define UNITYENGINE_MESH_GETBONEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x215AE710)
#define UNITYENGINE_MESH_GET_BONEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x215AE850)
#define UNITYENGINE_MESH_CLEAR_OFFSET UNITYSDK_OFFSET(0x215AE860)
#define UNITYENGINE_MESH_CLEAR_OFFSET_2 UNITYSDK_OFFSET(0x215AE870)
#define UNITYENGINE_MESH_RECALCULATEBOUNDS_OFFSET UNITYSDK_OFFSET(0x215AE880)
#define UNITYENGINE_MESH_RECALCULATENORMALS_OFFSET UNITYSDK_OFFSET(0x215AE950)
#define UNITYENGINE_MESH_RECALCULATETANGENTS_OFFSET UNITYSDK_OFFSET(0x215AEA20)
#define UNITYENGINE_MESH_MARKDYNAMIC_OFFSET UNITYSDK_OFFSET(0x215AEB10)
#define UNITYENGINE_MESH_UPLOADMESHDATA_OFFSET UNITYSDK_OFFSET(0x215AEB40)
#define UNITYENGINE_MESH_OPTIMIZE_OFFSET UNITYSDK_OFFSET(0x215AEB80)
#define UNITYENGINE_MESH_USEOPTIMIZEDVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x215AEC50)
#define UNITYENGINE_MESH_GETTOPOLOGY_OFFSET UNITYSDK_OFFSET(0x215AECA0)
#define UNITYENGINE_MESH_COMBINEMESHES_OFFSET UNITYSDK_OFFSET(0x215AED80)
#define UNITYENGINE_MESH_COMBINEMESHES_OFFSET_2 UNITYSDK_OFFSET(0x215AEDA0)
#define UNITYENGINE_MESH_GETFIRSTVERTEX_OFFSET UNITYSDK_OFFSET(0x215AEDC0)
#define UNITYENGINE_MESH_GET_BOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8560)
#define UNITYENGINE_MESH_SET_BOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8580)

namespace UnityEngine {
namespace offsets {
struct Mesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4192u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215A82A0u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x215A8290u;
    static constexpr ::std::uintptr_t kRva_FromInstanceID = 0x215A82C0u;
    static constexpr ::std::uintptr_t kRva_set_indexFormat = 0x215A82D0u;
    static constexpr ::std::uintptr_t kRva_GetIndexStartImpl = 0x215A82E0u;
    static constexpr ::std::uintptr_t kRva_GetIndexCountImpl = 0x215A82F0u;
    static constexpr ::std::uintptr_t kRva_GetBaseVertexImpl = 0x215A8300u;
    static constexpr ::std::uintptr_t kRva_GetTrianglesImpl = 0x215A8310u;
    static constexpr ::std::uintptr_t kRva_GetIndicesImpl = 0x215A8320u;
    static constexpr ::std::uintptr_t kRva_SetIndicesImpl = 0x215A8330u;
    static constexpr ::std::uintptr_t kRva_SetIndicesNativeArrayImpl = 0x215A8340u;
    static constexpr ::std::uintptr_t kRva_GetIndicesNonAllocImpl = 0x215A8350u;
    static constexpr ::std::uintptr_t kRva_PrintErrorCantAccessChannel = 0x215A8360u;
    static constexpr ::std::uintptr_t kRva_HasVertexAttribute = 0x215A8370u;
    static constexpr ::std::uintptr_t kRva_GetVertexAttributeDimension = 0x215A8380u;
    static constexpr ::std::uintptr_t kRva_GetVertexAttributeFormat = 0x215A8390u;
    static constexpr ::std::uintptr_t kRva_GetVertexAttributeStream = 0x215A83A0u;
    static constexpr ::std::uintptr_t kRva_GetVertexAttributeOffset = 0x215A83B0u;
    static constexpr ::std::uintptr_t kRva_SetArrayForChannelImpl = 0x215A83C0u;
    static constexpr ::std::uintptr_t kRva_SetNativeArrayForChannelImpl = 0x215A83D0u;
    static constexpr ::std::uintptr_t kRva_GetAllocArrayFromChannelImpl = 0x215A83E0u;
    static constexpr ::std::uintptr_t kRva_GetArrayFromChannelImpl = 0x215A83F0u;
    static constexpr ::std::uintptr_t kRva_GetVertexBufferStride = 0x215A8400u;
    static constexpr ::std::uintptr_t kRva_get_vertexBufferTarget = 0x215A8410u;
    static constexpr ::std::uintptr_t kRva_set_vertexBufferTarget = 0x215A8420u;
    static constexpr ::std::uintptr_t kRva_get_indexBufferTarget = 0x215A8430u;
    static constexpr ::std::uintptr_t kRva_set_indexBufferTarget = 0x215A8440u;
    static constexpr ::std::uintptr_t kRva_get_blendShapeCount = 0x215A8450u;
    static constexpr ::std::uintptr_t kRva_GetBlendShapeName = 0x215A8460u;
    static constexpr ::std::uintptr_t kRva_GetBlendShapeIndex = 0x215A8470u;
    static constexpr ::std::uintptr_t kRva_UseOptimizedVertexDataImpl = 0x215A8480u;
    static constexpr ::std::uintptr_t kRva_HasBoneWeights = 0x215A8490u;
    static constexpr ::std::uintptr_t kRva_GetBoneWeightsImpl = 0x215A84A0u;
    static constexpr ::std::uintptr_t kRva_GetBoneWeightsNonAllocImpl = 0x215A84B0u;
    static constexpr ::std::uintptr_t kRva_get_isReadable = 0x215A84C0u;
    static constexpr ::std::uintptr_t kRva_get_canAccess = 0x215A84D0u;
    static constexpr ::std::uintptr_t kRva_get_vertexCount = 0x215A84E0u;
    static constexpr ::std::uintptr_t kRva_get_subMeshCount = 0x215A84F0u;
    static constexpr ::std::uintptr_t kRva_set_subMeshCount = 0x215A8500u;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0x215A8510u;
    static constexpr ::std::uintptr_t kRva_set_bounds = 0x215A8570u;
    static constexpr ::std::uintptr_t kRva_ClearImpl = 0x215A8590u;
    static constexpr ::std::uintptr_t kRva_RecalculateBoundsImpl = 0x215A85A0u;
    static constexpr ::std::uintptr_t kRva_RecalculateNormalsImpl = 0x215A85B0u;
    static constexpr ::std::uintptr_t kRva_RecalculateTangentsImpl = 0x215A85C0u;
    static constexpr ::std::uintptr_t kRva_MarkDynamicImpl = 0x215A85D0u;
    static constexpr ::std::uintptr_t kRva_UploadMeshDataImpl = 0x215A85E0u;
    static constexpr ::std::uintptr_t kRva_GetTopologyImpl = 0x215A85F0u;
    static constexpr ::std::uintptr_t kRva_CombineMeshesImpl = 0x215A8600u;
    static constexpr ::std::uintptr_t kRva_OptimizeImpl = 0x215A8610u;
    static constexpr ::std::uintptr_t kRva_GetUVChannel = 0x215A8620u;
    static constexpr ::std::uintptr_t kRva_DefaultDimensionForChannel = 0x215A8670u;
    static constexpr ::std::uintptr_t kRva_SetSizedArrayForChannel = 0x215A86E0u;
    static constexpr ::std::uintptr_t kRva_SetSizedNativeArrayForChannel = 0x215A8900u;
    static constexpr ::std::uintptr_t kRva_get_vertices = 0x215A8B00u;
    static constexpr ::std::uintptr_t kRva_set_vertices = 0x215A8B90u;
    static constexpr ::std::uintptr_t kRva_get_normals = 0x215A8CD0u;
    static constexpr ::std::uintptr_t kRva_set_normals = 0x215A8D70u;
    static constexpr ::std::uintptr_t kRva_get_tangents = 0x215A8EB0u;
    static constexpr ::std::uintptr_t kRva_set_tangents = 0x215A8F50u;
    static constexpr ::std::uintptr_t kRva_get_uv = 0x215A9090u;
    static constexpr ::std::uintptr_t kRva_set_uv = 0x215A9130u;
    static constexpr ::std::uintptr_t kRva_get_uv2 = 0x215A9270u;
    static constexpr ::std::uintptr_t kRva_set_uv2 = 0x215A9310u;
    static constexpr ::std::uintptr_t kRva_get_uv3 = 0x215A9450u;
    static constexpr ::std::uintptr_t kRva_set_uv3 = 0x215A94F0u;
    static constexpr ::std::uintptr_t kRva_get_uv4 = 0x215A9630u;
    static constexpr ::std::uintptr_t kRva_get_uv5 = 0x215A96D0u;
    static constexpr ::std::uintptr_t kRva_get_uv6 = 0x215A9770u;
    static constexpr ::std::uintptr_t kRva_get_uv7 = 0x215A9810u;
    static constexpr ::std::uintptr_t kRva_get_uv8 = 0x215A98B0u;
    static constexpr ::std::uintptr_t kRva_get_colors = 0x215A9950u;
    static constexpr ::std::uintptr_t kRva_set_colors = 0x215A99F0u;
    static constexpr ::std::uintptr_t kRva_get_colors32 = 0x215A9B30u;
    static constexpr ::std::uintptr_t kRva_set_colors32 = 0x215A9BD0u;
    static constexpr ::std::uintptr_t kRva_GetVertices = 0x215A9D10u;
    static constexpr ::std::uintptr_t kRva_SetVertices = 0x215A9DB0u;
    static constexpr ::std::uintptr_t kRva_SetVertices_2 = 0x215A9E10u;
    static constexpr ::std::uintptr_t kRva_SetVertices_3 = 0x215A9E70u;
    static constexpr ::std::uintptr_t kRva_SetVertices_4 = 0x215A9EE0u;
    static constexpr ::std::uintptr_t kRva_SetVertices_5 = 0x215AA260u;
    static constexpr ::std::uintptr_t kRva_GetNormals = 0x215AA3C0u;
    static constexpr ::std::uintptr_t kRva_SetNormals = 0x215AA460u;
    static constexpr ::std::uintptr_t kRva_SetNormals_2 = 0x215AA4D0u;
    static constexpr ::std::uintptr_t kRva_SetNormals_3 = 0x215AA530u;
    static constexpr ::std::uintptr_t kRva_SetNormals_4 = 0x215AA5B0u;
    static constexpr ::std::uintptr_t kRva_SetNormals_5 = 0x215AA620u;
    static constexpr ::std::uintptr_t kRva_SetNormals_6 = 0x215AA890u;
    static constexpr ::std::uintptr_t kRva_SetTangents = 0x215AA9F0u;
    static constexpr ::std::uintptr_t kRva_SetTangents_2 = 0x215AAA60u;
    static constexpr ::std::uintptr_t kRva_SetTangents_3 = 0x215AAAC0u;
    static constexpr ::std::uintptr_t kRva_SetTangents_4 = 0x215AAB40u;
    static constexpr ::std::uintptr_t kRva_SetTangents_5 = 0x215AABB0u;
    static constexpr ::std::uintptr_t kRva_SetTangents_6 = 0x215AAE20u;
    static constexpr ::std::uintptr_t kRva_GetColors = 0x215AAF80u;
    static constexpr ::std::uintptr_t kRva_SetColors = 0x215AB020u;
    static constexpr ::std::uintptr_t kRva_SetColors_2 = 0x215AB090u;
    static constexpr ::std::uintptr_t kRva_SetColors_3 = 0x215AB0F0u;
    static constexpr ::std::uintptr_t kRva_SetColors_4 = 0x215AB360u;
    static constexpr ::std::uintptr_t kRva_GetColors_2 = 0x215AB4C0u;
    static constexpr ::std::uintptr_t kRva_SetColors_5 = 0x215AB5F0u;
    static constexpr ::std::uintptr_t kRva_SetColors_6 = 0x215AB660u;
    static constexpr ::std::uintptr_t kRva_SetColors_7 = 0x215AB6C0u;
    static constexpr ::std::uintptr_t kRva_SetColors_8 = 0x215AB740u;
    static constexpr ::std::uintptr_t kRva_SetColors_9 = 0x215AB7B0u;
    static constexpr ::std::uintptr_t kRva_SetUVs = 0x215AB920u;
    static constexpr ::std::uintptr_t kRva_SetUVs_2 = 0x215AB9A0u;
    static constexpr ::std::uintptr_t kRva_SetUVs_3 = 0x215ABA20u;
    static constexpr ::std::uintptr_t kRva_SetUVs_4 = 0x215AB960u;
    static constexpr ::std::uintptr_t kRva_SetUVs_5 = 0x215AB9E0u;
    static constexpr ::std::uintptr_t kRva_SetUVs_6 = 0x215ABA60u;
    static constexpr ::std::uintptr_t kRva_SetUVs_7 = 0x215ABAA0u;
    static constexpr ::std::uintptr_t kRva_SetUVs_8 = 0x215ABB00u;
    static constexpr ::std::uintptr_t kRva_SetUvsImpl_3 = 0x215ABB40u;
    static constexpr ::std::uintptr_t kRva_SetUVs_9 = 0x215ABD20u;
    static constexpr ::std::uintptr_t kRva_SetUVs_10 = 0x215ABF60u;
    static constexpr ::std::uintptr_t kRva_SetUVs_11 = 0x215ABF30u;
    static constexpr ::std::uintptr_t kRva_SetUVs_12 = 0x215AC170u;
    static constexpr ::std::uintptr_t kRva_SetUVs_13 = 0x215AC1A0u;
    static constexpr ::std::uintptr_t kRva_GetUVs = 0x215AC1D0u;
    static constexpr ::std::uintptr_t kRva_GetUVs_2 = 0x215AC1F0u;
    static constexpr ::std::uintptr_t kRva_GetUVs_3 = 0x215AC210u;
    static constexpr ::std::uintptr_t kRva_PrintErrorCantAccessIndices = 0x215AC230u;
    static constexpr ::std::uintptr_t kRva_CheckCanAccessSubmesh = 0x215AC310u;
    static constexpr ::std::uintptr_t kRva_CheckCanAccessSubmeshTriangles = 0x215AC4E0u;
    static constexpr ::std::uintptr_t kRva_CheckCanAccessSubmeshIndices = 0x215AC4F0u;
    static constexpr ::std::uintptr_t kRva_get_triangles = 0x215AC500u;
    static constexpr ::std::uintptr_t kRva_set_triangles = 0x215AC610u;
    static constexpr ::std::uintptr_t kRva_GetTriangles = 0x215AC9C0u;
    static constexpr ::std::uintptr_t kRva_GetTriangles_2 = 0x215ACA10u;
    static constexpr ::std::uintptr_t kRva_GetIndices = 0x215ACA60u;
    static constexpr ::std::uintptr_t kRva_GetIndices_2 = 0x215ACAB0u;
    static constexpr ::std::uintptr_t kRva_GetIndices_3 = 0x215ACB00u;
    static constexpr ::std::uintptr_t kRva_GetIndices_4 = 0x215ACB10u;
    static constexpr ::std::uintptr_t kRva_GetIndexStart = 0x215ACCF0u;
    static constexpr ::std::uintptr_t kRva_GetIndexCount = 0x215ACC90u;
    static constexpr ::std::uintptr_t kRva_GetBaseVertex = 0x215ACD50u;
    static constexpr ::std::uintptr_t kRva_CheckIndicesArrayRange = 0x215ACDB0u;
    static constexpr ::std::uintptr_t kRva_SetTrianglesImpl = 0x215AC930u;
    static constexpr ::std::uintptr_t kRva_SetTriangles = 0x215ACF30u;
    static constexpr ::std::uintptr_t kRva_SetTriangles_2 = 0x215AD430u;
    static constexpr ::std::uintptr_t kRva_SetTriangles_3 = 0x215AD1B0u;
    static constexpr ::std::uintptr_t kRva_SetTriangles_4 = 0x215AD6B0u;
    static constexpr ::std::uintptr_t kRva_SetTriangles_5 = 0x215AD830u;
    static constexpr ::std::uintptr_t kRva_SetTriangles_6 = 0x215AD980u;
    static constexpr ::std::uintptr_t kRva_SetTriangles_7 = 0x215AD8D0u;
    static constexpr ::std::uintptr_t kRva_SetTriangles_8 = 0x215ADA20u;
    static constexpr ::std::uintptr_t kRva_SetTriangles_9 = 0x215ADAE0u;
    static constexpr ::std::uintptr_t kRva_SetTriangles_10 = 0x215ADB00u;
    static constexpr ::std::uintptr_t kRva_SetTriangles_11 = 0x215ADBC0u;
    static constexpr ::std::uintptr_t kRva_SetIndices = 0x215ADC80u;
    static constexpr ::std::uintptr_t kRva_SetIndices_2 = 0x215AE190u;
    static constexpr ::std::uintptr_t kRva_SetIndices_3 = 0x215ADF00u;
    static constexpr ::std::uintptr_t kRva_SetIndices_4 = 0x215AE420u;
    static constexpr ::std::uintptr_t kRva_SetIndices_7 = 0x215AE5B0u;
    static constexpr ::std::uintptr_t kRva_SetIndices_8 = 0x215AE660u;
    static constexpr ::std::uintptr_t kRva_GetBoneWeights = 0x215AE710u;
    static constexpr ::std::uintptr_t kRva_get_boneWeights = 0x215AE850u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x215AE860u;
    static constexpr ::std::uintptr_t kRva_Clear_2 = 0x215AE870u;
    static constexpr ::std::uintptr_t kRva_RecalculateBounds = 0x215AE880u;
    static constexpr ::std::uintptr_t kRva_RecalculateNormals = 0x215AE950u;
    static constexpr ::std::uintptr_t kRva_RecalculateTangents = 0x215AEA20u;
    static constexpr ::std::uintptr_t kRva_MarkDynamic = 0x215AEB10u;
    static constexpr ::std::uintptr_t kRva_UploadMeshData = 0x215AEB40u;
    static constexpr ::std::uintptr_t kRva_Optimize = 0x215AEB80u;
    static constexpr ::std::uintptr_t kRva_UseOptimizedVertexData = 0x215AEC50u;
    static constexpr ::std::uintptr_t kRva_GetTopology = 0x215AECA0u;
    static constexpr ::std::uintptr_t kRva_CombineMeshes = 0x215AED80u;
    static constexpr ::std::uintptr_t kRva_CombineMeshes_2 = 0x215AEDA0u;
    static constexpr ::std::uintptr_t kRva_GetFirstVertex = 0x215AEDC0u;
    static constexpr ::std::uintptr_t kRva_get_bounds_Injected = 0x215A8560u;
    static constexpr ::std::uintptr_t kRva_set_bounds_Injected = 0x215A8580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Mesh_TypeDefinitionIndex = 4192u;
#pragma pack(push, 1)
class Mesh : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215A82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x215A8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromInstanceID = ::UnityEngine::Mesh* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FromInstanceID { static constexpr ::std::uintptr_t rva = 0x215A82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromInstanceID"; using Fn = Fn_FromInstanceID; };
    static ::UnityEngine::Mesh* FromInstanceID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_FROMINSTANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_FROMINSTANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_indexFormat = ::System::Void (*)(void*, ::UnityEngine::Rendering::IndexFormat, const ::MethodInfo*);
    struct Hook_set_indexFormat { static constexpr ::std::uintptr_t rva = 0x215A82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_indexFormat"; using Fn = Fn_set_indexFormat; };
    ::System::Void set_indexFormat(::UnityEngine::Rendering::IndexFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_INDEXFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::IndexFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_INDEXFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexStartImpl = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIndexStartImpl { static constexpr ::std::uintptr_t rva = 0x215A82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexStartImpl"; using Fn = Fn_GetIndexStartImpl; };
    ::System::UInt32 GetIndexStartImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETINDEXSTARTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETINDEXSTARTIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexCountImpl = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIndexCountImpl { static constexpr ::std::uintptr_t rva = 0x215A82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexCountImpl"; using Fn = Fn_GetIndexCountImpl; };
    ::System::UInt32 GetIndexCountImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETINDEXCOUNTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETINDEXCOUNTIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBaseVertexImpl = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBaseVertexImpl { static constexpr ::std::uintptr_t rva = 0x215A8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseVertexImpl"; using Fn = Fn_GetBaseVertexImpl; };
    ::System::UInt32 GetBaseVertexImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETBASEVERTEXIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETBASEVERTEXIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrianglesImpl = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTrianglesImpl { static constexpr ::std::uintptr_t rva = 0x215A8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrianglesImpl"; using Fn = Fn_GetTrianglesImpl; };
    ::Il2CppArray<::System::Int32>* GetTrianglesImpl(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETTRIANGLESIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETTRIANGLESIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetIndicesImpl = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetIndicesImpl { static constexpr ::std::uintptr_t rva = 0x215A8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndicesImpl"; using Fn = Fn_GetIndicesImpl; };
    ::Il2CppArray<::System::Int32>* GetIndicesImpl(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETINDICESIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETINDICESIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIndicesImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::Rendering::IndexFormat, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetIndicesImpl { static constexpr ::std::uintptr_t rva = 0x215A8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndicesImpl"; using Fn = Fn_SetIndicesImpl; };
    ::System::Void SetIndicesImpl(::System::Int32 a1, ::UnityEngine::MeshTopology a2, ::UnityEngine::Rendering::IndexFormat a3, ::System::Array* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETINDICESIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::Rendering::IndexFormat, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETINDICESIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetIndicesNativeArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::Rendering::IndexFormat, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetIndicesNativeArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndicesNativeArrayImpl"; using Fn = Fn_SetIndicesNativeArrayImpl; };
    ::System::Void SetIndicesNativeArrayImpl(::System::Int32 a1, ::UnityEngine::MeshTopology a2, ::UnityEngine::Rendering::IndexFormat a3, ::System::IntPtr a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETINDICESNATIVEARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::Rendering::IndexFormat, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETINDICESNATIVEARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetIndicesNonAllocImpl = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetIndicesNonAllocImpl { static constexpr ::std::uintptr_t rva = 0x215A8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndicesNonAllocImpl"; using Fn = Fn_GetIndicesNonAllocImpl; };
    ::System::Void GetIndicesNonAllocImpl(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETINDICESNONALLOCIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETINDICESNONALLOCIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PrintErrorCantAccessChannel = ::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*);
    struct Hook_PrintErrorCantAccessChannel { static constexpr ::std::uintptr_t rva = 0x215A8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintErrorCantAccessChannel"; using Fn = Fn_PrintErrorCantAccessChannel; };
    ::System::Void PrintErrorCantAccessChannel(::UnityEngine::Rendering::VertexAttribute a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_PRINTERRORCANTACCESSCHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_PRINTERRORCANTACCESSCHANNEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasVertexAttribute = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*);
    struct Hook_HasVertexAttribute { static constexpr ::std::uintptr_t rva = 0x215A8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasVertexAttribute"; using Fn = Fn_HasVertexAttribute; };
    ::System::Boolean HasVertexAttribute(::UnityEngine::Rendering::VertexAttribute a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_HASVERTEXATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_HASVERTEXATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVertexAttributeDimension = ::System::Int32 (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*);
    struct Hook_GetVertexAttributeDimension { static constexpr ::std::uintptr_t rva = 0x215A8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertexAttributeDimension"; using Fn = Fn_GetVertexAttributeDimension; };
    ::System::Int32 GetVertexAttributeDimension(::UnityEngine::Rendering::VertexAttribute a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETVERTEXATTRIBUTEDIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETVERTEXATTRIBUTEDIMENSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVertexAttributeFormat = ::UnityEngine::Rendering::VertexAttributeFormat (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*);
    struct Hook_GetVertexAttributeFormat { static constexpr ::std::uintptr_t rva = 0x215A8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertexAttributeFormat"; using Fn = Fn_GetVertexAttributeFormat; };
    ::UnityEngine::Rendering::VertexAttributeFormat GetVertexAttributeFormat(::UnityEngine::Rendering::VertexAttribute a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETVERTEXATTRIBUTEFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VertexAttributeFormat (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETVERTEXATTRIBUTEFORMAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVertexAttributeStream = ::System::Int32 (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*);
    struct Hook_GetVertexAttributeStream { static constexpr ::std::uintptr_t rva = 0x215A83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertexAttributeStream"; using Fn = Fn_GetVertexAttributeStream; };
    ::System::Int32 GetVertexAttributeStream(::UnityEngine::Rendering::VertexAttribute a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETVERTEXATTRIBUTESTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETVERTEXATTRIBUTESTREAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVertexAttributeOffset = ::System::Int32 (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*);
    struct Hook_GetVertexAttributeOffset { static constexpr ::std::uintptr_t rva = 0x215A83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertexAttributeOffset"; using Fn = Fn_GetVertexAttributeOffset; };
    ::System::Int32 GetVertexAttributeOffset(::UnityEngine::Rendering::VertexAttribute a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETVERTEXATTRIBUTEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETVERTEXATTRIBUTEOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetArrayForChannelImpl = ::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetArrayForChannelImpl { static constexpr ::std::uintptr_t rva = 0x215A83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetArrayForChannelImpl"; using Fn = Fn_SetArrayForChannelImpl; };
    ::System::Void SetArrayForChannelImpl(::UnityEngine::Rendering::VertexAttribute a1, ::UnityEngine::Rendering::VertexAttributeFormat a2, ::System::Int32 a3, ::System::Array* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETARRAYFORCHANNELIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETARRAYFORCHANNELIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetNativeArrayForChannelImpl = ::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNativeArrayForChannelImpl { static constexpr ::std::uintptr_t rva = 0x215A83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNativeArrayForChannelImpl"; using Fn = Fn_SetNativeArrayForChannelImpl; };
    ::System::Void SetNativeArrayForChannelImpl(::UnityEngine::Rendering::VertexAttribute a1, ::UnityEngine::Rendering::VertexAttributeFormat a2, ::System::Int32 a3, ::System::IntPtr a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETNATIVEARRAYFORCHANNELIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETNATIVEARRAYFORCHANNELIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetAllocArrayFromChannelImpl = ::System::Array* (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAllocArrayFromChannelImpl { static constexpr ::std::uintptr_t rva = 0x215A83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllocArrayFromChannelImpl"; using Fn = Fn_GetAllocArrayFromChannelImpl; };
    ::System::Array* GetAllocArrayFromChannelImpl(::UnityEngine::Rendering::VertexAttribute a1, ::UnityEngine::Rendering::VertexAttributeFormat a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETALLOCARRAYFROMCHANNELIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETALLOCARRAYFROMCHANNELIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetArrayFromChannelImpl = ::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, ::System::Array*, const ::MethodInfo*);
    struct Hook_GetArrayFromChannelImpl { static constexpr ::std::uintptr_t rva = 0x215A83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArrayFromChannelImpl"; using Fn = Fn_GetArrayFromChannelImpl; };
    ::System::Void GetArrayFromChannelImpl(::UnityEngine::Rendering::VertexAttribute a1, ::UnityEngine::Rendering::VertexAttributeFormat a2, ::System::Int32 a3, ::System::Array* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETARRAYFROMCHANNELIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETARRAYFROMCHANNELIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetVertexBufferStride = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVertexBufferStride { static constexpr ::std::uintptr_t rva = 0x215A8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertexBufferStride"; using Fn = Fn_GetVertexBufferStride; };
    ::System::Int32 GetVertexBufferStride(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETVERTEXBUFFERSTRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETVERTEXBUFFERSTRIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertexBufferTarget = ::UnityEngine::GfxBufferTarget (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexBufferTarget { static constexpr ::std::uintptr_t rva = 0x215A8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexBufferTarget"; using Fn = Fn_get_vertexBufferTarget; };
    ::UnityEngine::GfxBufferTarget get_vertexBufferTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_VERTEXBUFFERTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GfxBufferTarget (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_VERTEXBUFFERTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertexBufferTarget = ::System::Void (*)(void*, ::UnityEngine::GfxBufferTarget, const ::MethodInfo*);
    struct Hook_set_vertexBufferTarget { static constexpr ::std::uintptr_t rva = 0x215A8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertexBufferTarget"; using Fn = Fn_set_vertexBufferTarget; };
    ::System::Void set_vertexBufferTarget(::UnityEngine::GfxBufferTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_VERTEXBUFFERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GfxBufferTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_VERTEXBUFFERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_indexBufferTarget = ::UnityEngine::GfxBufferTarget (*)(void*, const ::MethodInfo*);
    struct Hook_get_indexBufferTarget { static constexpr ::std::uintptr_t rva = 0x215A8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indexBufferTarget"; using Fn = Fn_get_indexBufferTarget; };
    ::UnityEngine::GfxBufferTarget get_indexBufferTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_INDEXBUFFERTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GfxBufferTarget (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_INDEXBUFFERTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_indexBufferTarget = ::System::Void (*)(void*, ::UnityEngine::GfxBufferTarget, const ::MethodInfo*);
    struct Hook_set_indexBufferTarget { static constexpr ::std::uintptr_t rva = 0x215A8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_indexBufferTarget"; using Fn = Fn_set_indexBufferTarget; };
    ::System::Void set_indexBufferTarget(::UnityEngine::GfxBufferTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_INDEXBUFFERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GfxBufferTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_INDEXBUFFERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendShapeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendShapeCount { static constexpr ::std::uintptr_t rva = 0x215A8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendShapeCount"; using Fn = Fn_get_blendShapeCount; };
    ::System::Int32 get_blendShapeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_BLENDSHAPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_BLENDSHAPECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlendShapeName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBlendShapeName { static constexpr ::std::uintptr_t rva = 0x215A8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlendShapeName"; using Fn = Fn_GetBlendShapeName; };
    ::System::String* GetBlendShapeName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETBLENDSHAPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETBLENDSHAPENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBlendShapeIndex = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBlendShapeIndex { static constexpr ::std::uintptr_t rva = 0x215A8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlendShapeIndex"; using Fn = Fn_GetBlendShapeIndex; };
    ::System::Int32 GetBlendShapeIndex(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETBLENDSHAPEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETBLENDSHAPEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseOptimizedVertexDataImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseOptimizedVertexDataImpl { static constexpr ::std::uintptr_t rva = 0x215A8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseOptimizedVertexDataImpl"; using Fn = Fn_UseOptimizedVertexDataImpl; };
    ::System::Boolean UseOptimizedVertexDataImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_USEOPTIMIZEDVERTEXDATAIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_USEOPTIMIZEDVERTEXDATAIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBoneWeights = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasBoneWeights { static constexpr ::std::uintptr_t rva = 0x215A8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBoneWeights"; using Fn = Fn_HasBoneWeights; };
    ::System::Boolean HasBoneWeights(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_HASBONEWEIGHTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_HASBONEWEIGHTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoneWeightsImpl = ::Il2CppArray<::UnityEngine::BoneWeight>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoneWeightsImpl { static constexpr ::std::uintptr_t rva = 0x215A84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoneWeightsImpl"; using Fn = Fn_GetBoneWeightsImpl; };
    ::Il2CppArray<::UnityEngine::BoneWeight>* GetBoneWeightsImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETBONEWEIGHTSIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::BoneWeight>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETBONEWEIGHTSIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoneWeightsNonAllocImpl = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::BoneWeight>*, const ::MethodInfo*);
    struct Hook_GetBoneWeightsNonAllocImpl { static constexpr ::std::uintptr_t rva = 0x215A84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoneWeightsNonAllocImpl"; using Fn = Fn_GetBoneWeightsNonAllocImpl; };
    ::System::Void GetBoneWeightsNonAllocImpl(::Il2CppArray<::UnityEngine::BoneWeight>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETBONEWEIGHTSNONALLOCIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::BoneWeight>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETBONEWEIGHTSNONALLOCIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isReadable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isReadable { static constexpr ::std::uintptr_t rva = 0x215A84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isReadable"; using Fn = Fn_get_isReadable; };
    ::System::Boolean get_isReadable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_ISREADABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_ISREADABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_canAccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_canAccess { static constexpr ::std::uintptr_t rva = 0x215A84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canAccess"; using Fn = Fn_get_canAccess; };
    ::System::Boolean get_canAccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_CANACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_CANACCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_vertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexCount { static constexpr ::std::uintptr_t rva = 0x215A84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexCount"; using Fn = Fn_get_vertexCount; };
    ::System::Int32 get_vertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_VERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_VERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_subMeshCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_subMeshCount { static constexpr ::std::uintptr_t rva = 0x215A84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subMeshCount"; using Fn = Fn_get_subMeshCount; };
    ::System::Int32 get_subMeshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_SUBMESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_SUBMESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_subMeshCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_subMeshCount { static constexpr ::std::uintptr_t rva = 0x215A8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_subMeshCount"; using Fn = Fn_set_subMeshCount; };
    ::System::Void set_subMeshCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_SUBMESHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_SUBMESHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0x215A8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_bounds { static constexpr ::std::uintptr_t rva = 0x215A8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bounds"; using Fn = Fn_set_bounds; };
    ::System::Void set_bounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_BOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_BOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearImpl = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearImpl { static constexpr ::std::uintptr_t rva = 0x215A8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearImpl"; using Fn = Fn_ClearImpl; };
    ::System::Void ClearImpl(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_CLEARIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_CLEARIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecalculateBoundsImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateBoundsImpl { static constexpr ::std::uintptr_t rva = 0x215A85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecalculateBoundsImpl"; using Fn = Fn_RecalculateBoundsImpl; };
    ::System::Void RecalculateBoundsImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_RECALCULATEBOUNDSIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_RECALCULATEBOUNDSIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecalculateNormalsImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateNormalsImpl { static constexpr ::std::uintptr_t rva = 0x215A85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecalculateNormalsImpl"; using Fn = Fn_RecalculateNormalsImpl; };
    ::System::Void RecalculateNormalsImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_RECALCULATENORMALSIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_RECALCULATENORMALSIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecalculateTangentsImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateTangentsImpl { static constexpr ::std::uintptr_t rva = 0x215A85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecalculateTangentsImpl"; using Fn = Fn_RecalculateTangentsImpl; };
    ::System::Void RecalculateTangentsImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_RECALCULATETANGENTSIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_RECALCULATETANGENTSIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkDynamicImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDynamicImpl { static constexpr ::std::uintptr_t rva = 0x215A85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDynamicImpl"; using Fn = Fn_MarkDynamicImpl; };
    ::System::Void MarkDynamicImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_MARKDYNAMICIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_MARKDYNAMICIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UploadMeshDataImpl = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UploadMeshDataImpl { static constexpr ::std::uintptr_t rva = 0x215A85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadMeshDataImpl"; using Fn = Fn_UploadMeshDataImpl; };
    ::System::Void UploadMeshDataImpl(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_UPLOADMESHDATAIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_UPLOADMESHDATAIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopologyImpl = ::UnityEngine::MeshTopology (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTopologyImpl { static constexpr ::std::uintptr_t rva = 0x215A85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopologyImpl"; using Fn = Fn_GetTopologyImpl; };
    ::UnityEngine::MeshTopology GetTopologyImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETTOPOLOGYIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshTopology (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETTOPOLOGYIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CombineMeshesImpl = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::CombineInstance>*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CombineMeshesImpl { static constexpr ::std::uintptr_t rva = 0x215A8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineMeshesImpl"; using Fn = Fn_CombineMeshesImpl; };
    ::System::Void CombineMeshesImpl(::Il2CppArray<::UnityEngine::CombineInstance>* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_COMBINEMESHESIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::CombineInstance>*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_COMBINEMESHESIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OptimizeImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OptimizeImpl { static constexpr ::std::uintptr_t rva = 0x215A8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OptimizeImpl"; using Fn = Fn_OptimizeImpl; };
    ::System::Void OptimizeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_OPTIMIZEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_OPTIMIZEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUVChannel = ::UnityEngine::Rendering::VertexAttribute (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUVChannel { static constexpr ::std::uintptr_t rva = 0x215A8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUVChannel"; using Fn = Fn_GetUVChannel; };
    ::UnityEngine::Rendering::VertexAttribute GetUVChannel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETUVCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VertexAttribute (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETUVCHANNEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DefaultDimensionForChannel = ::System::Int32 (*)(::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*);
    struct Hook_DefaultDimensionForChannel { static constexpr ::std::uintptr_t rva = 0x215A8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultDimensionForChannel"; using Fn = Fn_DefaultDimensionForChannel; };
    static ::System::Int32 DefaultDimensionForChannel(::UnityEngine::Rendering::VertexAttribute a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_DEFAULTDIMENSIONFORCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rendering::VertexAttribute, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_DEFAULTDIMENSIONFORCHANNEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetSizedArrayForChannel = ::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSizedArrayForChannel { static constexpr ::std::uintptr_t rva = 0x215A86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSizedArrayForChannel"; using Fn = Fn_SetSizedArrayForChannel; };
    ::System::Void SetSizedArrayForChannel(::UnityEngine::Rendering::VertexAttribute a1, ::UnityEngine::Rendering::VertexAttributeFormat a2, ::System::Int32 a3, ::System::Array* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETSIZEDARRAYFORCHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETSIZEDARRAYFORCHANNEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetSizedNativeArrayForChannel = ::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSizedNativeArrayForChannel { static constexpr ::std::uintptr_t rva = 0x215A8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSizedNativeArrayForChannel"; using Fn = Fn_SetSizedNativeArrayForChannel; };
    ::System::Void SetSizedNativeArrayForChannel(::UnityEngine::Rendering::VertexAttribute a1, ::UnityEngine::Rendering::VertexAttributeFormat a2, ::System::Int32 a3, ::System::IntPtr a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETSIZEDNATIVEARRAYFORCHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETSIZEDNATIVEARRAYFORCHANNEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_vertices = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertices { static constexpr ::std::uintptr_t rva = 0x215A8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertices"; using Fn = Fn_get_vertices; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_vertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_VERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_VERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertices = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_vertices { static constexpr ::std::uintptr_t rva = 0x215A8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertices"; using Fn = Fn_set_vertices; };
    ::System::Void set_vertices(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_VERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_VERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normals = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_normals { static constexpr ::std::uintptr_t rva = 0x215A8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normals"; using Fn = Fn_get_normals; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_normals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_NORMALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_NORMALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normals = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_normals { static constexpr ::std::uintptr_t rva = 0x215A8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normals"; using Fn = Fn_set_normals; };
    ::System::Void set_normals(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_NORMALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_NORMALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tangents = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_tangents { static constexpr ::std::uintptr_t rva = 0x215A8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tangents"; using Fn = Fn_get_tangents; };
    ::Il2CppArray<::UnityEngine::Vector4>* get_tangents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_TANGENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_TANGENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tangents = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_set_tangents { static constexpr ::std::uintptr_t rva = 0x215A8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tangents"; using Fn = Fn_set_tangents; };
    ::System::Void set_tangents(::Il2CppArray<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_TANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_TANGENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uv = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv { static constexpr ::std::uintptr_t rva = 0x215A9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv"; using Fn = Fn_get_uv; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_uv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_UV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_UV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uv = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_set_uv { static constexpr ::std::uintptr_t rva = 0x215A9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uv"; using Fn = Fn_set_uv; };
    ::System::Void set_uv(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_UV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_UV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uv2 = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv2 { static constexpr ::std::uintptr_t rva = 0x215A9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv2"; using Fn = Fn_get_uv2; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_uv2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_UV2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_UV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uv2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_set_uv2 { static constexpr ::std::uintptr_t rva = 0x215A9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uv2"; using Fn = Fn_set_uv2; };
    ::System::Void set_uv2(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_UV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_UV2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uv3 = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv3 { static constexpr ::std::uintptr_t rva = 0x215A9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv3"; using Fn = Fn_get_uv3; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_uv3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_UV3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_UV3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uv3 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_set_uv3 { static constexpr ::std::uintptr_t rva = 0x215A94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uv3"; using Fn = Fn_set_uv3; };
    ::System::Void set_uv3(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_UV3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_UV3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uv4 = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv4 { static constexpr ::std::uintptr_t rva = 0x215A9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv4"; using Fn = Fn_get_uv4; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_uv4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_UV4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_UV4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uv5 = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv5 { static constexpr ::std::uintptr_t rva = 0x215A96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv5"; using Fn = Fn_get_uv5; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_uv5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_UV5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_UV5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uv6 = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv6 { static constexpr ::std::uintptr_t rva = 0x215A9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv6"; using Fn = Fn_get_uv6; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_uv6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_UV6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_UV6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uv7 = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv7 { static constexpr ::std::uintptr_t rva = 0x215A9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv7"; using Fn = Fn_get_uv7; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_uv7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_UV7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_UV7_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uv8 = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv8 { static constexpr ::std::uintptr_t rva = 0x215A98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv8"; using Fn = Fn_get_uv8; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_uv8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_UV8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_UV8_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_colors = ::Il2CppArray<::UnityEngine::Color>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colors { static constexpr ::std::uintptr_t rva = 0x215A9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colors"; using Fn = Fn_get_colors; };
    ::Il2CppArray<::UnityEngine::Color>* get_colors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_COLORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_COLORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colors = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_set_colors { static constexpr ::std::uintptr_t rva = 0x215A99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colors"; using Fn = Fn_set_colors; };
    ::System::Void set_colors(::Il2CppArray<::UnityEngine::Color>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_COLORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_COLORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colors32 = ::Il2CppArray<::UnityEngine::Color32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colors32 { static constexpr ::std::uintptr_t rva = 0x215A9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colors32"; using Fn = Fn_get_colors32; };
    ::Il2CppArray<::UnityEngine::Color32>* get_colors32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_COLORS32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_COLORS32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colors32 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, const ::MethodInfo*);
    struct Hook_set_colors32 { static constexpr ::std::uintptr_t rva = 0x215A9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colors32"; using Fn = Fn_set_colors32; };
    ::System::Void set_colors32(::Il2CppArray<::UnityEngine::Color32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_COLORS32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_COLORS32_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVertices = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetVertices { static constexpr ::std::uintptr_t rva = 0x215A9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertices"; using Fn = Fn_GetVertices; };
    ::System::Void GetVertices(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVertices = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetVertices { static constexpr ::std::uintptr_t rva = 0x215A9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertices"; using Fn = Fn_SetVertices; };
    ::System::Void SetVertices(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVertices_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetVertices_2 { static constexpr ::std::uintptr_t rva = 0x215A9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertices"; using Fn = Fn_SetVertices_2; };
    ::System::Void SetVertices_2(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETVERTICES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETVERTICES_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVertices_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetVertices_3 { static constexpr ::std::uintptr_t rva = 0x215A9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertices"; using Fn = Fn_SetVertices_3; };
    ::System::Void SetVertices_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETVERTICES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETVERTICES_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVertices_4 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetVertices_4 { static constexpr ::std::uintptr_t rva = 0x215A9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertices"; using Fn = Fn_SetVertices_4; };
    ::System::Void SetVertices_4(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETVERTICES_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETVERTICES_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVertices_5 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetVertices_5 { static constexpr ::std::uintptr_t rva = 0x215AA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertices"; using Fn = Fn_SetVertices_5; };
    ::System::Void SetVertices_5(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETVERTICES_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETVERTICES_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNormals = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetNormals { static constexpr ::std::uintptr_t rva = 0x215AA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormals"; using Fn = Fn_GetNormals; };
    ::System::Void GetNormals(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETNORMALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETNORMALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNormals = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetNormals { static constexpr ::std::uintptr_t rva = 0x215AA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormals"; using Fn = Fn_SetNormals; };
    ::System::Void SetNormals(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETNORMALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETNORMALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNormals_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNormals_2 { static constexpr ::std::uintptr_t rva = 0x215AA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormals"; using Fn = Fn_SetNormals_2; };
    ::System::Void SetNormals_2(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETNORMALS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETNORMALS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetNormals_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetNormals_3 { static constexpr ::std::uintptr_t rva = 0x215AA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormals"; using Fn = Fn_SetNormals_3; };
    ::System::Void SetNormals_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETNORMALS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETNORMALS_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNormals_4 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNormals_4 { static constexpr ::std::uintptr_t rva = 0x215AA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormals"; using Fn = Fn_SetNormals_4; };
    ::System::Void SetNormals_4(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETNORMALS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETNORMALS_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetNormals_5 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetNormals_5 { static constexpr ::std::uintptr_t rva = 0x215AA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormals"; using Fn = Fn_SetNormals_5; };
    ::System::Void SetNormals_5(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETNORMALS_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETNORMALS_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNormals_6 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNormals_6 { static constexpr ::std::uintptr_t rva = 0x215AA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormals"; using Fn = Fn_SetNormals_6; };
    ::System::Void SetNormals_6(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETNORMALS_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETNORMALS_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTangents = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetTangents { static constexpr ::std::uintptr_t rva = 0x215AA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTangents"; using Fn = Fn_SetTangents; };
    ::System::Void SetTangents(::Il2CppList<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTANGENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTangents_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTangents_2 { static constexpr ::std::uintptr_t rva = 0x215AAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTangents"; using Fn = Fn_SetTangents_2; };
    ::System::Void SetTangents_2(::Il2CppList<::UnityEngine::Vector4>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTANGENTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTANGENTS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTangents_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetTangents_3 { static constexpr ::std::uintptr_t rva = 0x215AAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTangents"; using Fn = Fn_SetTangents_3; };
    ::System::Void SetTangents_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTANGENTS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTANGENTS_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTangents_4 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTangents_4 { static constexpr ::std::uintptr_t rva = 0x215AAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTangents"; using Fn = Fn_SetTangents_4; };
    ::System::Void SetTangents_4(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTANGENTS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTANGENTS_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTangents_5 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetTangents_5 { static constexpr ::std::uintptr_t rva = 0x215AABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTangents"; using Fn = Fn_SetTangents_5; };
    ::System::Void SetTangents_5(::Il2CppArray<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTANGENTS_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTANGENTS_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTangents_6 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTangents_6 { static constexpr ::std::uintptr_t rva = 0x215AAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTangents"; using Fn = Fn_SetTangents_6; };
    ::System::Void SetTangents_6(::Il2CppArray<::UnityEngine::Vector4>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTANGENTS_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTANGENTS_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetColors = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_GetColors { static constexpr ::std::uintptr_t rva = 0x215AAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColors"; using Fn = Fn_GetColors; };
    ::System::Void GetColors(::Il2CppList<::UnityEngine::Color>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETCOLORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETCOLORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColors = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_SetColors { static constexpr ::std::uintptr_t rva = 0x215AB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColors"; using Fn = Fn_SetColors; };
    ::System::Void SetColors(::Il2CppList<::UnityEngine::Color>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETCOLORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETCOLORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColors_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetColors_2 { static constexpr ::std::uintptr_t rva = 0x215AB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColors"; using Fn = Fn_SetColors_2; };
    ::System::Void SetColors_2(::Il2CppList<::UnityEngine::Color>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETCOLORS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETCOLORS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColors_3 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_SetColors_3 { static constexpr ::std::uintptr_t rva = 0x215AB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColors"; using Fn = Fn_SetColors_3; };
    ::System::Void SetColors_3(::Il2CppArray<::UnityEngine::Color>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETCOLORS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETCOLORS_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColors_4 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetColors_4 { static constexpr ::std::uintptr_t rva = 0x215AB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColors"; using Fn = Fn_SetColors_4; };
    ::System::Void SetColors_4(::Il2CppArray<::UnityEngine::Color>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETCOLORS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETCOLORS_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetColors_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color32>*, const ::MethodInfo*);
    struct Hook_GetColors_2 { static constexpr ::std::uintptr_t rva = 0x215AB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColors"; using Fn = Fn_GetColors_2; };
    ::System::Void GetColors_2(::Il2CppList<::UnityEngine::Color32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETCOLORS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETCOLORS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColors_5 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color32>*, const ::MethodInfo*);
    struct Hook_SetColors_5 { static constexpr ::std::uintptr_t rva = 0x215AB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColors"; using Fn = Fn_SetColors_5; };
    ::System::Void SetColors_5(::Il2CppList<::UnityEngine::Color32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETCOLORS_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETCOLORS_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColors_6 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetColors_6 { static constexpr ::std::uintptr_t rva = 0x215AB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColors"; using Fn = Fn_SetColors_6; };
    ::System::Void SetColors_6(::Il2CppList<::UnityEngine::Color32>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETCOLORS_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETCOLORS_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColors_7 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetColors_7 { static constexpr ::std::uintptr_t rva = 0x215AB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColors"; using Fn = Fn_SetColors_7; };
    ::System::Void SetColors_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETCOLORS_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETCOLORS_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColors_8 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetColors_8 { static constexpr ::std::uintptr_t rva = 0x215AB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColors"; using Fn = Fn_SetColors_8; };
    ::System::Void SetColors_8(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETCOLORS_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETCOLORS_OFFSET_8);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColors_9 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetColors_9 { static constexpr ::std::uintptr_t rva = 0x215AB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColors"; using Fn = Fn_SetColors_9; };
    ::System::Void SetColors_9(::Il2CppArray<::UnityEngine::Color32>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETCOLORS_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETCOLORS_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetUVs = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_SetUVs { static constexpr ::std::uintptr_t rva = 0x215AB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs; };
    ::System::Void SetUVs(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetUVs_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetUVs_2 { static constexpr ::std::uintptr_t rva = 0x215AB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_2; };
    ::System::Void SetUVs_2(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetUVs_3 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetUVs_3 { static constexpr ::std::uintptr_t rva = 0x215ABA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_3; };
    ::System::Void SetUVs_3(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetUVs_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetUVs_4 { static constexpr ::std::uintptr_t rva = 0x215AB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_4; };
    ::System::Void SetUVs_4(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector2>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetUVs_5 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetUVs_5 { static constexpr ::std::uintptr_t rva = 0x215AB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_5; };
    ::System::Void SetUVs_5(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetUVs_6 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetUVs_6 { static constexpr ::std::uintptr_t rva = 0x215ABA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_6; };
    ::System::Void SetUVs_6(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector4>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetUVs_7 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetUVs_7 { static constexpr ::std::uintptr_t rva = 0x215ABAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_7; };
    ::System::Void SetUVs_7(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetUVs_8 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetUVs_8 { static constexpr ::std::uintptr_t rva = 0x215ABB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_8; };
    ::System::Void SetUVs_8(::System::Int32 a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetUvsImpl_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetUvsImpl_3 { static constexpr ::std::uintptr_t rva = 0x215ABB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUvsImpl"; using Fn = Fn_SetUvsImpl_3; };
    ::System::Void SetUvsImpl_3(::System::Int32 a1, ::System::Int32 a2, ::System::Array* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVSIMPL_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVSIMPL_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetUVs_9 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_SetUVs_9 { static constexpr ::std::uintptr_t rva = 0x215ABD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_9; };
    ::System::Void SetUVs_9(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_9);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetUVs_10 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetUVs_10 { static constexpr ::std::uintptr_t rva = 0x215ABF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_10; };
    ::System::Void SetUVs_10(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_10);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetUVs_11 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetUVs_11 { static constexpr ::std::uintptr_t rva = 0x215ABF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_11; };
    ::System::Void SetUVs_11(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_11);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetUVs_12 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetUVs_12 { static constexpr ::std::uintptr_t rva = 0x215AC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_12; };
    ::System::Void SetUVs_12(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_12);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetUVs_13 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetUVs_13 { static constexpr ::std::uintptr_t rva = 0x215AC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs_13; };
    ::System::Void SetUVs_13(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETUVS_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETUVS_OFFSET_13);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetUVs = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GetUVs { static constexpr ::std::uintptr_t rva = 0x215AC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUVs"; using Fn = Fn_GetUVs; };
    ::System::Void GetUVs(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETUVS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUVs_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetUVs_2 { static constexpr ::std::uintptr_t rva = 0x215AC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUVs"; using Fn = Fn_GetUVs_2; };
    ::System::Void GetUVs_2(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETUVS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETUVS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUVs_3 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_GetUVs_3 { static constexpr ::std::uintptr_t rva = 0x215AC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUVs"; using Fn = Fn_GetUVs_3; };
    ::System::Void GetUVs_3(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETUVS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETUVS_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PrintErrorCantAccessIndices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrintErrorCantAccessIndices { static constexpr ::std::uintptr_t rva = 0x215AC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintErrorCantAccessIndices"; using Fn = Fn_PrintErrorCantAccessIndices; };
    ::System::Void PrintErrorCantAccessIndices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_PRINTERRORCANTACCESSINDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_PRINTERRORCANTACCESSINDICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCanAccessSubmesh = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckCanAccessSubmesh { static constexpr ::std::uintptr_t rva = 0x215AC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanAccessSubmesh"; using Fn = Fn_CheckCanAccessSubmesh; };
    ::System::Boolean CheckCanAccessSubmesh(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_CHECKCANACCESSSUBMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_CHECKCANACCESSSUBMESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckCanAccessSubmeshTriangles = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckCanAccessSubmeshTriangles { static constexpr ::std::uintptr_t rva = 0x215AC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanAccessSubmeshTriangles"; using Fn = Fn_CheckCanAccessSubmeshTriangles; };
    ::System::Boolean CheckCanAccessSubmeshTriangles(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_CHECKCANACCESSSUBMESHTRIANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_CHECKCANACCESSSUBMESHTRIANGLES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCanAccessSubmeshIndices = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckCanAccessSubmeshIndices { static constexpr ::std::uintptr_t rva = 0x215AC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanAccessSubmeshIndices"; using Fn = Fn_CheckCanAccessSubmeshIndices; };
    ::System::Boolean CheckCanAccessSubmeshIndices(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_CHECKCANACCESSSUBMESHINDICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_CHECKCANACCESSSUBMESHINDICES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_triangles = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_triangles { static constexpr ::std::uintptr_t rva = 0x215AC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_triangles"; using Fn = Fn_get_triangles; };
    ::Il2CppArray<::System::Int32>* get_triangles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_TRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_TRIANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_triangles = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_triangles { static constexpr ::std::uintptr_t rva = 0x215AC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_triangles"; using Fn = Fn_set_triangles; };
    ::System::Void set_triangles(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_TRIANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_TRIANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTriangles = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTriangles { static constexpr ::std::uintptr_t rva = 0x215AC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriangles"; using Fn = Fn_GetTriangles; };
    ::Il2CppArray<::System::Int32>* GetTriangles(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETTRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETTRIANGLES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTriangles_2 = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTriangles_2 { static constexpr ::std::uintptr_t rva = 0x215ACA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriangles"; using Fn = Fn_GetTriangles_2; };
    ::Il2CppArray<::System::Int32>* GetTriangles_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETTRIANGLES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETTRIANGLES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetIndices = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIndices { static constexpr ::std::uintptr_t rva = 0x215ACA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndices"; using Fn = Fn_GetIndices; };
    ::Il2CppArray<::System::Int32>* GetIndices(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETINDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETINDICES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndices_2 = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetIndices_2 { static constexpr ::std::uintptr_t rva = 0x215ACAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndices"; using Fn = Fn_GetIndices_2; };
    ::Il2CppArray<::System::Int32>* GetIndices_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETINDICES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETINDICES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetIndices_3 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIndices_3 { static constexpr ::std::uintptr_t rva = 0x215ACB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndices"; using Fn = Fn_GetIndices_3; };
    ::System::Void GetIndices_3(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETINDICES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETINDICES_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetIndices_4 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetIndices_4 { static constexpr ::std::uintptr_t rva = 0x215ACB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndices"; using Fn = Fn_GetIndices_4; };
    ::System::Void GetIndices_4(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETINDICES_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETINDICES_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetIndexStart = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIndexStart { static constexpr ::std::uintptr_t rva = 0x215ACCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexStart"; using Fn = Fn_GetIndexStart; };
    ::System::UInt32 GetIndexStart(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETINDEXSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETINDEXSTART_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexCount = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIndexCount { static constexpr ::std::uintptr_t rva = 0x215ACC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexCount"; using Fn = Fn_GetIndexCount; };
    ::System::UInt32 GetIndexCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETINDEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETINDEXCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBaseVertex = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBaseVertex { static constexpr ::std::uintptr_t rva = 0x215ACD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseVertex"; using Fn = Fn_GetBaseVertex; };
    ::System::UInt32 GetBaseVertex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETBASEVERTEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETBASEVERTEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIndicesArrayRange = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckIndicesArrayRange { static constexpr ::std::uintptr_t rva = 0x215ACDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIndicesArrayRange"; using Fn = Fn_CheckIndicesArrayRange; };
    ::System::Void CheckIndicesArrayRange(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_CHECKINDICESARRAYRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_CHECKINDICESARRAYRANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTrianglesImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::IndexFormat, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTrianglesImpl { static constexpr ::std::uintptr_t rva = 0x215AC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrianglesImpl"; using Fn = Fn_SetTrianglesImpl; };
    ::System::Void SetTrianglesImpl(::System::Int32 a1, ::UnityEngine::Rendering::IndexFormat a2, ::System::Array* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLESIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::IndexFormat, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLESIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetTriangles = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTriangles { static constexpr ::std::uintptr_t rva = 0x215ACF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles; };
    ::System::Void SetTriangles(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTriangles_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTriangles_2 { static constexpr ::std::uintptr_t rva = 0x215AD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles_2; };
    ::System::Void SetTriangles_2(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTriangles_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTriangles_3 { static constexpr ::std::uintptr_t rva = 0x215AD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles_3; };
    ::System::Void SetTriangles_3(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTriangles_4 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTriangles_4 { static constexpr ::std::uintptr_t rva = 0x215AD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles_4; };
    ::System::Void SetTriangles_4(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetTriangles_5 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTriangles_5 { static constexpr ::std::uintptr_t rva = 0x215AD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles_5; };
    ::System::Void SetTriangles_5(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTriangles_6 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTriangles_6 { static constexpr ::std::uintptr_t rva = 0x215AD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles_6; };
    ::System::Void SetTriangles_6(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTriangles_7 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTriangles_7 { static constexpr ::std::uintptr_t rva = 0x215AD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles_7; };
    ::System::Void SetTriangles_7(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTriangles_8 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTriangles_8 { static constexpr ::std::uintptr_t rva = 0x215ADA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles_8; };
    ::System::Void SetTriangles_8(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetTriangles_9 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTriangles_9 { static constexpr ::std::uintptr_t rva = 0x215ADAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles_9; };
    ::System::Void SetTriangles_9(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET_9);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTriangles_10 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTriangles_10 { static constexpr ::std::uintptr_t rva = 0x215ADB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles_10; };
    ::System::Void SetTriangles_10(::Il2CppObject* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET_10);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTriangles_11 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTriangles_11 { static constexpr ::std::uintptr_t rva = 0x215ADBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriangles"; using Fn = Fn_SetTriangles_11; };
    ::System::Void SetTriangles_11(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETTRIANGLES_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETTRIANGLES_OFFSET_11);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetIndices = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::MeshTopology, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetIndices { static constexpr ::std::uintptr_t rva = 0x215ADC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndices"; using Fn = Fn_SetIndices; };
    ::System::Void SetIndices(::Il2CppArray<::System::Int32>* a1, ::UnityEngine::MeshTopology a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETINDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::MeshTopology, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETINDICES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetIndices_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIndices_2 { static constexpr ::std::uintptr_t rva = 0x215AE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndices"; using Fn = Fn_SetIndices_2; };
    ::System::Void SetIndices_2(::Il2CppArray<::System::Int32>* a1, ::UnityEngine::MeshTopology a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETINDICES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETINDICES_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetIndices_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetIndices_3 { static constexpr ::std::uintptr_t rva = 0x215ADF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndices"; using Fn = Fn_SetIndices_3; };
    ::System::Void SetIndices_3(::Il2CppArray<::System::Int32>* a1, ::UnityEngine::MeshTopology a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETINDICES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETINDICES_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetIndices_4 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetIndices_4 { static constexpr ::std::uintptr_t rva = 0x215AE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndices"; using Fn = Fn_SetIndices_4; };
    ::System::Void SetIndices_4(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETINDICES_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETINDICES_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetIndices_7 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetIndices_7 { static constexpr ::std::uintptr_t rva = 0x215AE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndices"; using Fn = Fn_SetIndices_7; };
    ::System::Void SetIndices_7(::Il2CppList<::System::Int32>* a1, ::UnityEngine::MeshTopology a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETINDICES_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETINDICES_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetIndices_8 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetIndices_8 { static constexpr ::std::uintptr_t rva = 0x215AE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndices"; using Fn = Fn_SetIndices_8; };
    ::System::Void SetIndices_8(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SETINDICES_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SETINDICES_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetBoneWeights = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::BoneWeight>*, const ::MethodInfo*);
    struct Hook_GetBoneWeights { static constexpr ::std::uintptr_t rva = 0x215AE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoneWeights"; using Fn = Fn_GetBoneWeights; };
    ::System::Void GetBoneWeights(::Il2CppList<::UnityEngine::BoneWeight>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETBONEWEIGHTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::BoneWeight>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETBONEWEIGHTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_boneWeights = ::Il2CppArray<::UnityEngine::BoneWeight>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_boneWeights { static constexpr ::std::uintptr_t rva = 0x215AE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boneWeights"; using Fn = Fn_get_boneWeights; };
    ::Il2CppArray<::UnityEngine::BoneWeight>* get_boneWeights(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_BONEWEIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::BoneWeight>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_BONEWEIGHTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x215AE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_CLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear_2 { static constexpr ::std::uintptr_t rva = 0x215AE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear_2; };
    ::System::Void Clear_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_CLEAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_CLEAR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecalculateBounds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateBounds { static constexpr ::std::uintptr_t rva = 0x215AE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecalculateBounds"; using Fn = Fn_RecalculateBounds; };
    ::System::Void RecalculateBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_RECALCULATEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_RECALCULATEBOUNDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecalculateNormals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateNormals { static constexpr ::std::uintptr_t rva = 0x215AE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecalculateNormals"; using Fn = Fn_RecalculateNormals; };
    ::System::Void RecalculateNormals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_RECALCULATENORMALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_RECALCULATENORMALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecalculateTangents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateTangents { static constexpr ::std::uintptr_t rva = 0x215AEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecalculateTangents"; using Fn = Fn_RecalculateTangents; };
    ::System::Void RecalculateTangents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_RECALCULATETANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_RECALCULATETANGENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkDynamic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDynamic { static constexpr ::std::uintptr_t rva = 0x215AEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDynamic"; using Fn = Fn_MarkDynamic; };
    ::System::Void MarkDynamic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_MARKDYNAMIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_MARKDYNAMIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UploadMeshData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UploadMeshData { static constexpr ::std::uintptr_t rva = 0x215AEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadMeshData"; using Fn = Fn_UploadMeshData; };
    ::System::Void UploadMeshData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_UPLOADMESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_UPLOADMESHDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Optimize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Optimize { static constexpr ::std::uintptr_t rva = 0x215AEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Optimize"; using Fn = Fn_Optimize; };
    ::System::Void Optimize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_OPTIMIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_OPTIMIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UseOptimizedVertexData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseOptimizedVertexData { static constexpr ::std::uintptr_t rva = 0x215AEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseOptimizedVertexData"; using Fn = Fn_UseOptimizedVertexData; };
    ::System::Boolean UseOptimizedVertexData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_USEOPTIMIZEDVERTEXDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_USEOPTIMIZEDVERTEXDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTopology = ::UnityEngine::MeshTopology (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTopology { static constexpr ::std::uintptr_t rva = 0x215AECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopology"; using Fn = Fn_GetTopology; };
    ::UnityEngine::MeshTopology GetTopology(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETTOPOLOGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshTopology (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETTOPOLOGY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CombineMeshes = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::CombineInstance>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CombineMeshes { static constexpr ::std::uintptr_t rva = 0x215AED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineMeshes"; using Fn = Fn_CombineMeshes; };
    ::System::Void CombineMeshes(::Il2CppArray<::UnityEngine::CombineInstance>* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_COMBINEMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::CombineInstance>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_COMBINEMESHES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CombineMeshes_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::CombineInstance>*, const ::MethodInfo*);
    struct Hook_CombineMeshes_2 { static constexpr ::std::uintptr_t rva = 0x215AEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineMeshes"; using Fn = Fn_CombineMeshes_2; };
    ::System::Void CombineMeshes_2(::Il2CppArray<::UnityEngine::CombineInstance>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_COMBINEMESHES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::CombineInstance>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_COMBINEMESHES_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstVertex = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFirstVertex { static constexpr ::std::uintptr_t rva = 0x215AEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstVertex"; using Fn = Fn_GetFirstVertex; };
    ::System::UInt32 GetFirstVertex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GETFIRSTVERTEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GETFIRSTVERTEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_get_bounds_Injected { static constexpr ::std::uintptr_t rva = 0x215A8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds_Injected"; using Fn = Fn_get_bounds_Injected; };
    ::System::Void get_bounds_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_GET_BOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_GET_BOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_bounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_set_bounds_Injected { static constexpr ::std::uintptr_t rva = 0x215A8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bounds_Injected"; using Fn = Fn_set_bounds_Injected; };
    ::System::Void set_bounds_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESH_SET_BOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESH_SET_BOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Mesh) == 0x18, "Mesh size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
