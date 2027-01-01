#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/AutoUnwrapSettings.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/ProBuilderMesh__CacheValidState.h"

#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_CTOR_OFFSET UNITYSDK_OFFSET(0x21403350)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_CCTOR_OFFSET UNITYSDK_OFFSET(0x21403440)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_USERCOLLISIONS_OFFSET UNITYSDK_OFFSET(0x213F74C0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_USERCOLLISIONS_OFFSET UNITYSDK_OFFSET(0x213F74D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_UNWRAPPARAMETERS_OFFSET UNITYSDK_OFFSET(0x213F74E0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_UNWRAPPARAMETERS_OFFSET UNITYSDK_OFFSET(0x213F74F0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_RENDERER_OFFSET UNITYSDK_OFFSET(0x213B57D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x213F7500)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_VERSIONINDEX_OFFSET UNITYSDK_OFFSET(0x213F75E0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_PRESERVEMESHASSETONDESTROY_OFFSET UNITYSDK_OFFSET(0x213F75F0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_PRESERVEMESHASSETONDESTROY_OFFSET UNITYSDK_OFFSET(0x213F7600)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_HASARRAYS_OFFSET UNITYSDK_OFFSET(0x21389490)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FACESINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F7610)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_FACESINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F7620)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FACES_OFFSET UNITYSDK_OFFSET(0x213F7630)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_FACES_OFFSET UNITYSDK_OFFSET(0x21385790)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATESHAREDVERTEXLOOKUP_OFFSET UNITYSDK_OFFSET(0x213F7690)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATESHAREDTEXTURELOOKUP_OFFSET UNITYSDK_OFFSET(0x213F7790)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATEFACES_OFFSET UNITYSDK_OFFSET(0x213F7890)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATECACHES_OFFSET UNITYSDK_OFFSET(0x213A2AD0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDVERTICESINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F7DB0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SHAREDVERTICESINTERNAL_OFFSET UNITYSDK_OFFSET(0x213A29D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDVERTICES_OFFSET UNITYSDK_OFFSET(0x213B5770)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SHAREDVERTICES_OFFSET UNITYSDK_OFFSET(0x213B3940)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDVERTEXLOOKUP_OFFSET UNITYSDK_OFFSET(0x2137FB50)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSHAREDVERTICES_OFFSET UNITYSDK_OFFSET(0x21385870)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDTEXTURES_OFFSET UNITYSDK_OFFSET(0x213F7DC0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SHAREDTEXTURES_OFFSET UNITYSDK_OFFSET(0x213B3840)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDTEXTURELOOKUP_OFFSET UNITYSDK_OFFSET(0x21384460)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSHAREDTEXTURES_OFFSET UNITYSDK_OFFSET(0x213859E0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_POSITIONSINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F7DD0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_POSITIONSINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F7DE0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0x213F7DF0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_POSITIONS_OFFSET UNITYSDK_OFFSET(0x2139E9F0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETVERTICES_OFFSET UNITYSDK_OFFSET(0x21383A60)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETVERTICESINLIST_OFFSET UNITYSDK_OFFSET(0x213F7E50)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETVERTICES_OFFSET UNITYSDK_OFFSET(0x21384CD0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_NORMALS_OFFSET UNITYSDK_OFFSET(0x213D33F0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_NORMALSINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F8E50)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_NORMALSINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F8E60)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETNORMALS_OFFSET UNITYSDK_OFFSET(0x213F2310)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_COLORSINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F8E70)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_COLORSINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F8E80)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_COLORS_OFFSET UNITYSDK_OFFSET(0x213F8E90)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_COLORS_OFFSET UNITYSDK_OFFSET(0x2139EA70)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOLORS_OFFSET UNITYSDK_OFFSET(0x213F8F00)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TANGENTS_OFFSET UNITYSDK_OFFSET(0x213F9020)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TANGENTS_OFFSET UNITYSDK_OFFSET(0x213F90A0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TANGENTSINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F9140)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TANGENTSINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F9150)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETTANGENTS_OFFSET UNITYSDK_OFFSET(0x213F23F0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURESINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F9160)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURESINTERNAL_OFFSET UNITYSDK_OFFSET(0x213F9170)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURES2INTERNAL_OFFSET UNITYSDK_OFFSET(0x213F9180)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURES2INTERNAL_OFFSET UNITYSDK_OFFSET(0x213F9190)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURES3INTERNAL_OFFSET UNITYSDK_OFFSET(0x213F91A0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURES3INTERNAL_OFFSET UNITYSDK_OFFSET(0x213F91B0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURES_OFFSET UNITYSDK_OFFSET(0x213F91C0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURES_OFFSET UNITYSDK_OFFSET(0x2139EB20)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETUVS_OFFSET UNITYSDK_OFFSET(0x213E7820)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETUVS_OFFSET_2 UNITYSDK_OFFSET(0x213F9220)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETUVS_OFFSET UNITYSDK_OFFSET(0x213E7C50)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FACECOUNT_OFFSET UNITYSDK_OFFSET(0x21399960)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x21395B10)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_EDGECOUNT_OFFSET UNITYSDK_OFFSET(0x2139CAE0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_INDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x213F94D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TRIANGLECOUNT_OFFSET UNITYSDK_OFFSET(0x213F9630)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_MESHWILLBEDESTROYED_OFFSET UNITYSDK_OFFSET(0x213F97A0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_MESHWILLBEDESTROYED_OFFSET UNITYSDK_OFFSET(0x213F9880)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_COMPONENTWILLBEDESTROYED_OFFSET UNITYSDK_OFFSET(0x213F9960)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_COMPONENTWILLBEDESTROYED_OFFSET UNITYSDK_OFFSET(0x213F9A40)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_COMPONENTHASBEENRESET_OFFSET UNITYSDK_OFFSET(0x213F9B20)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_COMPONENTHASBEENRESET_OFFSET UNITYSDK_OFFSET(0x213F9C00)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_ELEMENTSELECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x213F9CE0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_ELEMENTSELECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x213F9DC0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_MESH_OFFSET UNITYSDK_OFFSET(0x213DD2A0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_MESH_OFFSET UNITYSDK_OFFSET(0x213F9EA0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_ID_OFFSET UNITYSDK_OFFSET(0x213F24E0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_MESHSYNCSTATE_OFFSET UNITYSDK_OFFSET(0x213F9EB0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_MESHFORMATVERSION_OFFSET UNITYSDK_OFFSET(0x213FA080)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_AWAKE_OFFSET UNITYSDK_OFFSET(0x213FA090)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_RESET_OFFSET UNITYSDK_OFFSET(0x213FA4F0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x213FA5F0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_INCREMENTVERSIONINDEX_OFFSET UNITYSDK_OFFSET(0x213FA700)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_CLEAR_OFFSET UNITYSDK_OFFSET(0x213FA710)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ENSUREMESHFILTERISASSIGNED_OFFSET UNITYSDK_OFFSET(0x213FA1E0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATEINSTANCEWITHPOINTS_OFFSET UNITYSDK_OFFSET(0x213FA840)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATE_OFFSET UNITYSDK_OFFSET(0x213FAC90)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x213FAD10)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATE_OFFSET_3 UNITYSDK_OFFSET(0x213FAE80)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GEOMETRYWITHPOINTS_OFFSET UNITYSDK_OFFSET(0x213FA9D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REBUILDWITHPOSITIONSANDFACES_OFFSET UNITYSDK_OFFSET(0x213FADB0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REBUILD_OFFSET UNITYSDK_OFFSET(0x213FA490)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_TOMESH_OFFSET UNITYSDK_OFFSET(0x213FB0D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_MAKEUNIQUE_OFFSET UNITYSDK_OFFSET(0x213FD320)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_COPYFROM_OFFSET UNITYSDK_OFFSET(0x213FD370)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESH_OFFSET UNITYSDK_OFFSET(0x213FB5D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ENSUREMESHCOLLIDERISASSIGNED_OFFSET UNITYSDK_OFFSET(0x213FA2D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETUNUSEDTEXTUREGROUP_OFFSET UNITYSDK_OFFSET(0x213FE6D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ISVALIDTEXTUREGROUP_OFFSET UNITYSDK_OFFSET(0x213FE7D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_UNUSEDELEMENTGROUP_OFFSET UNITYSDK_OFFSET(0x213FE7E0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHUV_OFFSET UNITYSDK_OFFSET(0x213FD8E0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETGROUPUV_OFFSET UNITYSDK_OFFSET(0x213FEBE0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHCOLORS_OFFSET UNITYSDK_OFFSET(0x213FE1D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETFACECOLOR_OFFSET UNITYSDK_OFFSET(0x213FECB0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0x213FF150)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHNORMALS_OFFSET UNITYSDK_OFFSET(0x213FE350)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHTANGENTS_OFFSET UNITYSDK_OFFSET(0x213FE510)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETSHAREDVERTEXHANDLE_OFFSET UNITYSDK_OFFSET(0x213FF8A0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETSHAREDVERTEXHANDLES_OFFSET UNITYSDK_OFFSET(0x213FFA20)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET UNITYSDK_OFFSET(0x213FFF20)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_2 UNITYSDK_OFFSET(0x214006C0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_3 UNITYSDK_OFFSET(0x21400E00)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_4 UNITYSDK_OFFSET(0x213FFFE0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_5 UNITYSDK_OFFSET(0x21401680)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETVERTICESCOINCIDENT_OFFSET UNITYSDK_OFFSET(0x21401830)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETTEXTURESCOINCIDENT_OFFSET UNITYSDK_OFFSET(0x21401D30)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADDTOSHAREDVERTEX_OFFSET UNITYSDK_OFFSET(0x21401D70)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADDSHAREDVERTEX_OFFSET UNITYSDK_OFFSET(0x21401F10)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTABLE_OFFSET UNITYSDK_OFFSET(0x21401FA0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTABLE_OFFSET UNITYSDK_OFFSET(0x21401FB0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACECOUNT_OFFSET UNITYSDK_OFFSET(0x21401FC0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x21401FE0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDEDGECOUNT_OFFSET UNITYSDK_OFFSET(0x21402000)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDSHAREDVERTICESCOUNT_OFFSET UNITYSDK_OFFSET(0x21402020)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDCOINCIDENTVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x21402750)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDSHAREDVERTICES_OFFSET UNITYSDK_OFFSET(0x21402770)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDCOINCIDENTVERTICES_OFFSET UNITYSDK_OFFSET(0x21402790)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_CACHESELECTION_OFFSET UNITYSDK_OFFSET(0x21402040)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETSELECTEDFACES_OFFSET UNITYSDK_OFFSET(0x214028B0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACEINDEXES_OFFSET UNITYSDK_OFFSET(0x214029C0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDVERTICES_OFFSET UNITYSDK_OFFSET(0x21402A00)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDEDGES_OFFSET UNITYSDK_OFFSET(0x21402A40)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21402AA0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDFACESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21402AB0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACEINDICESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21402B50)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDFACEINDICESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21402B60)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDEDGESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21402B70)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDEDGESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21402B80)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDINDEXESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21402B90)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDINDEXESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21402BA0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETACTIVEFACE_OFFSET UNITYSDK_OFFSET(0x21402BB0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETACTIVEEDGE_OFFSET UNITYSDK_OFFSET(0x21402C00)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETACTIVEVERTEX_OFFSET UNITYSDK_OFFSET(0x21402C80)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADDTOFACESELECTION_OFFSET UNITYSDK_OFFSET(0x21402CC0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_OFFSET UNITYSDK_OFFSET(0x21402F70)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_OFFSET_2 UNITYSDK_OFFSET(0x21402D50)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDEDGES_OFFSET UNITYSDK_OFFSET(0x21403020)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDVERTICES_OFFSET UNITYSDK_OFFSET(0x21403170)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVEFROMFACESELECTIONATINDEX_OFFSET UNITYSDK_OFFSET(0x21403320)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_CLEARSELECTION_OFFSET UNITYSDK_OFFSET(0x213FA3F0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDFACESINTERNAL_B_222_0_OFFSET UNITYSDK_OFFSET(0x21403480)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_B_236_0_OFFSET UNITYSDK_OFFSET(0x21403510)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_B_237_0_OFFSET UNITYSDK_OFFSET(0x214035A0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_B_237_1_OFFSET UNITYSDK_OFFSET(0x214035E0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ProBuilderMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46307u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MeshFormatVersion = 0x18u;
    static constexpr ::std::size_t kField_m_Faces = 0x20u;
    static constexpr ::std::size_t kField_m_SharedVertices = 0x28u;
    static constexpr ::std::size_t kField_m_CacheValid = 0x30u;
    static constexpr ::std::size_t kField_m_SharedVertexLookup = 0x38u;
    static constexpr ::std::size_t kField_m_SharedTextures = 0x40u;
    static constexpr ::std::size_t kField_m_SharedTextureLookup = 0x48u;
    static constexpr ::std::size_t kField_m_Positions = 0x50u;
    static constexpr ::std::size_t kField_m_Textures0 = 0x58u;
    static constexpr ::std::size_t kField_m_Textures2 = 0x60u;
    static constexpr ::std::size_t kField_m_Textures3 = 0x68u;
    static constexpr ::std::size_t kField_m_Tangents = 0x70u;
    static constexpr ::std::size_t kField_m_Normals = 0x78u;
    static constexpr ::std::size_t kField_m_Colors = 0x80u;
    static constexpr ::std::size_t kField__userCollisions_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_UnwrapParameters = 0x90u;
    static constexpr ::std::size_t kField_m_PreserveMeshAssetOnDestroy = 0x98u;
    static constexpr ::std::size_t kField_assetGuid = 0xA0u;
    static constexpr ::std::size_t kField_m_Mesh = 0xA8u;
    static constexpr ::std::size_t kField_m_MeshRenderer = 0xB0u;
    static constexpr ::std::size_t kField_m_MeshFilter = 0xB8u;
    static constexpr ::std::size_t kField_m_VersionIndex = 0xC0u;
    static constexpr ::std::size_t kField_m_IsSelectable = 0xC2u;
    static constexpr ::std::size_t kField_m_SelectedFaces = 0xC8u;
    static constexpr ::std::size_t kField_m_SelectedEdges = 0xD0u;
    static constexpr ::std::size_t kField_m_SelectedVertices = 0xD8u;
    static constexpr ::std::size_t kField_m_SelectedCacheDirty = 0xE0u;
    static constexpr ::std::size_t kField_m_SelectedSharedVerticesCount = 0xE4u;
    static constexpr ::std::size_t kField_m_SelectedCoincidentVertexCount = 0xE8u;
    static constexpr ::std::size_t kField_m_SelectedSharedVertices = 0xF0u;
    static constexpr ::std::size_t kField_m_SelectedCoincidentVertices = 0xF8u;
    static constexpr ::std::uint32_t kStatic_meshWillBeDestroyed = 0x43930u;
    static constexpr ::std::uint32_t kStatic_componentWillBeDestroyed = 0x43938u;
    static constexpr ::std::uint32_t kStatic_elementSelectionChanged = 0x43940u;
    static constexpr ::std::uint32_t kStatic_s_CachedHashSet = 0x43948u;
    static constexpr ::std::uint32_t kStatic_componentHasBeenReset = 0x43950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21403350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21403440u;
    static constexpr ::std::uintptr_t kRva_get_userCollisions = 0x213F74C0u;
    static constexpr ::std::uintptr_t kRva_set_userCollisions = 0x213F74D0u;
    static constexpr ::std::uintptr_t kRva_get_unwrapParameters = 0x213F74E0u;
    static constexpr ::std::uintptr_t kRva_set_unwrapParameters = 0x213F74F0u;
    static constexpr ::std::uintptr_t kRva_get_renderer = 0x213B57D0u;
    static constexpr ::std::uintptr_t kRva_get_filter = 0x213F7500u;
    static constexpr ::std::uintptr_t kRva_get_versionIndex = 0x213F75E0u;
    static constexpr ::std::uintptr_t kRva_get_preserveMeshAssetOnDestroy = 0x213F75F0u;
    static constexpr ::std::uintptr_t kRva_set_preserveMeshAssetOnDestroy = 0x213F7600u;
    static constexpr ::std::uintptr_t kRva_HasArrays = 0x21389490u;
    static constexpr ::std::uintptr_t kRva_get_facesInternal = 0x213F7610u;
    static constexpr ::std::uintptr_t kRva_set_facesInternal = 0x213F7620u;
    static constexpr ::std::uintptr_t kRva_get_faces = 0x213F7630u;
    static constexpr ::std::uintptr_t kRva_set_faces = 0x21385790u;
    static constexpr ::std::uintptr_t kRva_InvalidateSharedVertexLookup = 0x213F7690u;
    static constexpr ::std::uintptr_t kRva_InvalidateSharedTextureLookup = 0x213F7790u;
    static constexpr ::std::uintptr_t kRva_InvalidateFaces = 0x213F7890u;
    static constexpr ::std::uintptr_t kRva_InvalidateCaches = 0x213A2AD0u;
    static constexpr ::std::uintptr_t kRva_get_sharedVerticesInternal = 0x213F7DB0u;
    static constexpr ::std::uintptr_t kRva_set_sharedVerticesInternal = 0x213A29D0u;
    static constexpr ::std::uintptr_t kRva_get_sharedVertices = 0x213B5770u;
    static constexpr ::std::uintptr_t kRva_set_sharedVertices = 0x213B3940u;
    static constexpr ::std::uintptr_t kRva_get_sharedVertexLookup = 0x2137FB50u;
    static constexpr ::std::uintptr_t kRva_SetSharedVertices = 0x21385870u;
    static constexpr ::std::uintptr_t kRva_get_sharedTextures = 0x213F7DC0u;
    static constexpr ::std::uintptr_t kRva_set_sharedTextures = 0x213B3840u;
    static constexpr ::std::uintptr_t kRva_get_sharedTextureLookup = 0x21384460u;
    static constexpr ::std::uintptr_t kRva_SetSharedTextures = 0x213859E0u;
    static constexpr ::std::uintptr_t kRva_get_positionsInternal = 0x213F7DD0u;
    static constexpr ::std::uintptr_t kRva_set_positionsInternal = 0x213F7DE0u;
    static constexpr ::std::uintptr_t kRva_get_positions = 0x213F7DF0u;
    static constexpr ::std::uintptr_t kRva_set_positions = 0x2139E9F0u;
    static constexpr ::std::uintptr_t kRva_GetVertices = 0x21383A60u;
    static constexpr ::std::uintptr_t kRva_GetVerticesInList = 0x213F7E50u;
    static constexpr ::std::uintptr_t kRva_SetVertices = 0x21384CD0u;
    static constexpr ::std::uintptr_t kRva_get_normals = 0x213D33F0u;
    static constexpr ::std::uintptr_t kRva_get_normalsInternal = 0x213F8E50u;
    static constexpr ::std::uintptr_t kRva_set_normalsInternal = 0x213F8E60u;
    static constexpr ::std::uintptr_t kRva_GetNormals = 0x213F2310u;
    static constexpr ::std::uintptr_t kRva_get_colorsInternal = 0x213F8E70u;
    static constexpr ::std::uintptr_t kRva_set_colorsInternal = 0x213F8E80u;
    static constexpr ::std::uintptr_t kRva_get_colors = 0x213F8E90u;
    static constexpr ::std::uintptr_t kRva_set_colors = 0x2139EA70u;
    static constexpr ::std::uintptr_t kRva_GetColors = 0x213F8F00u;
    static constexpr ::std::uintptr_t kRva_get_tangents = 0x213F9020u;
    static constexpr ::std::uintptr_t kRva_set_tangents = 0x213F90A0u;
    static constexpr ::std::uintptr_t kRva_get_tangentsInternal = 0x213F9140u;
    static constexpr ::std::uintptr_t kRva_set_tangentsInternal = 0x213F9150u;
    static constexpr ::std::uintptr_t kRva_GetTangents = 0x213F23F0u;
    static constexpr ::std::uintptr_t kRva_get_texturesInternal = 0x213F9160u;
    static constexpr ::std::uintptr_t kRva_set_texturesInternal = 0x213F9170u;
    static constexpr ::std::uintptr_t kRva_get_textures2Internal = 0x213F9180u;
    static constexpr ::std::uintptr_t kRva_set_textures2Internal = 0x213F9190u;
    static constexpr ::std::uintptr_t kRva_get_textures3Internal = 0x213F91A0u;
    static constexpr ::std::uintptr_t kRva_set_textures3Internal = 0x213F91B0u;
    static constexpr ::std::uintptr_t kRva_get_textures = 0x213F91C0u;
    static constexpr ::std::uintptr_t kRva_set_textures = 0x2139EB20u;
    static constexpr ::std::uintptr_t kRva_GetUVs = 0x213E7820u;
    static constexpr ::std::uintptr_t kRva_GetUVs_2 = 0x213F9220u;
    static constexpr ::std::uintptr_t kRva_SetUVs = 0x213E7C50u;
    static constexpr ::std::uintptr_t kRva_get_faceCount = 0x21399960u;
    static constexpr ::std::uintptr_t kRva_get_vertexCount = 0x21395B10u;
    static constexpr ::std::uintptr_t kRva_get_edgeCount = 0x2139CAE0u;
    static constexpr ::std::uintptr_t kRva_get_indexCount = 0x213F94D0u;
    static constexpr ::std::uintptr_t kRva_get_triangleCount = 0x213F9630u;
    static constexpr ::std::uintptr_t kRva_add_meshWillBeDestroyed = 0x213F97A0u;
    static constexpr ::std::uintptr_t kRva_remove_meshWillBeDestroyed = 0x213F9880u;
    static constexpr ::std::uintptr_t kRva_add_componentWillBeDestroyed = 0x213F9960u;
    static constexpr ::std::uintptr_t kRva_remove_componentWillBeDestroyed = 0x213F9A40u;
    static constexpr ::std::uintptr_t kRva_add_componentHasBeenReset = 0x213F9B20u;
    static constexpr ::std::uintptr_t kRva_remove_componentHasBeenReset = 0x213F9C00u;
    static constexpr ::std::uintptr_t kRva_add_elementSelectionChanged = 0x213F9CE0u;
    static constexpr ::std::uintptr_t kRva_remove_elementSelectionChanged = 0x213F9DC0u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x213DD2A0u;
    static constexpr ::std::uintptr_t kRva_set_mesh = 0x213F9EA0u;
    static constexpr ::std::uintptr_t kRva_get_id = 0x213F24E0u;
    static constexpr ::std::uintptr_t kRva_get_meshSyncState = 0x213F9EB0u;
    static constexpr ::std::uintptr_t kRva_get_meshFormatVersion = 0x213FA080u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x213FA090u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x213FA4F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x213FA5F0u;
    static constexpr ::std::uintptr_t kRva_IncrementVersionIndex = 0x213FA700u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x213FA710u;
    static constexpr ::std::uintptr_t kRva_EnsureMeshFilterIsAssigned = 0x213FA1E0u;
    static constexpr ::std::uintptr_t kRva_CreateInstanceWithPoints = 0x213FA840u;
    static constexpr ::std::uintptr_t kRva_Create = 0x213FAC90u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x213FAD10u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0x213FAE80u;
    static constexpr ::std::uintptr_t kRva_GeometryWithPoints = 0x213FA9D0u;
    static constexpr ::std::uintptr_t kRva_RebuildWithPositionsAndFaces = 0x213FADB0u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x213FA490u;
    static constexpr ::std::uintptr_t kRva_ToMesh = 0x213FB0D0u;
    static constexpr ::std::uintptr_t kRva_MakeUnique = 0x213FD320u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x213FD370u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x213FB5D0u;
    static constexpr ::std::uintptr_t kRva_EnsureMeshColliderIsAssigned = 0x213FA2D0u;
    static constexpr ::std::uintptr_t kRva_GetUnusedTextureGroup = 0x213FE6D0u;
    static constexpr ::std::uintptr_t kRva_IsValidTextureGroup = 0x213FE7D0u;
    static constexpr ::std::uintptr_t kRva_UnusedElementGroup = 0x213FE7E0u;
    static constexpr ::std::uintptr_t kRva_RefreshUV = 0x213FD8E0u;
    static constexpr ::std::uintptr_t kRva_SetGroupUV = 0x213FEBE0u;
    static constexpr ::std::uintptr_t kRva_RefreshColors = 0x213FE1D0u;
    static constexpr ::std::uintptr_t kRva_SetFaceColor = 0x213FECB0u;
    static constexpr ::std::uintptr_t kRva_SetMaterial = 0x213FF150u;
    static constexpr ::std::uintptr_t kRva_RefreshNormals = 0x213FE350u;
    static constexpr ::std::uintptr_t kRva_RefreshTangents = 0x213FE510u;
    static constexpr ::std::uintptr_t kRva_GetSharedVertexHandle = 0x213FF8A0u;
    static constexpr ::std::uintptr_t kRva_GetSharedVertexHandles = 0x213FFA20u;
    static constexpr ::std::uintptr_t kRva_GetCoincidentVertices = 0x213FFF20u;
    static constexpr ::std::uintptr_t kRva_GetCoincidentVertices_2 = 0x214006C0u;
    static constexpr ::std::uintptr_t kRva_GetCoincidentVertices_3 = 0x21400E00u;
    static constexpr ::std::uintptr_t kRva_GetCoincidentVertices_4 = 0x213FFFE0u;
    static constexpr ::std::uintptr_t kRva_GetCoincidentVertices_5 = 0x21401680u;
    static constexpr ::std::uintptr_t kRva_SetVerticesCoincident = 0x21401830u;
    static constexpr ::std::uintptr_t kRva_SetTexturesCoincident = 0x21401D30u;
    static constexpr ::std::uintptr_t kRva_AddToSharedVertex = 0x21401D70u;
    static constexpr ::std::uintptr_t kRva_AddSharedVertex = 0x21401F10u;
    static constexpr ::std::uintptr_t kRva_get_selectable = 0x21401FA0u;
    static constexpr ::std::uintptr_t kRva_set_selectable = 0x21401FB0u;
    static constexpr ::std::uintptr_t kRva_get_selectedFaceCount = 0x21401FC0u;
    static constexpr ::std::uintptr_t kRva_get_selectedVertexCount = 0x21401FE0u;
    static constexpr ::std::uintptr_t kRva_get_selectedEdgeCount = 0x21402000u;
    static constexpr ::std::uintptr_t kRva_get_selectedSharedVerticesCount = 0x21402020u;
    static constexpr ::std::uintptr_t kRva_get_selectedCoincidentVertexCount = 0x21402750u;
    static constexpr ::std::uintptr_t kRva_get_selectedSharedVertices = 0x21402770u;
    static constexpr ::std::uintptr_t kRva_get_selectedCoincidentVertices = 0x21402790u;
    static constexpr ::std::uintptr_t kRva_CacheSelection = 0x21402040u;
    static constexpr ::std::uintptr_t kRva_GetSelectedFaces = 0x214028B0u;
    static constexpr ::std::uintptr_t kRva_get_selectedFaceIndexes = 0x214029C0u;
    static constexpr ::std::uintptr_t kRva_get_selectedVertices = 0x21402A00u;
    static constexpr ::std::uintptr_t kRva_get_selectedEdges = 0x21402A40u;
    static constexpr ::std::uintptr_t kRva_get_selectedFacesInternal = 0x21402AA0u;
    static constexpr ::std::uintptr_t kRva_set_selectedFacesInternal = 0x21402AB0u;
    static constexpr ::std::uintptr_t kRva_get_selectedFaceIndicesInternal = 0x21402B50u;
    static constexpr ::std::uintptr_t kRva_set_selectedFaceIndicesInternal = 0x21402B60u;
    static constexpr ::std::uintptr_t kRva_get_selectedEdgesInternal = 0x21402B70u;
    static constexpr ::std::uintptr_t kRva_set_selectedEdgesInternal = 0x21402B80u;
    static constexpr ::std::uintptr_t kRva_get_selectedIndexesInternal = 0x21402B90u;
    static constexpr ::std::uintptr_t kRva_set_selectedIndexesInternal = 0x21402BA0u;
    static constexpr ::std::uintptr_t kRva_GetActiveFace = 0x21402BB0u;
    static constexpr ::std::uintptr_t kRva_GetActiveEdge = 0x21402C00u;
    static constexpr ::std::uintptr_t kRva_GetActiveVertex = 0x21402C80u;
    static constexpr ::std::uintptr_t kRva_AddToFaceSelection = 0x21402CC0u;
    static constexpr ::std::uintptr_t kRva_SetSelectedFaces = 0x21402F70u;
    static constexpr ::std::uintptr_t kRva_SetSelectedFaces_2 = 0x21402D50u;
    static constexpr ::std::uintptr_t kRva_SetSelectedEdges = 0x21403020u;
    static constexpr ::std::uintptr_t kRva_SetSelectedVertices = 0x21403170u;
    static constexpr ::std::uintptr_t kRva_RemoveFromFaceSelectionAtIndex = 0x21403320u;
    static constexpr ::std::uintptr_t kRva_ClearSelection = 0x213FA3F0u;
    static constexpr ::std::uintptr_t kRva__set_selectedFacesInternal_b_u_222_0 = 0x21403480u;
    static constexpr ::std::uintptr_t kRva_m_SetSelectedFaces_b_u_236_0 = 0x21403510u;
    static constexpr ::std::uintptr_t kRva_m_SetSelectedFaces_b_u_237_0 = 0x214035A0u;
    static constexpr ::std::uintptr_t kRva_m_SetSelectedFaces_b_u_237_1 = 0x214035E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProBuilderMesh_TypeDefinitionIndex = 46307u;
#pragma pack(push, 1)
class ProBuilderMesh : public ::UnityEngine::MonoBehaviour {
public:
    using CacheValidState = ::UnityEngine::ProBuilder::ProBuilderMesh__CacheValidState;
    using NonVersionedEditScope = ::UnityEngine::ProBuilder::ProBuilderMesh__NonVersionedEditScope;
    using u_u_c = ::UnityEngine::ProBuilder::ProBuilderMesh__u_u_c;
    using u_u_c_u_DisplayClass165_0 = ::UnityEngine::ProBuilder::ProBuilderMesh__u_u_c_u_DisplayClass165_0;
    using u_u_c_u_DisplayClass167_0 = ::UnityEngine::ProBuilder::ProBuilderMesh__u_u_c_u_DisplayClass167_0;
    ::System::Int32 m_MeshFormatVersion; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* m_Faces; // 0x20
    ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* m_SharedVertices; // 0x28
    ::UnityEngine::ProBuilder::ProBuilderMesh__CacheValidState m_CacheValid; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* m_SharedVertexLookup; // 0x38
    ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* m_SharedTextures; // 0x40
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* m_SharedTextureLookup; // 0x48
    ::Il2CppArray<::UnityEngine::Vector3>* m_Positions; // 0x50
    ::Il2CppArray<::UnityEngine::Vector2>* m_Textures0; // 0x58
    ::Il2CppList<::UnityEngine::Vector4>* m_Textures2; // 0x60
    ::Il2CppList<::UnityEngine::Vector4>* m_Textures3; // 0x68
    ::Il2CppArray<::UnityEngine::Vector4>* m_Tangents; // 0x70
    ::Il2CppArray<::UnityEngine::Vector3>* m_Normals; // 0x78
    ::Il2CppArray<::UnityEngine::Color>* m_Colors; // 0x80
    ::System::Boolean _userCollisions_k_u_BackingField; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::UnityEngine::ProBuilder::UnwrapParameters* m_UnwrapParameters; // 0x90
    ::System::Boolean m_PreserveMeshAssetOnDestroy; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::System::String* assetGuid; // 0xA0
    ::UnityEngine::Mesh* m_Mesh; // 0xA8
    ::UnityEngine::MeshRenderer* m_MeshRenderer; // 0xB0
    ::UnityEngine::MeshFilter* m_MeshFilter; // 0xB8
    ::System::UInt16 m_VersionIndex; // 0xC0
    ::System::Boolean m_IsSelectable; // 0xC2
    ::std::uint8_t _pad_0xC3[0x5];
    ::Il2CppArray<::System::Int32>* m_SelectedFaces; // 0xC8
    ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* m_SelectedEdges; // 0xD0
    ::Il2CppArray<::System::Int32>* m_SelectedVertices; // 0xD8
    ::System::Boolean m_SelectedCacheDirty; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Int32 m_SelectedSharedVerticesCount; // 0xE4
    ::System::Int32 m_SelectedCoincidentVertexCount; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::Il2CppObject* m_SelectedSharedVertices; // 0xF0
    ::Il2CppList<::System::Int32>* m_SelectedCoincidentVertices; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_meshWillBeDestroyed() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh_TypeDefinitionIndex, 0x43930u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_componentWillBeDestroyed() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh_TypeDefinitionIndex, 0x43938u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_elementSelectionChanged() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh_TypeDefinitionIndex, 0x43940u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_CachedHashSet() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh_TypeDefinitionIndex, 0x43948u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_componentHasBeenReset() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh_TypeDefinitionIndex, 0x43950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21403350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21403440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_userCollisions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_userCollisions { static constexpr ::std::uintptr_t rva = 0x213F74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_userCollisions"; using Fn = Fn_get_userCollisions; };
    ::System::Boolean get_userCollisions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_USERCOLLISIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_USERCOLLISIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_userCollisions = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_userCollisions { static constexpr ::std::uintptr_t rva = 0x213F74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_userCollisions"; using Fn = Fn_set_userCollisions; };
    ::System::Void set_userCollisions(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_USERCOLLISIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_USERCOLLISIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_unwrapParameters = ::UnityEngine::ProBuilder::UnwrapParameters* (*)(void*, const ::MethodInfo*);
    struct Hook_get_unwrapParameters { static constexpr ::std::uintptr_t rva = 0x213F74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unwrapParameters"; using Fn = Fn_get_unwrapParameters; };
    ::UnityEngine::ProBuilder::UnwrapParameters* get_unwrapParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_UNWRAPPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::UnwrapParameters* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_UNWRAPPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_unwrapParameters = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::UnwrapParameters*, const ::MethodInfo*);
    struct Hook_set_unwrapParameters { static constexpr ::std::uintptr_t rva = 0x213F74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_unwrapParameters"; using Fn = Fn_set_unwrapParameters; };
    ::System::Void set_unwrapParameters(::UnityEngine::ProBuilder::UnwrapParameters* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_UNWRAPPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::UnwrapParameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_UNWRAPPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderer = ::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderer { static constexpr ::std::uintptr_t rva = 0x213B57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderer"; using Fn = Fn_get_renderer; };
    ::UnityEngine::MeshRenderer* get_renderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_RENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_RENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_filter = ::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_filter { static constexpr ::std::uintptr_t rva = 0x213F7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_filter"; using Fn = Fn_get_filter; };
    ::UnityEngine::MeshFilter* get_filter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_versionIndex = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_versionIndex { static constexpr ::std::uintptr_t rva = 0x213F75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_versionIndex"; using Fn = Fn_get_versionIndex; };
    ::System::UInt16 get_versionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_VERSIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_VERSIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_preserveMeshAssetOnDestroy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_preserveMeshAssetOnDestroy { static constexpr ::std::uintptr_t rva = 0x213F75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_preserveMeshAssetOnDestroy"; using Fn = Fn_get_preserveMeshAssetOnDestroy; };
    ::System::Boolean get_preserveMeshAssetOnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_PRESERVEMESHASSETONDESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_PRESERVEMESHASSETONDESTROY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_preserveMeshAssetOnDestroy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_preserveMeshAssetOnDestroy { static constexpr ::std::uintptr_t rva = 0x213F7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_preserveMeshAssetOnDestroy"; using Fn = Fn_set_preserveMeshAssetOnDestroy; };
    ::System::Void set_preserveMeshAssetOnDestroy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_PRESERVEMESHASSETONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_PRESERVEMESHASSETONDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasArrays = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::MeshArrays, const ::MethodInfo*);
    struct Hook_HasArrays { static constexpr ::std::uintptr_t rva = 0x21389490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasArrays"; using Fn = Fn_HasArrays; };
    ::System::Boolean HasArrays(::UnityEngine::ProBuilder::MeshArrays a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_HASARRAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::MeshArrays, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_HASARRAYS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_facesInternal = ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_facesInternal { static constexpr ::std::uintptr_t rva = 0x213F7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_facesInternal"; using Fn = Fn_get_facesInternal; };
    ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* get_facesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FACESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FACESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_facesInternal = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*);
    struct Hook_set_facesInternal { static constexpr ::std::uintptr_t rva = 0x213F7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_facesInternal"; using Fn = Fn_set_facesInternal; };
    ::System::Void set_facesInternal(::Il2CppArray<::UnityEngine::ProBuilder::Face*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_FACESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_FACESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_faces = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_faces { static constexpr ::std::uintptr_t rva = 0x213F7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_faces"; using Fn = Fn_get_faces; };
    ::Il2CppObject* get_faces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_faces = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_faces { static constexpr ::std::uintptr_t rva = 0x21385790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_faces"; using Fn = Fn_set_faces; };
    ::System::Void set_faces(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_FACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_FACES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvalidateSharedVertexLookup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateSharedVertexLookup { static constexpr ::std::uintptr_t rva = 0x213F7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateSharedVertexLookup"; using Fn = Fn_InvalidateSharedVertexLookup; };
    ::System::Void InvalidateSharedVertexLookup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATESHAREDVERTEXLOOKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATESHAREDVERTEXLOOKUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateSharedTextureLookup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateSharedTextureLookup { static constexpr ::std::uintptr_t rva = 0x213F7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateSharedTextureLookup"; using Fn = Fn_InvalidateSharedTextureLookup; };
    ::System::Void InvalidateSharedTextureLookup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATESHAREDTEXTURELOOKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATESHAREDTEXTURELOOKUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateFaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateFaces { static constexpr ::std::uintptr_t rva = 0x213F7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateFaces"; using Fn = Fn_InvalidateFaces; };
    ::System::Void InvalidateFaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATEFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATEFACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateCaches = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateCaches { static constexpr ::std::uintptr_t rva = 0x213A2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateCaches"; using Fn = Fn_InvalidateCaches; };
    ::System::Void InvalidateCaches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATECACHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_INVALIDATECACHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sharedVerticesInternal = ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedVerticesInternal { static constexpr ::std::uintptr_t rva = 0x213F7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedVerticesInternal"; using Fn = Fn_get_sharedVerticesInternal; };
    ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* get_sharedVerticesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDVERTICESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDVERTICESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedVerticesInternal = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>*, const ::MethodInfo*);
    struct Hook_set_sharedVerticesInternal { static constexpr ::std::uintptr_t rva = 0x213A29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedVerticesInternal"; using Fn = Fn_set_sharedVerticesInternal; };
    ::System::Void set_sharedVerticesInternal(::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SHAREDVERTICESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SHAREDVERTICESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedVertices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedVertices { static constexpr ::std::uintptr_t rva = 0x213B5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedVertices"; using Fn = Fn_get_sharedVertices; };
    ::Il2CppObject* get_sharedVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedVertices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_sharedVertices { static constexpr ::std::uintptr_t rva = 0x213B3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedVertices"; using Fn = Fn_set_sharedVertices; };
    ::System::Void set_sharedVertices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SHAREDVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SHAREDVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedVertexLookup = ::Il2CppDictionary<::System::Int32, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedVertexLookup { static constexpr ::std::uintptr_t rva = 0x2137FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedVertexLookup"; using Fn = Fn_get_sharedVertexLookup; };
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* get_sharedVertexLookup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDVERTEXLOOKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDVERTEXLOOKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSharedVertices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetSharedVertices { static constexpr ::std::uintptr_t rva = 0x21385870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSharedVertices"; using Fn = Fn_SetSharedVertices; };
    ::System::Void SetSharedVertices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSHAREDVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSHAREDVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedTextures = ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedTextures { static constexpr ::std::uintptr_t rva = 0x213F7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedTextures"; using Fn = Fn_get_sharedTextures; };
    ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* get_sharedTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDTEXTURES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDTEXTURES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedTextures = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>*, const ::MethodInfo*);
    struct Hook_set_sharedTextures { static constexpr ::std::uintptr_t rva = 0x213B3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedTextures"; using Fn = Fn_set_sharedTextures; };
    ::System::Void set_sharedTextures(::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SHAREDTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SHAREDTEXTURES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedTextureLookup = ::Il2CppDictionary<::System::Int32, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedTextureLookup { static constexpr ::std::uintptr_t rva = 0x21384460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedTextureLookup"; using Fn = Fn_get_sharedTextureLookup; };
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* get_sharedTextureLookup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDTEXTURELOOKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SHAREDTEXTURELOOKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSharedTextures = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetSharedTextures { static constexpr ::std::uintptr_t rva = 0x213859E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSharedTextures"; using Fn = Fn_SetSharedTextures; };
    ::System::Void SetSharedTextures(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSHAREDTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSHAREDTEXTURES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_positionsInternal = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionsInternal { static constexpr ::std::uintptr_t rva = 0x213F7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionsInternal"; using Fn = Fn_get_positionsInternal; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_positionsInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_POSITIONSINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_POSITIONSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_positionsInternal = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_positionsInternal { static constexpr ::std::uintptr_t rva = 0x213F7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_positionsInternal"; using Fn = Fn_set_positionsInternal; };
    ::System::Void set_positionsInternal(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_POSITIONSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_POSITIONSINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_positions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_positions { static constexpr ::std::uintptr_t rva = 0x213F7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positions"; using Fn = Fn_get_positions; };
    ::Il2CppObject* get_positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_POSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_positions = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_positions { static constexpr ::std::uintptr_t rva = 0x2139E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_positions"; using Fn = Fn_set_positions; };
    ::System::Void set_positions(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_POSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_POSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVertices = ::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetVertices { static constexpr ::std::uintptr_t rva = 0x21383A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertices"; using Fn = Fn_GetVertices; };
    ::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* GetVertices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETVERTICES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVerticesInList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetVerticesInList { static constexpr ::std::uintptr_t rva = 0x213F7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVerticesInList"; using Fn = Fn_GetVerticesInList; };
    ::System::Void GetVerticesInList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETVERTICESINLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETVERTICESINLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVertices = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVertices { static constexpr ::std::uintptr_t rva = 0x21384CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertices"; using Fn = Fn_SetVertices; };
    ::System::Void SetVertices(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETVERTICES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_normals = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_normals { static constexpr ::std::uintptr_t rva = 0x213D33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normals"; using Fn = Fn_get_normals; };
    ::Il2CppObject* get_normals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_NORMALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_NORMALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalsInternal = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalsInternal { static constexpr ::std::uintptr_t rva = 0x213F8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalsInternal"; using Fn = Fn_get_normalsInternal; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_normalsInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_NORMALSINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_NORMALSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalsInternal = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_normalsInternal { static constexpr ::std::uintptr_t rva = 0x213F8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalsInternal"; using Fn = Fn_set_normalsInternal; };
    ::System::Void set_normalsInternal(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_NORMALSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_NORMALSINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNormals = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNormals { static constexpr ::std::uintptr_t rva = 0x213F2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormals"; using Fn = Fn_GetNormals; };
    ::Il2CppArray<::UnityEngine::Vector3>* GetNormals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETNORMALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETNORMALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_colorsInternal = ::Il2CppArray<::UnityEngine::Color>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorsInternal { static constexpr ::std::uintptr_t rva = 0x213F8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorsInternal"; using Fn = Fn_get_colorsInternal; };
    ::Il2CppArray<::UnityEngine::Color>* get_colorsInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_COLORSINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_COLORSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorsInternal = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_set_colorsInternal { static constexpr ::std::uintptr_t rva = 0x213F8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorsInternal"; using Fn = Fn_set_colorsInternal; };
    ::System::Void set_colorsInternal(::Il2CppArray<::UnityEngine::Color>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_COLORSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_COLORSINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colors = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colors { static constexpr ::std::uintptr_t rva = 0x213F8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colors"; using Fn = Fn_get_colors; };
    ::Il2CppObject* get_colors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_COLORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_COLORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colors = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_colors { static constexpr ::std::uintptr_t rva = 0x2139EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colors"; using Fn = Fn_set_colors; };
    ::System::Void set_colors(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_COLORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_COLORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColors = ::Il2CppArray<::UnityEngine::Color>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetColors { static constexpr ::std::uintptr_t rva = 0x213F8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColors"; using Fn = Fn_GetColors; };
    ::Il2CppArray<::UnityEngine::Color>* GetColors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOLORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOLORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tangents = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_tangents { static constexpr ::std::uintptr_t rva = 0x213F9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tangents"; using Fn = Fn_get_tangents; };
    ::Il2CppObject* get_tangents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TANGENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TANGENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tangents = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_tangents { static constexpr ::std::uintptr_t rva = 0x213F90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tangents"; using Fn = Fn_set_tangents; };
    ::System::Void set_tangents(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TANGENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tangentsInternal = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_tangentsInternal { static constexpr ::std::uintptr_t rva = 0x213F9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tangentsInternal"; using Fn = Fn_get_tangentsInternal; };
    ::Il2CppArray<::UnityEngine::Vector4>* get_tangentsInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TANGENTSINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TANGENTSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tangentsInternal = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_set_tangentsInternal { static constexpr ::std::uintptr_t rva = 0x213F9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tangentsInternal"; using Fn = Fn_set_tangentsInternal; };
    ::System::Void set_tangentsInternal(::Il2CppArray<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TANGENTSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TANGENTSINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTangents = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTangents { static constexpr ::std::uintptr_t rva = 0x213F23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTangents"; using Fn = Fn_GetTangents; };
    ::Il2CppArray<::UnityEngine::Vector4>* GetTangents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETTANGENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETTANGENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_texturesInternal = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_texturesInternal { static constexpr ::std::uintptr_t rva = 0x213F9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texturesInternal"; using Fn = Fn_get_texturesInternal; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_texturesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_texturesInternal = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_set_texturesInternal { static constexpr ::std::uintptr_t rva = 0x213F9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_texturesInternal"; using Fn = Fn_set_texturesInternal; };
    ::System::Void set_texturesInternal(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textures2Internal = ::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textures2Internal { static constexpr ::std::uintptr_t rva = 0x213F9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textures2Internal"; using Fn = Fn_get_textures2Internal; };
    ::Il2CppList<::UnityEngine::Vector4>* get_textures2Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURES2INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURES2INTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textures2Internal = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_set_textures2Internal { static constexpr ::std::uintptr_t rva = 0x213F9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textures2Internal"; using Fn = Fn_set_textures2Internal; };
    ::System::Void set_textures2Internal(::Il2CppList<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURES2INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURES2INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textures3Internal = ::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textures3Internal { static constexpr ::std::uintptr_t rva = 0x213F91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textures3Internal"; using Fn = Fn_get_textures3Internal; };
    ::Il2CppList<::UnityEngine::Vector4>* get_textures3Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURES3INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURES3INTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textures3Internal = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_set_textures3Internal { static constexpr ::std::uintptr_t rva = 0x213F91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textures3Internal"; using Fn = Fn_set_textures3Internal; };
    ::System::Void set_textures3Internal(::Il2CppList<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURES3INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURES3INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textures = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textures { static constexpr ::std::uintptr_t rva = 0x213F91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textures"; using Fn = Fn_get_textures; };
    ::Il2CppObject* get_textures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TEXTURES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textures = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_textures { static constexpr ::std::uintptr_t rva = 0x2139EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textures"; using Fn = Fn_set_textures; };
    ::System::Void set_textures(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_TEXTURES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUVs = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_GetUVs { static constexpr ::std::uintptr_t rva = 0x213E7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUVs"; using Fn = Fn_GetUVs; };
    ::System::Void GetUVs(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETUVS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUVs_2 = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUVs_2 { static constexpr ::std::uintptr_t rva = 0x213F9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUVs"; using Fn = Fn_GetUVs_2; };
    ::Il2CppObject* GetUVs_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETUVS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETUVS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUVs = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetUVs { static constexpr ::std::uintptr_t rva = 0x213E7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVs"; using Fn = Fn_SetUVs; };
    ::System::Void SetUVs(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETUVS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_faceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_faceCount { static constexpr ::std::uintptr_t rva = 0x21399960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_faceCount"; using Fn = Fn_get_faceCount; };
    ::System::Int32 get_faceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FACECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_FACECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_vertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexCount { static constexpr ::std::uintptr_t rva = 0x21395B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexCount"; using Fn = Fn_get_vertexCount; };
    ::System::Int32 get_vertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_VERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_VERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_edgeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_edgeCount { static constexpr ::std::uintptr_t rva = 0x2139CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_edgeCount"; using Fn = Fn_get_edgeCount; };
    ::System::Int32 get_edgeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_EDGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_EDGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_indexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_indexCount { static constexpr ::std::uintptr_t rva = 0x213F94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indexCount"; using Fn = Fn_get_indexCount; };
    ::System::Int32 get_indexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_INDEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_INDEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_triangleCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_triangleCount { static constexpr ::std::uintptr_t rva = 0x213F9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_triangleCount"; using Fn = Fn_get_triangleCount; };
    ::System::Int32 get_triangleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TRIANGLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_TRIANGLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_meshWillBeDestroyed = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_meshWillBeDestroyed { static constexpr ::std::uintptr_t rva = 0x213F97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_meshWillBeDestroyed"; using Fn = Fn_add_meshWillBeDestroyed; };
    static ::System::Void add_meshWillBeDestroyed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_MESHWILLBEDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_MESHWILLBEDESTROYED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_meshWillBeDestroyed = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_meshWillBeDestroyed { static constexpr ::std::uintptr_t rva = 0x213F9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_meshWillBeDestroyed"; using Fn = Fn_remove_meshWillBeDestroyed; };
    static ::System::Void remove_meshWillBeDestroyed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_MESHWILLBEDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_MESHWILLBEDESTROYED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_componentWillBeDestroyed = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_componentWillBeDestroyed { static constexpr ::std::uintptr_t rva = 0x213F9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_componentWillBeDestroyed"; using Fn = Fn_add_componentWillBeDestroyed; };
    static ::System::Void add_componentWillBeDestroyed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_COMPONENTWILLBEDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_COMPONENTWILLBEDESTROYED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_componentWillBeDestroyed = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_componentWillBeDestroyed { static constexpr ::std::uintptr_t rva = 0x213F9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_componentWillBeDestroyed"; using Fn = Fn_remove_componentWillBeDestroyed; };
    static ::System::Void remove_componentWillBeDestroyed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_COMPONENTWILLBEDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_COMPONENTWILLBEDESTROYED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_componentHasBeenReset = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_componentHasBeenReset { static constexpr ::std::uintptr_t rva = 0x213F9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_componentHasBeenReset"; using Fn = Fn_add_componentHasBeenReset; };
    static ::System::Void add_componentHasBeenReset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_COMPONENTHASBEENRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_COMPONENTHASBEENRESET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_componentHasBeenReset = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_componentHasBeenReset { static constexpr ::std::uintptr_t rva = 0x213F9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_componentHasBeenReset"; using Fn = Fn_remove_componentHasBeenReset; };
    static ::System::Void remove_componentHasBeenReset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_COMPONENTHASBEENRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_COMPONENTHASBEENRESET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_elementSelectionChanged = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_elementSelectionChanged { static constexpr ::std::uintptr_t rva = 0x213F9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_elementSelectionChanged"; using Fn = Fn_add_elementSelectionChanged; };
    static ::System::Void add_elementSelectionChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_ELEMENTSELECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADD_ELEMENTSELECTIONCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_elementSelectionChanged = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_elementSelectionChanged { static constexpr ::std::uintptr_t rva = 0x213F9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_elementSelectionChanged"; using Fn = Fn_remove_elementSelectionChanged; };
    static ::System::Void remove_elementSelectionChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_ELEMENTSELECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVE_ELEMENTSELECTIONCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x213DD2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_mesh { static constexpr ::std::uintptr_t rva = 0x213F9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mesh"; using Fn = Fn_set_mesh; };
    ::System::Void set_mesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_MESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_MESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_id { static constexpr ::std::uintptr_t rva = 0x213F24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_id"; using Fn = Fn_get_id; };
    ::System::Int32 get_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_meshSyncState = ::UnityEngine::ProBuilder::MeshSyncState (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshSyncState { static constexpr ::std::uintptr_t rva = 0x213F9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshSyncState"; using Fn = Fn_get_meshSyncState; };
    ::UnityEngine::ProBuilder::MeshSyncState get_meshSyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_MESHSYNCSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::MeshSyncState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_MESHSYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_meshFormatVersion = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshFormatVersion { static constexpr ::std::uintptr_t rva = 0x213FA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshFormatVersion"; using Fn = Fn_get_meshFormatVersion; };
    ::System::Int32 get_meshFormatVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_MESHFORMATVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_MESHFORMATVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x213FA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x213FA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x213FA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IncrementVersionIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncrementVersionIndex { static constexpr ::std::uintptr_t rva = 0x213FA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncrementVersionIndex"; using Fn = Fn_IncrementVersionIndex; };
    ::System::Void IncrementVersionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_INCREMENTVERSIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_INCREMENTVERSIONINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x213FA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureMeshFilterIsAssigned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureMeshFilterIsAssigned { static constexpr ::std::uintptr_t rva = 0x213FA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureMeshFilterIsAssigned"; using Fn = Fn_EnsureMeshFilterIsAssigned; };
    ::System::Void EnsureMeshFilterIsAssigned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ENSUREMESHFILTERISASSIGNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ENSUREMESHFILTERISASSIGNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateInstanceWithPoints = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_CreateInstanceWithPoints { static constexpr ::std::uintptr_t rva = 0x213FA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceWithPoints"; using Fn = Fn_CreateInstanceWithPoints; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* CreateInstanceWithPoints(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATEINSTANCEWITHPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATEINSTANCEWITHPOINTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x213FAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create_2 = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x213FAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* Create_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_3 = ::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0x213FAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::UnityEngine::ProBuilder::ProBuilderMesh* Create_3(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_CREATE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GeometryWithPoints = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GeometryWithPoints { static constexpr ::std::uintptr_t rva = 0x213FA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeometryWithPoints"; using Fn = Fn_GeometryWithPoints; };
    ::System::Void GeometryWithPoints(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GEOMETRYWITHPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GEOMETRYWITHPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RebuildWithPositionsAndFaces = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RebuildWithPositionsAndFaces { static constexpr ::std::uintptr_t rva = 0x213FADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildWithPositionsAndFaces"; using Fn = Fn_RebuildWithPositionsAndFaces; };
    ::System::Void RebuildWithPositionsAndFaces(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REBUILDWITHPOSITIONSANDFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REBUILDWITHPOSITIONSANDFACES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x213FA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToMesh = ::System::Void (*)(void*, ::UnityEngine::MeshTopology, const ::MethodInfo*);
    struct Hook_ToMesh { static constexpr ::std::uintptr_t rva = 0x213FB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToMesh"; using Fn = Fn_ToMesh; };
    ::System::Void ToMesh(::UnityEngine::MeshTopology a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_TOMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshTopology, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_TOMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeUnique = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MakeUnique { static constexpr ::std::uintptr_t rva = 0x213FD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeUnique"; using Fn = Fn_MakeUnique; };
    ::System::Void MakeUnique(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_MAKEUNIQUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_MAKEUNIQUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x213FD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::RefreshMask, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x213FB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::UnityEngine::ProBuilder::RefreshMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::RefreshMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureMeshColliderIsAssigned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureMeshColliderIsAssigned { static constexpr ::std::uintptr_t rva = 0x213FA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureMeshColliderIsAssigned"; using Fn = Fn_EnsureMeshColliderIsAssigned; };
    ::System::Void EnsureMeshColliderIsAssigned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ENSUREMESHCOLLIDERISASSIGNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ENSUREMESHCOLLIDERISASSIGNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnusedTextureGroup = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUnusedTextureGroup { static constexpr ::std::uintptr_t rva = 0x213FE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnusedTextureGroup"; using Fn = Fn_GetUnusedTextureGroup; };
    ::System::Int32 GetUnusedTextureGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETUNUSEDTEXTUREGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETUNUSEDTEXTUREGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValidTextureGroup = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsValidTextureGroup { static constexpr ::std::uintptr_t rva = 0x213FE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidTextureGroup"; using Fn = Fn_IsValidTextureGroup; };
    static ::System::Boolean IsValidTextureGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ISVALIDTEXTUREGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ISVALIDTEXTUREGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnusedElementGroup = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnusedElementGroup { static constexpr ::std::uintptr_t rva = 0x213FE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnusedElementGroup"; using Fn = Fn_UnusedElementGroup; };
    ::System::Int32 UnusedElementGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_UNUSEDELEMENTGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_UNUSEDELEMENTGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshUV = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshUV { static constexpr ::std::uintptr_t rva = 0x213FD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshUV"; using Fn = Fn_RefreshUV; };
    ::System::Void RefreshUV(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHUV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHUV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGroupUV = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::AutoUnwrapSettings, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGroupUV { static constexpr ::std::uintptr_t rva = 0x213FEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroupUV"; using Fn = Fn_SetGroupUV; };
    ::System::Void SetGroupUV(::UnityEngine::ProBuilder::AutoUnwrapSettings a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETGROUPUV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::AutoUnwrapSettings, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETGROUPUV_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshColors = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshColors { static constexpr ::std::uintptr_t rva = 0x213FE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshColors"; using Fn = Fn_RefreshColors; };
    ::System::Void RefreshColors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHCOLORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHCOLORS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFaceColor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetFaceColor { static constexpr ::std::uintptr_t rva = 0x213FECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFaceColor"; using Fn = Fn_SetFaceColor; };
    ::System::Void SetFaceColor(::UnityEngine::ProBuilder::Face* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETFACECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETFACECOLOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMaterial = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterial { static constexpr ::std::uintptr_t rva = 0x213FF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterial"; using Fn = Fn_SetMaterial; };
    ::System::Void SetMaterial(::Il2CppObject* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETMATERIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshNormals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshNormals { static constexpr ::std::uintptr_t rva = 0x213FE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshNormals"; using Fn = Fn_RefreshNormals; };
    ::System::Void RefreshNormals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHNORMALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHNORMALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshTangents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTangents { static constexpr ::std::uintptr_t rva = 0x213FE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTangents"; using Fn = Fn_RefreshTangents; };
    ::System::Void RefreshTangents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHTANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REFRESHTANGENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSharedVertexHandle = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSharedVertexHandle { static constexpr ::std::uintptr_t rva = 0x213FF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedVertexHandle"; using Fn = Fn_GetSharedVertexHandle; };
    ::System::Int32 GetSharedVertexHandle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETSHAREDVERTEXHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETSHAREDVERTEXHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSharedVertexHandles = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetSharedVertexHandles { static constexpr ::std::uintptr_t rva = 0x213FFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedVertexHandles"; using Fn = Fn_GetSharedVertexHandles; };
    ::Il2CppObject* GetSharedVertexHandles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETSHAREDVERTEXHANDLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETSHAREDVERTEXHANDLES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCoincidentVertices = ::Il2CppList<::System::Int32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCoincidentVertices { static constexpr ::std::uintptr_t rva = 0x213FFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoincidentVertices"; using Fn = Fn_GetCoincidentVertices; };
    ::Il2CppList<::System::Int32>* GetCoincidentVertices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCoincidentVertices_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetCoincidentVertices_2 { static constexpr ::std::uintptr_t rva = 0x214006C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoincidentVertices"; using Fn = Fn_GetCoincidentVertices_2; };
    ::System::Void GetCoincidentVertices_2(::Il2CppObject* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCoincidentVertices_3 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetCoincidentVertices_3 { static constexpr ::std::uintptr_t rva = 0x21400E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoincidentVertices"; using Fn = Fn_GetCoincidentVertices_3; };
    ::System::Void GetCoincidentVertices_3(::Il2CppObject* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCoincidentVertices_4 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetCoincidentVertices_4 { static constexpr ::std::uintptr_t rva = 0x213FFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoincidentVertices"; using Fn = Fn_GetCoincidentVertices_4; };
    ::System::Void GetCoincidentVertices_4(::Il2CppObject* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCoincidentVertices_5 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetCoincidentVertices_5 { static constexpr ::std::uintptr_t rva = 0x21401680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoincidentVertices"; using Fn = Fn_GetCoincidentVertices_5; };
    ::System::Void GetCoincidentVertices_5(::System::Int32 a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETCOINCIDENTVERTICES_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVerticesCoincident = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetVerticesCoincident { static constexpr ::std::uintptr_t rva = 0x21401830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVerticesCoincident"; using Fn = Fn_SetVerticesCoincident; };
    ::System::Void SetVerticesCoincident(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETVERTICESCOINCIDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETVERTICESCOINCIDENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTexturesCoincident = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetTexturesCoincident { static constexpr ::std::uintptr_t rva = 0x21401D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexturesCoincident"; using Fn = Fn_SetTexturesCoincident; };
    ::System::Void SetTexturesCoincident(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETTEXTURESCOINCIDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETTEXTURESCOINCIDENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddToSharedVertex = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddToSharedVertex { static constexpr ::std::uintptr_t rva = 0x21401D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToSharedVertex"; using Fn = Fn_AddToSharedVertex; };
    ::System::Void AddToSharedVertex(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADDTOSHAREDVERTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADDTOSHAREDVERTEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddSharedVertex = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::SharedVertex*, const ::MethodInfo*);
    struct Hook_AddSharedVertex { static constexpr ::std::uintptr_t rva = 0x21401F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSharedVertex"; using Fn = Fn_AddSharedVertex; };
    ::System::Void AddSharedVertex(::UnityEngine::ProBuilder::SharedVertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADDSHAREDVERTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::SharedVertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADDSHAREDVERTEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectable { static constexpr ::std::uintptr_t rva = 0x21401FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectable"; using Fn = Fn_get_selectable; };
    ::System::Boolean get_selectable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_selectable { static constexpr ::std::uintptr_t rva = 0x21401FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectable"; using Fn = Fn_set_selectable; };
    ::System::Void set_selectable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectedFaceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedFaceCount { static constexpr ::std::uintptr_t rva = 0x21401FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedFaceCount"; using Fn = Fn_get_selectedFaceCount; };
    ::System::Int32 get_selectedFaceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedVertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedVertexCount { static constexpr ::std::uintptr_t rva = 0x21401FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedVertexCount"; using Fn = Fn_get_selectedVertexCount; };
    ::System::Int32 get_selectedVertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDVERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDVERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedEdgeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedEdgeCount { static constexpr ::std::uintptr_t rva = 0x21402000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedEdgeCount"; using Fn = Fn_get_selectedEdgeCount; };
    ::System::Int32 get_selectedEdgeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDEDGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDEDGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedSharedVerticesCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedSharedVerticesCount { static constexpr ::std::uintptr_t rva = 0x21402020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedSharedVerticesCount"; using Fn = Fn_get_selectedSharedVerticesCount; };
    ::System::Int32 get_selectedSharedVerticesCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDSHAREDVERTICESCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDSHAREDVERTICESCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedCoincidentVertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedCoincidentVertexCount { static constexpr ::std::uintptr_t rva = 0x21402750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedCoincidentVertexCount"; using Fn = Fn_get_selectedCoincidentVertexCount; };
    ::System::Int32 get_selectedCoincidentVertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDCOINCIDENTVERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDCOINCIDENTVERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedSharedVertices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedSharedVertices { static constexpr ::std::uintptr_t rva = 0x21402770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedSharedVertices"; using Fn = Fn_get_selectedSharedVertices; };
    ::Il2CppObject* get_selectedSharedVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDSHAREDVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDSHAREDVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedCoincidentVertices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedCoincidentVertices { static constexpr ::std::uintptr_t rva = 0x21402790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedCoincidentVertices"; using Fn = Fn_get_selectedCoincidentVertices; };
    ::Il2CppObject* get_selectedCoincidentVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDCOINCIDENTVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDCOINCIDENTVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CacheSelection { static constexpr ::std::uintptr_t rva = 0x21402040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheSelection"; using Fn = Fn_CacheSelection; };
    ::System::Void CacheSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_CACHESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_CACHESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectedFaces = ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedFaces { static constexpr ::std::uintptr_t rva = 0x214028B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedFaces"; using Fn = Fn_GetSelectedFaces; };
    ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* GetSelectedFaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETSELECTEDFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETSELECTEDFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedFaceIndexes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedFaceIndexes { static constexpr ::std::uintptr_t rva = 0x214029C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedFaceIndexes"; using Fn = Fn_get_selectedFaceIndexes; };
    ::Il2CppObject* get_selectedFaceIndexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACEINDEXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACEINDEXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedVertices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedVertices { static constexpr ::std::uintptr_t rva = 0x21402A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedVertices"; using Fn = Fn_get_selectedVertices; };
    ::Il2CppObject* get_selectedVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedEdges = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedEdges { static constexpr ::std::uintptr_t rva = 0x21402A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedEdges"; using Fn = Fn_get_selectedEdges; };
    ::Il2CppObject* get_selectedEdges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDEDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDEDGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedFacesInternal = ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedFacesInternal { static constexpr ::std::uintptr_t rva = 0x21402AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedFacesInternal"; using Fn = Fn_get_selectedFacesInternal; };
    ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* get_selectedFacesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Face*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectedFacesInternal = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*);
    struct Hook_set_selectedFacesInternal { static constexpr ::std::uintptr_t rva = 0x21402AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectedFacesInternal"; using Fn = Fn_set_selectedFacesInternal; };
    ::System::Void set_selectedFacesInternal(::Il2CppArray<::UnityEngine::ProBuilder::Face*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDFACESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDFACESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectedFaceIndicesInternal = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedFaceIndicesInternal { static constexpr ::std::uintptr_t rva = 0x21402B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedFaceIndicesInternal"; using Fn = Fn_get_selectedFaceIndicesInternal; };
    ::Il2CppArray<::System::Int32>* get_selectedFaceIndicesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACEINDICESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDFACEINDICESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectedFaceIndicesInternal = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_selectedFaceIndicesInternal { static constexpr ::std::uintptr_t rva = 0x21402B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectedFaceIndicesInternal"; using Fn = Fn_set_selectedFaceIndicesInternal; };
    ::System::Void set_selectedFaceIndicesInternal(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDFACEINDICESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDFACEINDICESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectedEdgesInternal = ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedEdgesInternal { static constexpr ::std::uintptr_t rva = 0x21402B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedEdgesInternal"; using Fn = Fn_get_selectedEdgesInternal; };
    ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* get_selectedEdgesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDEDGESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Edge>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDEDGESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectedEdgesInternal = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*);
    struct Hook_set_selectedEdgesInternal { static constexpr ::std::uintptr_t rva = 0x21402B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectedEdgesInternal"; using Fn = Fn_set_selectedEdgesInternal; };
    ::System::Void set_selectedEdgesInternal(::Il2CppArray<::UnityEngine::ProBuilder::Edge>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDEDGESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDEDGESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectedIndexesInternal = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedIndexesInternal { static constexpr ::std::uintptr_t rva = 0x21402B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedIndexesInternal"; using Fn = Fn_get_selectedIndexesInternal; };
    ::Il2CppArray<::System::Int32>* get_selectedIndexesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDINDEXESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GET_SELECTEDINDEXESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectedIndexesInternal = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_selectedIndexesInternal { static constexpr ::std::uintptr_t rva = 0x21402BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectedIndexesInternal"; using Fn = Fn_set_selectedIndexesInternal; };
    ::System::Void set_selectedIndexesInternal(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDINDEXESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDINDEXESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveFace = ::UnityEngine::ProBuilder::Face* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveFace { static constexpr ::std::uintptr_t rva = 0x21402BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveFace"; using Fn = Fn_GetActiveFace; };
    ::UnityEngine::ProBuilder::Face* GetActiveFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETACTIVEFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETACTIVEFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveEdge = ::UnityEngine::ProBuilder::Edge (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveEdge { static constexpr ::std::uintptr_t rva = 0x21402C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveEdge"; using Fn = Fn_GetActiveEdge; };
    ::UnityEngine::ProBuilder::Edge GetActiveEdge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETACTIVEEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Edge (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETACTIVEEDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveVertex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveVertex { static constexpr ::std::uintptr_t rva = 0x21402C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveVertex"; using Fn = Fn_GetActiveVertex; };
    ::System::Int32 GetActiveVertex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETACTIVEVERTEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_GETACTIVEVERTEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddToFaceSelection = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddToFaceSelection { static constexpr ::std::uintptr_t rva = 0x21402CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToFaceSelection"; using Fn = Fn_AddToFaceSelection; };
    ::System::Void AddToFaceSelection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADDTOFACESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_ADDTOFACESELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectedFaces = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetSelectedFaces { static constexpr ::std::uintptr_t rva = 0x21402F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedFaces"; using Fn = Fn_SetSelectedFaces; };
    ::System::Void SetSelectedFaces(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectedFaces_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetSelectedFaces_2 { static constexpr ::std::uintptr_t rva = 0x21402D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedFaces"; using Fn = Fn_SetSelectedFaces_2; };
    ::System::Void SetSelectedFaces_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectedEdges = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetSelectedEdges { static constexpr ::std::uintptr_t rva = 0x21403020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedEdges"; using Fn = Fn_SetSelectedEdges; };
    ::System::Void SetSelectedEdges(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDEDGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDEDGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectedVertices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetSelectedVertices { static constexpr ::std::uintptr_t rva = 0x21403170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedVertices"; using Fn = Fn_SetSelectedVertices; };
    ::System::Void SetSelectedVertices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveFromFaceSelectionAtIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveFromFaceSelectionAtIndex { static constexpr ::std::uintptr_t rva = 0x21403320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFromFaceSelectionAtIndex"; using Fn = Fn_RemoveFromFaceSelectionAtIndex; };
    ::System::Void RemoveFromFaceSelectionAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVEFROMFACESELECTIONATINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_REMOVEFROMFACESELECTIONATINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSelection { static constexpr ::std::uintptr_t rva = 0x213FA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSelection"; using Fn = Fn_ClearSelection; };
    ::System::Void ClearSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_CLEARSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_CLEARSELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__set_selectedFacesInternal_b_u_222_0 = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook__set_selectedFacesInternal_b_u_222_0 { static constexpr ::std::uintptr_t rva = 0x21403480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_selectedFacesInternal>b__222_0"; using Fn = Fn__set_selectedFacesInternal_b_u_222_0; };
    ::System::Int32 _set_selectedFacesInternal_b_u_222_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDFACESINTERNAL_B_222_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SET_SELECTEDFACESINTERNAL_B_222_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetSelectedFaces_b_u_236_0 = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_SetSelectedFaces_b_u_236_0 { static constexpr ::std::uintptr_t rva = 0x21403510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetSelectedFaces>b__236_0"; using Fn = Fn_m_SetSelectedFaces_b_u_236_0; };
    ::System::Int32 m_SetSelectedFaces_b_u_236_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_B_236_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_B_236_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetSelectedFaces_b_u_237_0 = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetSelectedFaces_b_u_237_0 { static constexpr ::std::uintptr_t rva = 0x214035A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetSelectedFaces>b__237_0"; using Fn = Fn_m_SetSelectedFaces_b_u_237_0; };
    ::Il2CppObject* m_SetSelectedFaces_b_u_237_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_B_237_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_B_237_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetSelectedFaces_b_u_237_1 = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetSelectedFaces_b_u_237_1 { static constexpr ::std::uintptr_t rva = 0x214035E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetSelectedFaces>b__237_1"; using Fn = Fn_m_SetSelectedFaces_b_u_237_1; };
    ::Il2CppObject* m_SetSelectedFaces_b_u_237_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_B_237_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_SETSELECTEDFACES_B_237_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProBuilderMesh) == 0x100, "ProBuilderMesh size mismatch");
static_assert(offsetof(ProBuilderMesh, m_MeshFormatVersion) == 0x18, "ProBuilderMesh.m_MeshFormatVersion offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_Faces) == 0x20, "ProBuilderMesh.m_Faces offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SharedVertices) == 0x28, "ProBuilderMesh.m_SharedVertices offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_CacheValid) == 0x30, "ProBuilderMesh.m_CacheValid offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SharedVertexLookup) == 0x38, "ProBuilderMesh.m_SharedVertexLookup offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SharedTextures) == 0x40, "ProBuilderMesh.m_SharedTextures offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SharedTextureLookup) == 0x48, "ProBuilderMesh.m_SharedTextureLookup offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_Positions) == 0x50, "ProBuilderMesh.m_Positions offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_Textures0) == 0x58, "ProBuilderMesh.m_Textures0 offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_Textures2) == 0x60, "ProBuilderMesh.m_Textures2 offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_Textures3) == 0x68, "ProBuilderMesh.m_Textures3 offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_Tangents) == 0x70, "ProBuilderMesh.m_Tangents offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_Normals) == 0x78, "ProBuilderMesh.m_Normals offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_Colors) == 0x80, "ProBuilderMesh.m_Colors offset mismatch");
static_assert(offsetof(ProBuilderMesh, _userCollisions_k_u_BackingField) == 0x88, "ProBuilderMesh._userCollisions_k_u_BackingField offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_UnwrapParameters) == 0x90, "ProBuilderMesh.m_UnwrapParameters offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_PreserveMeshAssetOnDestroy) == 0x98, "ProBuilderMesh.m_PreserveMeshAssetOnDestroy offset mismatch");
static_assert(offsetof(ProBuilderMesh, assetGuid) == 0xA0, "ProBuilderMesh.assetGuid offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_Mesh) == 0xA8, "ProBuilderMesh.m_Mesh offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_MeshRenderer) == 0xB0, "ProBuilderMesh.m_MeshRenderer offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_MeshFilter) == 0xB8, "ProBuilderMesh.m_MeshFilter offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_VersionIndex) == 0xC0, "ProBuilderMesh.m_VersionIndex offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_IsSelectable) == 0xC2, "ProBuilderMesh.m_IsSelectable offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SelectedFaces) == 0xC8, "ProBuilderMesh.m_SelectedFaces offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SelectedEdges) == 0xD0, "ProBuilderMesh.m_SelectedEdges offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SelectedVertices) == 0xD8, "ProBuilderMesh.m_SelectedVertices offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SelectedCacheDirty) == 0xE0, "ProBuilderMesh.m_SelectedCacheDirty offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SelectedSharedVerticesCount) == 0xE4, "ProBuilderMesh.m_SelectedSharedVerticesCount offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SelectedCoincidentVertexCount) == 0xE8, "ProBuilderMesh.m_SelectedCoincidentVertexCount offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SelectedSharedVertices) == 0xF0, "ProBuilderMesh.m_SelectedSharedVertices offset mismatch");
static_assert(offsetof(ProBuilderMesh, m_SelectedCoincidentVertices) == 0xF8, "ProBuilderMesh.m_SelectedCoincidentVertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
