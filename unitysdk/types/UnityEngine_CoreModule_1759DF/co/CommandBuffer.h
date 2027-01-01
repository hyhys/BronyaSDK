#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RectInt.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTargetBinding.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTargetIdentifier.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_RENDERING_COMMANDBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x215C8CE0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INITBUFFER_OFFSET UNITYSDK_OFFSET(0x215C7160)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_RELEASEBUFFER_OFFSET UNITYSDK_OFFSET(0x215C7170)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEFLOATPARAM_OFFSET UNITYSDK_OFFSET(0x215C7180)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEINTPARAM_OFFSET UNITYSDK_OFFSET(0x215C7190)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEVECTORPARAM_OFFSET UNITYSDK_OFFSET(0x215C71A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEVECTORARRAYPARAM_OFFSET UNITYSDK_OFFSET(0x215C71C0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEMATRIXPARAM_OFFSET UNITYSDK_OFFSET(0x215C71D0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEMATRIXARRAYPARAM_OFFSET UNITYSDK_OFFSET(0x215C71F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_SETCOMPUTETEXTUREPARAM_OFFSET UNITYSDK_OFFSET(0x215C7200)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEBUFFERPARAM_OFFSET UNITYSDK_OFFSET(0x215C7210)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DISPATCHCOMPUTE_OFFSET UNITYSDK_OFFSET(0x215C7220)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SET_NAME_OFFSET UNITYSDK_OFFSET(0x215C7230)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_GET_SIZEINBYTES_OFFSET UNITYSDK_OFFSET(0x215C7240)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_CLEAR_OFFSET UNITYSDK_OFFSET(0x215C7250)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWMESH_OFFSET UNITYSDK_OFFSET(0x215C7260)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWRENDERER_OFFSET UNITYSDK_OFFSET(0x215C7280)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURAL_OFFSET UNITYSDK_OFFSET(0x215C7290)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURALINDIRECT_OFFSET UNITYSDK_OFFSET(0x215C72B0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWMESHINSTANCEDINDIRECT_OFFSET UNITYSDK_OFFSET(0x215C72D0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWOCCLUSIONMESH_OFFSET UNITYSDK_OFFSET(0x215C72E0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRANDOMWRITETARGET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x215C7300)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRANDOMWRITETARGETS_OFFSET UNITYSDK_OFFSET(0x215C7310)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPORT_OFFSET UNITYSDK_OFFSET(0x215C7320)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215C7340)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_TEXTURE_OFFSET UNITYSDK_OFFSET(0x215C7350)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x215C73B0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET UNITYSDK_OFFSET(0x215C7410)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_2 UNITYSDK_OFFSET(0x215C7420)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_3 UNITYSDK_OFFSET(0x215C7490)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_4 UNITYSDK_OFFSET(0x215C74F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_5 UNITYSDK_OFFSET(0x215C7540)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRTWITHDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x215C75D0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_6 UNITYSDK_OFFSET(0x215C75F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_7 UNITYSDK_OFFSET(0x215C7630)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_RELEASETEMPORARYRT_OFFSET UNITYSDK_OFFSET(0x215C7670)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x215C7680)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGETMRT_OFFSET UNITYSDK_OFFSET(0x215C76A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET_2 UNITYSDK_OFFSET(0x215C76B0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET_3 UNITYSDK_OFFSET(0x215C76C0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET_4 UNITYSDK_OFFSET(0x215C7720)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALFLOAT_OFFSET UNITYSDK_OFFSET(0x215C7770)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALINT_OFFSET UNITYSDK_OFFSET(0x215C7780)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALVECTOR_OFFSET UNITYSDK_OFFSET(0x215C7790)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALCOLOR_OFFSET UNITYSDK_OFFSET(0x215C77B0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALMATRIX_OFFSET UNITYSDK_OFFSET(0x215C77D0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_ENABLESHADERKEYWORD_OFFSET UNITYSDK_OFFSET(0x215C77F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DISABLESHADERKEYWORD_OFFSET UNITYSDK_OFFSET(0x215C7800)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPROJECTIONMATRICES_OFFSET UNITYSDK_OFFSET(0x215C7810)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_VALIDATEAGAINSTEXECUTIONFLAGS_OFFSET UNITYSDK_OFFSET(0x215C7710)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x215C7830)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTURE_IMPL_OFFSET UNITYSDK_OFFSET(0x215C7840)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALBUFFER_OFFSET UNITYSDK_OFFSET(0x215C7850)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_BEGINSAMPLE_OFFSET UNITYSDK_OFFSET(0x215C7860)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_ENDSAMPLE_OFFSET UNITYSDK_OFFSET(0x215C7870)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINEVENTANDDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x215C7880)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINCUSTOMTEXTUREUPDATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x215C7890)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x215C78A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_2 UNITYSDK_OFFSET(0x215C7A20)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_3 UNITYSDK_OFFSET(0x215C7940)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_4 UNITYSDK_OFFSET(0x215C7AF0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_5 UNITYSDK_OFFSET(0x215C7BD0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_6 UNITYSDK_OFFSET(0x215C7D90)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_7 UNITYSDK_OFFSET(0x215C7FE0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_8 UNITYSDK_OFFSET(0x215C7E90)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_9 UNITYSDK_OFFSET(0x215C81E0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_10 UNITYSDK_OFFSET(0x215C8300)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_11 UNITYSDK_OFFSET(0x215C8340)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_12 UNITYSDK_OFFSET(0x215C84F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_13 UNITYSDK_OFFSET(0x215C86B0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETSINGLE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215C7BC0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETCOLORDEPTH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215C82F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTI_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215C84E0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTISUBTARGET_OFFSET UNITYSDK_OFFSET(0x215C86A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x215C8BD0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x215C8C60)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x215C8C40)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_RELEASE_OFFSET UNITYSDK_OFFSET(0x215C8D00)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTETEXTUREPARAM_OFFSET UNITYSDK_OFFSET(0x215C8D80)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTETEXTUREPARAM_OFFSET_2 UNITYSDK_OFFSET(0x215C8DF0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DISPATCHCOMPUTE_OFFSET UNITYSDK_OFFSET(0x215C8E20)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESH_OFFSET UNITYSDK_OFFSET(0x215C8E30)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESH_OFFSET_2 UNITYSDK_OFFSET(0x215C9070)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESH_OFFSET_3 UNITYSDK_OFFSET(0x215C90E0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET UNITYSDK_OFFSET(0x215C9150)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET_2 UNITYSDK_OFFSET(0x215C9330)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET_3 UNITYSDK_OFFSET(0x215C9370)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET_4 UNITYSDK_OFFSET(0x215C93B0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURAL_OFFSET UNITYSDK_OFFSET(0x215C93F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURAL_OFFSET_2 UNITYSDK_OFFSET(0x215C9510)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURAL_OFFSET_3 UNITYSDK_OFFSET(0x215C9650)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURALINDIRECT_OFFSET UNITYSDK_OFFSET(0x215C9790)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURALINDIRECT_OFFSET_2 UNITYSDK_OFFSET(0x215C98E0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURALINDIRECT_OFFSET_3 UNITYSDK_OFFSET(0x215C9950)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESHINSTANCEDINDIRECT_OFFSET UNITYSDK_OFFSET(0x215C99C0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWOCCLUSIONMESH_OFFSET UNITYSDK_OFFSET(0x215C9B70)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRANDOMWRITETARGET_OFFSET UNITYSDK_OFFSET(0x215C9B90)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_OFFSET UNITYSDK_OFFSET(0x215C9BD0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x215C9C40)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_OFFSET_3 UNITYSDK_OFFSET(0x215C9CB0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET UNITYSDK_OFFSET(0x215C9D50)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET_2 UNITYSDK_OFFSET(0x215C9DD0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET_3 UNITYSDK_OFFSET(0x215C9E60)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET_4 UNITYSDK_OFFSET(0x215C9EF0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALFLOAT_OFFSET_2 UNITYSDK_OFFSET(0x215C9F80)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTURE_OFFSET UNITYSDK_OFFSET(0x215C9FC0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x215C9FE0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINEVENTANDDATA_OFFSET UNITYSDK_OFFSET(0x215CA000)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINCUSTOMTEXTUREUPDATEV2_OFFSET UNITYSDK_OFFSET(0x215CA0A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTUREEXT_OFFSET UNITYSDK_OFFSET(0x215CA0F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXT_OFFSET UNITYSDK_OFFSET(0x215CA100)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXTRT_OFFSET UNITYSDK_OFFSET(0x215CA110)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXT_OFFSET_2 UNITYSDK_OFFSET(0x215CA130)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCAMERARLM_OFFSET UNITYSDK_OFFSET(0x215CA190)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEVECTORPARAM_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C71B0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEMATRIXPARAM_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C71E0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWMESH_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C7270)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C72A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURALINDIRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C72C0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWOCCLUSIONMESH_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C72F0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPORT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C7330)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_TEXTURE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C73A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_IDENTIFIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C7400)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRTWITHDESCRIPTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C75E0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C7690)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C77A0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C77C0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C77E0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPROJECTIONMATRICES_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C7820)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETSINGLE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C8B90)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETCOLORDEPTH_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C8BA0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTI_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C8BB0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTISUBTARGET_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C8BC0)
#define UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXTRT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215CA120)

namespace UnityEngine::Rendering {
namespace offsets {
struct CommandBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4736u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215C8CE0u;
    static constexpr ::std::uintptr_t kRva_InitBuffer = 0x215C7160u;
    static constexpr ::std::uintptr_t kRva_ReleaseBuffer = 0x215C7170u;
    static constexpr ::std::uintptr_t kRva_SetComputeFloatParam = 0x215C7180u;
    static constexpr ::std::uintptr_t kRva_SetComputeIntParam = 0x215C7190u;
    static constexpr ::std::uintptr_t kRva_SetComputeVectorParam = 0x215C71A0u;
    static constexpr ::std::uintptr_t kRva_SetComputeVectorArrayParam = 0x215C71C0u;
    static constexpr ::std::uintptr_t kRva_SetComputeMatrixParam = 0x215C71D0u;
    static constexpr ::std::uintptr_t kRva_SetComputeMatrixArrayParam = 0x215C71F0u;
    static constexpr ::std::uintptr_t kRva_Internal_SetComputeTextureParam = 0x215C7200u;
    static constexpr ::std::uintptr_t kRva_SetComputeBufferParam = 0x215C7210u;
    static constexpr ::std::uintptr_t kRva_Internal_DispatchCompute = 0x215C7220u;
    static constexpr ::std::uintptr_t kRva_set_name = 0x215C7230u;
    static constexpr ::std::uintptr_t kRva_get_sizeInBytes = 0x215C7240u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x215C7250u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMesh = 0x215C7260u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawRenderer = 0x215C7280u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawProcedural = 0x215C7290u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawProceduralIndirect = 0x215C72B0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMeshInstancedIndirect = 0x215C72D0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawOcclusionMesh = 0x215C72E0u;
    static constexpr ::std::uintptr_t kRva_SetRandomWriteTarget_Texture = 0x215C7300u;
    static constexpr ::std::uintptr_t kRva_ClearRandomWriteTargets = 0x215C7310u;
    static constexpr ::std::uintptr_t kRva_SetViewport = 0x215C7320u;
    static constexpr ::std::uintptr_t kRva_CopyTexture_Internal = 0x215C7340u;
    static constexpr ::std::uintptr_t kRva_Blit_Texture = 0x215C7350u;
    static constexpr ::std::uintptr_t kRva_Blit_Identifier = 0x215C73B0u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT = 0x215C7410u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT_2 = 0x215C7420u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT_3 = 0x215C7490u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT_4 = 0x215C74F0u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT_5 = 0x215C7540u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRTWithDescriptor = 0x215C75D0u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT_6 = 0x215C75F0u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT_7 = 0x215C7630u;
    static constexpr ::std::uintptr_t kRva_ReleaseTemporaryRT = 0x215C7670u;
    static constexpr ::std::uintptr_t kRva_ClearRenderTarget = 0x215C7680u;
    static constexpr ::std::uintptr_t kRva_ClearRenderTargetMRT = 0x215C76A0u;
    static constexpr ::std::uintptr_t kRva_ClearRenderTarget_2 = 0x215C76B0u;
    static constexpr ::std::uintptr_t kRva_ClearRenderTarget_3 = 0x215C76C0u;
    static constexpr ::std::uintptr_t kRva_ClearRenderTarget_4 = 0x215C7720u;
    static constexpr ::std::uintptr_t kRva_SetGlobalFloat = 0x215C7770u;
    static constexpr ::std::uintptr_t kRva_SetGlobalInt = 0x215C7780u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVector = 0x215C7790u;
    static constexpr ::std::uintptr_t kRva_SetGlobalColor = 0x215C77B0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalMatrix = 0x215C77D0u;
    static constexpr ::std::uintptr_t kRva_EnableShaderKeyword = 0x215C77F0u;
    static constexpr ::std::uintptr_t kRva_DisableShaderKeyword = 0x215C7800u;
    static constexpr ::std::uintptr_t kRva_SetViewProjectionMatrices = 0x215C7810u;
    static constexpr ::std::uintptr_t kRva_ValidateAgainstExecutionFlags = 0x215C7710u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVectorArray = 0x215C7830u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTexture_Impl = 0x215C7840u;
    static constexpr ::std::uintptr_t kRva_SetGlobalBuffer = 0x215C7850u;
    static constexpr ::std::uintptr_t kRva_BeginSample = 0x215C7860u;
    static constexpr ::std::uintptr_t kRva_EndSample = 0x215C7870u;
    static constexpr ::std::uintptr_t kRva_IssuePluginEventAndDataInternal = 0x215C7880u;
    static constexpr ::std::uintptr_t kRva_IssuePluginCustomTextureUpdateInternal = 0x215C7890u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget = 0x215C78A0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_2 = 0x215C7A20u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_3 = 0x215C7940u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_4 = 0x215C7AF0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_5 = 0x215C7BD0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_6 = 0x215C7D90u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_7 = 0x215C7FE0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_8 = 0x215C7E90u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_9 = 0x215C81E0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_10 = 0x215C8300u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_11 = 0x215C8340u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_12 = 0x215C84F0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget_13 = 0x215C86B0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetSingle_Internal = 0x215C7BC0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetColorDepth_Internal = 0x215C82F0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetMulti_Internal = 0x215C84E0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetMultiSubtarget = 0x215C86A0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x215C8BD0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x215C8C60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x215C8C40u;
    static constexpr ::std::uintptr_t kRva_Release = 0x215C8D00u;
    static constexpr ::std::uintptr_t kRva_SetComputeTextureParam = 0x215C8D80u;
    static constexpr ::std::uintptr_t kRva_SetComputeTextureParam_2 = 0x215C8DF0u;
    static constexpr ::std::uintptr_t kRva_DispatchCompute = 0x215C8E20u;
    static constexpr ::std::uintptr_t kRva_DrawMesh = 0x215C8E30u;
    static constexpr ::std::uintptr_t kRva_DrawMesh_2 = 0x215C9070u;
    static constexpr ::std::uintptr_t kRva_DrawMesh_3 = 0x215C90E0u;
    static constexpr ::std::uintptr_t kRva_DrawRenderer = 0x215C9150u;
    static constexpr ::std::uintptr_t kRva_DrawRenderer_2 = 0x215C9330u;
    static constexpr ::std::uintptr_t kRva_DrawRenderer_3 = 0x215C9370u;
    static constexpr ::std::uintptr_t kRva_DrawRenderer_4 = 0x215C93B0u;
    static constexpr ::std::uintptr_t kRva_DrawProcedural = 0x215C93F0u;
    static constexpr ::std::uintptr_t kRva_DrawProcedural_2 = 0x215C9510u;
    static constexpr ::std::uintptr_t kRva_DrawProcedural_3 = 0x215C9650u;
    static constexpr ::std::uintptr_t kRva_DrawProceduralIndirect = 0x215C9790u;
    static constexpr ::std::uintptr_t kRva_DrawProceduralIndirect_2 = 0x215C98E0u;
    static constexpr ::std::uintptr_t kRva_DrawProceduralIndirect_3 = 0x215C9950u;
    static constexpr ::std::uintptr_t kRva_DrawMeshInstancedIndirect = 0x215C99C0u;
    static constexpr ::std::uintptr_t kRva_DrawOcclusionMesh = 0x215C9B70u;
    static constexpr ::std::uintptr_t kRva_SetRandomWriteTarget = 0x215C9B90u;
    static constexpr ::std::uintptr_t kRva_CopyTexture = 0x215C9BD0u;
    static constexpr ::std::uintptr_t kRva_CopyTexture_2 = 0x215C9C40u;
    static constexpr ::std::uintptr_t kRva_CopyTexture_3 = 0x215C9CB0u;
    static constexpr ::std::uintptr_t kRva_Blit = 0x215C9D50u;
    static constexpr ::std::uintptr_t kRva_Blit_2 = 0x215C9DD0u;
    static constexpr ::std::uintptr_t kRva_Blit_3 = 0x215C9E60u;
    static constexpr ::std::uintptr_t kRva_Blit_4 = 0x215C9EF0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalFloat_2 = 0x215C9F80u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTexture = 0x215C9FC0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTexture_2 = 0x215C9FE0u;
    static constexpr ::std::uintptr_t kRva_IssuePluginEventAndData = 0x215CA000u;
    static constexpr ::std::uintptr_t kRva_IssuePluginCustomTextureUpdateV2 = 0x215CA0A0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTextureExt = 0x215CA0F0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetExt = 0x215CA100u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetExtRT = 0x215CA110u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetExt_2 = 0x215CA130u;
    static constexpr ::std::uintptr_t kRva_SetCameraRLM = 0x215CA190u;
    static constexpr ::std::uintptr_t kRva_SetComputeVectorParam_Injected = 0x215C71B0u;
    static constexpr ::std::uintptr_t kRva_SetComputeMatrixParam_Injected = 0x215C71E0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawMesh_Injected = 0x215C7270u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawProcedural_Injected = 0x215C72A0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawProceduralIndirect_Injected = 0x215C72C0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawOcclusionMesh_Injected = 0x215C72F0u;
    static constexpr ::std::uintptr_t kRva_SetViewport_Injected = 0x215C7330u;
    static constexpr ::std::uintptr_t kRva_Blit_Texture_Injected = 0x215C73A0u;
    static constexpr ::std::uintptr_t kRva_Blit_Identifier_Injected = 0x215C7400u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRTWithDescriptor_Injected = 0x215C75E0u;
    static constexpr ::std::uintptr_t kRva_ClearRenderTarget_Injected = 0x215C7690u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVector_Injected = 0x215C77A0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalColor_Injected = 0x215C77C0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalMatrix_Injected = 0x215C77E0u;
    static constexpr ::std::uintptr_t kRva_SetViewProjectionMatrices_Injected = 0x215C7820u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetSingle_Internal_Injected = 0x215C8B90u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetColorDepth_Internal_Injected = 0x215C8BA0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetMulti_Internal_Injected = 0x215C8BB0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetMultiSubtarget_Injected = 0x215C8BC0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTargetExtRT_Injected = 0x215CA120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommandBuffer_TypeDefinitionIndex = 4736u;
#pragma pack(push, 1)
class CommandBuffer : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215C8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitBuffer = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_InitBuffer { static constexpr ::std::uintptr_t rva = 0x215C7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBuffer"; using Fn = Fn_InitBuffer; };
    static ::System::IntPtr InitBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INITBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INITBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseBuffer { static constexpr ::std::uintptr_t rva = 0x215C7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseBuffer"; using Fn = Fn_ReleaseBuffer; };
    ::System::Void ReleaseBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_RELEASEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_RELEASEBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetComputeFloatParam = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetComputeFloatParam { static constexpr ::std::uintptr_t rva = 0x215C7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeFloatParam"; using Fn = Fn_SetComputeFloatParam; };
    ::System::Void SetComputeFloatParam(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEFLOATPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEFLOATPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetComputeIntParam = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetComputeIntParam { static constexpr ::std::uintptr_t rva = 0x215C7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeIntParam"; using Fn = Fn_SetComputeIntParam; };
    ::System::Void SetComputeIntParam(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEINTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEINTPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetComputeVectorParam = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetComputeVectorParam { static constexpr ::std::uintptr_t rva = 0x215C71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeVectorParam"; using Fn = Fn_SetComputeVectorParam; };
    ::System::Void SetComputeVectorParam(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEVECTORPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEVECTORPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetComputeVectorArrayParam = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetComputeVectorArrayParam { static constexpr ::std::uintptr_t rva = 0x215C71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeVectorArrayParam"; using Fn = Fn_SetComputeVectorArrayParam; };
    ::System::Void SetComputeVectorArrayParam(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Vector4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEVECTORARRAYPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEVECTORARRAYPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetComputeMatrixParam = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetComputeMatrixParam { static constexpr ::std::uintptr_t rva = 0x215C71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeMatrixParam"; using Fn = Fn_SetComputeMatrixParam; };
    ::System::Void SetComputeMatrixParam(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEMATRIXPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEMATRIXPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetComputeMatrixArrayParam = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetComputeMatrixArrayParam { static constexpr ::std::uintptr_t rva = 0x215C71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeMatrixArrayParam"; using Fn = Fn_SetComputeMatrixArrayParam; };
    ::System::Void SetComputeMatrixArrayParam(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Matrix4x4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEMATRIXARRAYPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEMATRIXARRAYPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_SetComputeTextureParam = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int32, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*);
    struct Hook_Internal_SetComputeTextureParam { static constexpr ::std::uintptr_t rva = 0x215C7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetComputeTextureParam"; using Fn = Fn_Internal_SetComputeTextureParam; };
    ::System::Void Internal_SetComputeTextureParam(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Rendering::RenderTargetIdentifier* a4, ::System::Int32 a5, ::UnityEngine::Rendering::RenderTextureSubElement a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_SETCOMPUTETEXTUREPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int32, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_SETCOMPUTETEXTUREPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetComputeBufferParam = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetComputeBufferParam { static constexpr ::std::uintptr_t rva = 0x215C7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeBufferParam"; using Fn = Fn_SetComputeBufferParam; };
    ::System::Void SetComputeBufferParam(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::ComputeBuffer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEBUFFERPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEBUFFERPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_DispatchCompute = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_DispatchCompute { static constexpr ::std::uintptr_t rva = 0x215C7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DispatchCompute"; using Fn = Fn_Internal_DispatchCompute; };
    ::System::Void Internal_DispatchCompute(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DISPATCHCOMPUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DISPATCHCOMPUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_set_name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_name { static constexpr ::std::uintptr_t rva = 0x215C7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_name"; using Fn = Fn_set_name; };
    ::System::Void set_name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sizeInBytes = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sizeInBytes { static constexpr ::std::uintptr_t rva = 0x215C7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeInBytes"; using Fn = Fn_get_sizeInBytes; };
    ::System::Int32 get_sizeInBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_GET_SIZEINBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_GET_SIZEINBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x215C7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_DrawMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_DrawMesh { static constexpr ::std::uintptr_t rva = 0x215C7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMesh"; using Fn = Fn_Internal_DrawMesh; };
    ::System::Void Internal_DrawMesh(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::Il2CppArray<::System::String*>* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWMESH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Internal_DrawRenderer = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_DrawRenderer { static constexpr ::std::uintptr_t rva = 0x215C7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawRenderer"; using Fn = Fn_Internal_DrawRenderer; };
    ::System::Void Internal_DrawRenderer(::UnityEngine::Renderer* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::System::String*>* a5, ::System::Boolean a6, ::System::UInt32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWRENDERER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Internal_DrawProcedural = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_Internal_DrawProcedural { static constexpr ::std::uintptr_t rva = 0x215C7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawProcedural"; using Fn = Fn_Internal_DrawProcedural; };
    ::System::Void Internal_DrawProcedural(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::System::Int32 a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Internal_DrawProceduralIndirect = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_Internal_DrawProceduralIndirect { static constexpr ::std::uintptr_t rva = 0x215C72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawProceduralIndirect"; using Fn = Fn_Internal_DrawProceduralIndirect; };
    ::System::Void Internal_DrawProceduralIndirect(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURALINDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURALINDIRECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Internal_DrawMeshInstancedIndirect = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_Internal_DrawMeshInstancedIndirect { static constexpr ::std::uintptr_t rva = 0x215C72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMeshInstancedIndirect"; using Fn = Fn_Internal_DrawMeshInstancedIndirect; };
    ::System::Void Internal_DrawMeshInstancedIndirect(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWMESHINSTANCEDINDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWMESHINSTANCEDINDIRECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Internal_DrawOcclusionMesh = ::System::Void (*)(void*, ::UnityEngine::RectInt, const ::MethodInfo*);
    struct Hook_Internal_DrawOcclusionMesh { static constexpr ::std::uintptr_t rva = 0x215C72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawOcclusionMesh"; using Fn = Fn_Internal_DrawOcclusionMesh; };
    ::System::Void Internal_DrawOcclusionMesh(::UnityEngine::RectInt a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWOCCLUSIONMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectInt, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWOCCLUSIONMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRandomWriteTarget_Texture = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*);
    struct Hook_SetRandomWriteTarget_Texture { static constexpr ::std::uintptr_t rva = 0x215C7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRandomWriteTarget_Texture"; using Fn = Fn_SetRandomWriteTarget_Texture; };
    ::System::Void SetRandomWriteTarget_Texture(::System::Int32 a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRANDOMWRITETARGET_TEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRANDOMWRITETARGET_TEXTURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearRandomWriteTargets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRandomWriteTargets { static constexpr ::std::uintptr_t rva = 0x215C7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRandomWriteTargets"; using Fn = Fn_ClearRandomWriteTargets; };
    ::System::Void ClearRandomWriteTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRANDOMWRITETARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRANDOMWRITETARGETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetViewport = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_SetViewport { static constexpr ::std::uintptr_t rva = 0x215C7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetViewport"; using Fn = Fn_SetViewport; };
    ::System::Void SetViewport(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTexture_Internal = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTexture_Internal { static constexpr ::std::uintptr_t rva = 0x215C7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture_Internal"; using Fn = Fn_CopyTexture_Internal; };
    ::System::Void CopyTexture_Internal(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::UnityEngine::Rendering::RenderTargetIdentifier* a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::Int32 a12, ::System::Int32 a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_Blit_Texture = ::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Blit_Texture { static constexpr ::std::uintptr_t rva = 0x215C7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit_Texture"; using Fn = Fn_Blit_Texture; };
    ::System::Void Blit_Texture(::UnityEngine::Texture* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::UnityEngine::Vector2 a5, ::UnityEngine::Vector2 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_TEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_TEXTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Blit_Identifier = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Blit_Identifier { static constexpr ::std::uintptr_t rva = 0x215C73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit_Identifier"; using Fn = Fn_Blit_Identifier; };
    ::System::Void Blit_Identifier(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::UnityEngine::Vector2 a5, ::UnityEngine::Vector2 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_IDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_IDENTIFIER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetTemporaryRT = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTemporaryRT { static constexpr ::std::uintptr_t rva = 0x215C7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT; };
    ::System::Void GetTemporaryRT(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::FilterMode a5, ::UnityEngine::Experimental::Rendering::GraphicsFormat a6, ::System::Int32 a7, ::System::Boolean a8, ::UnityEngine::RenderTextureMemoryless a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_GetTemporaryRT_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, const ::MethodInfo*);
    struct Hook_GetTemporaryRT_2 { static constexpr ::std::uintptr_t rva = 0x215C7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT_2; };
    ::System::Void GetTemporaryRT_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::FilterMode a5, ::UnityEngine::Experimental::Rendering::GraphicsFormat a6, ::System::Int32 a7, ::System::Boolean a8, ::UnityEngine::RenderTextureMemoryless a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GetTemporaryRT_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTemporaryRT_3 { static constexpr ::std::uintptr_t rva = 0x215C7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT_3; };
    ::System::Void GetTemporaryRT_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::FilterMode a5, ::UnityEngine::Experimental::Rendering::GraphicsFormat a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetTemporaryRT_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_GetTemporaryRT_4 { static constexpr ::std::uintptr_t rva = 0x215C74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT_4; };
    ::System::Void GetTemporaryRT_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::FilterMode a5, ::UnityEngine::Experimental::Rendering::GraphicsFormat a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetTemporaryRT_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_GetTemporaryRT_5 { static constexpr ::std::uintptr_t rva = 0x215C7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT_5; };
    ::System::Void GetTemporaryRT_5(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::FilterMode a5, ::UnityEngine::RenderTextureFormat a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetTemporaryRTWithDescriptor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_GetTemporaryRTWithDescriptor { static constexpr ::std::uintptr_t rva = 0x215C75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRTWithDescriptor"; using Fn = Fn_GetTemporaryRTWithDescriptor; };
    ::System::Void GetTemporaryRTWithDescriptor(::System::Int32 a1, ::UnityEngine::RenderTextureDescriptor a2, ::UnityEngine::FilterMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRTWITHDESCRIPTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRTWITHDESCRIPTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTemporaryRT_6 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_GetTemporaryRT_6 { static constexpr ::std::uintptr_t rva = 0x215C75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT_6; };
    ::System::Void GetTemporaryRT_6(::System::Int32 a1, ::UnityEngine::RenderTextureDescriptor a2, ::UnityEngine::FilterMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTemporaryRT_7 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*);
    struct Hook_GetTemporaryRT_7 { static constexpr ::std::uintptr_t rva = 0x215C7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT_7; };
    ::System::Void GetTemporaryRT_7(::System::Int32 a1, ::UnityEngine::RenderTextureDescriptor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRT_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseTemporaryRT = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReleaseTemporaryRT { static constexpr ::std::uintptr_t rva = 0x215C7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTemporaryRT"; using Fn = Fn_ReleaseTemporaryRT; };
    ::System::Void ReleaseTemporaryRT(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_RELEASETEMPORARYRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_RELEASETEMPORARYRT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearRenderTarget = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_ClearRenderTarget { static constexpr ::std::uintptr_t rva = 0x215C7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRenderTarget"; using Fn = Fn_ClearRenderTarget; };
    ::System::Void ClearRenderTarget(::System::Boolean a1, ::System::Boolean a2, ::UnityEngine::Color a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearRenderTargetMRT = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::UnityEngine::Color>*, ::System::Single, const ::MethodInfo*);
    struct Hook_ClearRenderTargetMRT { static constexpr ::std::uintptr_t rva = 0x215C76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRenderTargetMRT"; using Fn = Fn_ClearRenderTargetMRT; };
    ::System::Void ClearRenderTargetMRT(::System::Boolean a1, ::System::Boolean a2, ::Il2CppArray<::UnityEngine::Color>* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGETMRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::UnityEngine::Color>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGETMRT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearRenderTarget_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::UnityEngine::Color>*, ::System::Single, const ::MethodInfo*);
    struct Hook_ClearRenderTarget_2 { static constexpr ::std::uintptr_t rva = 0x215C76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRenderTarget"; using Fn = Fn_ClearRenderTarget_2; };
    ::System::Void ClearRenderTarget_2(::System::Boolean a1, ::System::Boolean a2, ::Il2CppArray<::UnityEngine::Color>* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::UnityEngine::Color>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearRenderTarget_3 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_ClearRenderTarget_3 { static constexpr ::std::uintptr_t rva = 0x215C76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRenderTarget"; using Fn = Fn_ClearRenderTarget_3; };
    ::System::Void ClearRenderTarget_3(::System::Boolean a1, ::System::Boolean a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearRenderTarget_4 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_ClearRenderTarget_4 { static constexpr ::std::uintptr_t rva = 0x215C7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRenderTarget"; using Fn = Fn_ClearRenderTarget_4; };
    ::System::Void ClearRenderTarget_4(::System::Boolean a1, ::System::Boolean a2, ::Il2CppArray<::UnityEngine::Color>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetGlobalFloat = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGlobalFloat { static constexpr ::std::uintptr_t rva = 0x215C7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalFloat"; using Fn = Fn_SetGlobalFloat; };
    ::System::Void SetGlobalFloat(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALFLOAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalInt = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGlobalInt { static constexpr ::std::uintptr_t rva = 0x215C7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalInt"; using Fn = Fn_SetGlobalInt; };
    ::System::Void SetGlobalInt(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalVector = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetGlobalVector { static constexpr ::std::uintptr_t rva = 0x215C7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVector"; using Fn = Fn_SetGlobalVector; };
    ::System::Void SetGlobalVector(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALVECTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalColor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetGlobalColor { static constexpr ::std::uintptr_t rva = 0x215C77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalColor"; using Fn = Fn_SetGlobalColor; };
    ::System::Void SetGlobalColor(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALCOLOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalMatrix = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetGlobalMatrix { static constexpr ::std::uintptr_t rva = 0x215C77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalMatrix"; using Fn = Fn_SetGlobalMatrix; };
    ::System::Void SetGlobalMatrix(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALMATRIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableShaderKeyword = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableShaderKeyword { static constexpr ::std::uintptr_t rva = 0x215C77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableShaderKeyword"; using Fn = Fn_EnableShaderKeyword; };
    ::System::Void EnableShaderKeyword(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_ENABLESHADERKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_ENABLESHADERKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableShaderKeyword = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DisableShaderKeyword { static constexpr ::std::uintptr_t rva = 0x215C7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableShaderKeyword"; using Fn = Fn_DisableShaderKeyword; };
    ::System::Void DisableShaderKeyword(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DISABLESHADERKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DISABLESHADERKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetViewProjectionMatrices = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetViewProjectionMatrices { static constexpr ::std::uintptr_t rva = 0x215C7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetViewProjectionMatrices"; using Fn = Fn_SetViewProjectionMatrices; };
    ::System::Void SetViewProjectionMatrices(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPROJECTIONMATRICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPROJECTIONMATRICES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ValidateAgainstExecutionFlags = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::CommandBufferExecutionFlags, ::UnityEngine::Rendering::CommandBufferExecutionFlags, const ::MethodInfo*);
    struct Hook_ValidateAgainstExecutionFlags { static constexpr ::std::uintptr_t rva = 0x215C7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateAgainstExecutionFlags"; using Fn = Fn_ValidateAgainstExecutionFlags; };
    ::System::Boolean ValidateAgainstExecutionFlags(::UnityEngine::Rendering::CommandBufferExecutionFlags a1, ::UnityEngine::Rendering::CommandBufferExecutionFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_VALIDATEAGAINSTEXECUTIONFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::CommandBufferExecutionFlags, ::UnityEngine::Rendering::CommandBufferExecutionFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_VALIDATEAGAINSTEXECUTIONFLAGS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalVectorArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetGlobalVectorArray { static constexpr ::std::uintptr_t rva = 0x215C7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVectorArray"; using Fn = Fn_SetGlobalVectorArray; };
    ::System::Void SetGlobalVectorArray(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALVECTORARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALVECTORARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalTexture_Impl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTextureSubElement, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetGlobalTexture_Impl { static constexpr ::std::uintptr_t rva = 0x215C7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTexture_Impl"; using Fn = Fn_SetGlobalTexture_Impl; };
    ::System::Void SetGlobalTexture_Impl(::System::Int32 a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::UnityEngine::Rendering::RenderTextureSubElement a3, ::System::Int16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTURE_IMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTextureSubElement, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTURE_IMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetGlobalBuffer = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetGlobalBuffer { static constexpr ::std::uintptr_t rva = 0x215C7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalBuffer"; using Fn = Fn_SetGlobalBuffer; };
    ::System::Void SetGlobalBuffer(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BeginSample = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BeginSample { static constexpr ::std::uintptr_t rva = 0x215C7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSample"; using Fn = Fn_BeginSample; };
    ::System::Void BeginSample(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_BEGINSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_BEGINSAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndSample = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EndSample { static constexpr ::std::uintptr_t rva = 0x215C7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSample"; using Fn = Fn_EndSample; };
    ::System::Void EndSample(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_ENDSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_ENDSAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IssuePluginEventAndDataInternal = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_IssuePluginEventAndDataInternal { static constexpr ::std::uintptr_t rva = 0x215C7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IssuePluginEventAndDataInternal"; using Fn = Fn_IssuePluginEventAndDataInternal; };
    ::System::Void IssuePluginEventAndDataInternal(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINEVENTANDDATAINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINEVENTANDDATAINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IssuePluginCustomTextureUpdateInternal = ::System::Void (*)(void*, ::System::IntPtr, ::UnityEngine::Texture*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IssuePluginCustomTextureUpdateInternal { static constexpr ::std::uintptr_t rva = 0x215C7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IssuePluginCustomTextureUpdateInternal"; using Fn = Fn_IssuePluginCustomTextureUpdateInternal; };
    ::System::Void IssuePluginCustomTextureUpdateInternal(::System::IntPtr a1, ::UnityEngine::Texture* a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINCUSTOMTEXTUREUPDATEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::UnityEngine::Texture*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINCUSTOMTEXTUREUPDATEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetRenderTarget = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*);
    struct Hook_SetRenderTarget { static constexpr ::std::uintptr_t rva = 0x215C78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget; };
    ::System::Void SetRenderTarget(::UnityEngine::Rendering::RenderTargetIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRenderTarget_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTarget_2 { static constexpr ::std::uintptr_t rva = 0x215C7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_2; };
    ::System::Void SetRenderTarget_2(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRenderTarget_3 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTarget_3 { static constexpr ::std::uintptr_t rva = 0x215C7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_3; };
    ::System::Void SetRenderTarget_3(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, ::UnityEngine::Rendering::RenderBufferLoadAction a4, ::UnityEngine::Rendering::RenderBufferStoreAction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetRenderTarget_4 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTarget_4 { static constexpr ::std::uintptr_t rva = 0x215C7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_4; };
    ::System::Void SetRenderTarget_4(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, ::UnityEngine::Rendering::RenderBufferLoadAction a4, ::UnityEngine::Rendering::RenderBufferStoreAction a5, ::UnityEngine::Rendering::RenderBufferLoadAction a6, ::UnityEngine::Rendering::RenderBufferStoreAction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetRenderTarget_5 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRenderTarget_5 { static constexpr ::std::uintptr_t rva = 0x215C7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_5; };
    ::System::Void SetRenderTarget_5(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::System::Int32 a2, ::UnityEngine::CubemapFace a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetRenderTarget_6 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*);
    struct Hook_SetRenderTarget_6 { static constexpr ::std::uintptr_t rva = 0x215C7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_6; };
    ::System::Void SetRenderTarget_6(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRenderTarget_7 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRenderTarget_7 { static constexpr ::std::uintptr_t rva = 0x215C7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_7; };
    ::System::Void SetRenderTarget_7(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, ::System::Int32 a3, ::UnityEngine::CubemapFace a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetRenderTarget_8 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTarget_8 { static constexpr ::std::uintptr_t rva = 0x215C7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_8; };
    ::System::Void SetRenderTarget_8(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, ::UnityEngine::Rendering::RenderTargetIdentifier a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetRenderTarget_9 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTarget_9 { static constexpr ::std::uintptr_t rva = 0x215C81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_9; };
    ::System::Void SetRenderTarget_9(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, ::UnityEngine::Rendering::RenderTargetIdentifier a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, ::UnityEngine::Rendering::RenderBufferLoadAction a7, ::UnityEngine::Rendering::RenderBufferStoreAction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_9);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetRenderTarget_10 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*);
    struct Hook_SetRenderTarget_10 { static constexpr ::std::uintptr_t rva = 0x215C8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_10; };
    ::System::Void SetRenderTarget_10(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_10);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRenderTarget_11 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTarget_11 { static constexpr ::std::uintptr_t rva = 0x215C8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_11; };
    ::System::Void SetRenderTarget_11(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, ::UnityEngine::Rendering::RenderBufferLoadAction a3, ::UnityEngine::Rendering::RenderBufferStoreAction a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_11);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetRenderTarget_12 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRenderTarget_12 { static constexpr ::std::uintptr_t rva = 0x215C84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_12; };
    ::System::Void SetRenderTarget_12(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, ::System::Int32 a3, ::UnityEngine::CubemapFace a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_12);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetRenderTarget_13 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBinding, const ::MethodInfo*);
    struct Hook_SetRenderTarget_13 { static constexpr ::std::uintptr_t rva = 0x215C86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget_13; };
    ::System::Void SetRenderTarget_13(::UnityEngine::Rendering::RenderTargetBinding a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBinding, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGET_OFFSET_13);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRenderTargetSingle_Internal = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTargetSingle_Internal { static constexpr ::std::uintptr_t rva = 0x215C7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetSingle_Internal"; using Fn = Fn_SetRenderTargetSingle_Internal; };
    ::System::Void SetRenderTargetSingle_Internal(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, ::UnityEngine::Rendering::RenderBufferLoadAction a4, ::UnityEngine::Rendering::RenderBufferStoreAction a5, ::UnityEngine::Rendering::RenderBufferLoadAction a6, ::UnityEngine::Rendering::RenderBufferStoreAction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETSINGLE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETSINGLE_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetRenderTargetColorDepth_Internal = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTargetColorDepth_Internal { static constexpr ::std::uintptr_t rva = 0x215C82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetColorDepth_Internal"; using Fn = Fn_SetRenderTargetColorDepth_Internal; };
    ::System::Void SetRenderTargetColorDepth_Internal(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, ::UnityEngine::Rendering::RenderBufferLoadAction a3, ::UnityEngine::Rendering::RenderBufferStoreAction a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, ::UnityEngine::Rendering::RenderBufferLoadAction a7, ::UnityEngine::Rendering::RenderBufferStoreAction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETCOLORDEPTH_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETCOLORDEPTH_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetRenderTargetMulti_Internal = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTargetMulti_Internal { static constexpr ::std::uintptr_t rva = 0x215C84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetMulti_Internal"; using Fn = Fn_SetRenderTargetMulti_Internal; };
    ::System::Void SetRenderTargetMulti_Internal(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* a3, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, ::UnityEngine::Rendering::RenderBufferLoadAction a7, ::UnityEngine::Rendering::RenderBufferStoreAction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTI_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTI_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetRenderTargetMultiSubtarget = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRenderTargetMultiSubtarget { static constexpr ::std::uintptr_t rva = 0x215C86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetMultiSubtarget"; using Fn = Fn_SetRenderTargetMultiSubtarget; };
    ::System::Void SetRenderTargetMultiSubtarget(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* a3, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, ::System::Int32 a7, ::UnityEngine::CubemapFace a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTISUBTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTISUBTARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x215C8BD0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x215C8C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x215C8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x215C8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetComputeTextureParam = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::String*, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*);
    struct Hook_SetComputeTextureParam { static constexpr ::std::uintptr_t rva = 0x215C8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeTextureParam"; using Fn = Fn_SetComputeTextureParam; };
    ::System::Void SetComputeTextureParam(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::System::String* a3, ::UnityEngine::Rendering::RenderTargetIdentifier a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTETEXTUREPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::String*, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTETEXTUREPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetComputeTextureParam_2 = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*);
    struct Hook_SetComputeTextureParam_2 { static constexpr ::std::uintptr_t rva = 0x215C8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeTextureParam"; using Fn = Fn_SetComputeTextureParam_2; };
    ::System::Void SetComputeTextureParam_2(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Rendering::RenderTargetIdentifier a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTETEXTUREPARAM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTETEXTUREPARAM_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DispatchCompute = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DispatchCompute { static constexpr ::std::uintptr_t rva = 0x215C8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchCompute"; using Fn = Fn_DispatchCompute; };
    ::System::Void DispatchCompute(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DISPATCHCOMPUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DISPATCHCOMPUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawMesh { static constexpr ::std::uintptr_t rva = 0x215C8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMesh"; using Fn = Fn_DrawMesh; };
    ::System::Void DrawMesh(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::Il2CppArray<::System::String*>* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawMesh_2 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawMesh_2 { static constexpr ::std::uintptr_t rva = 0x215C9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMesh"; using Fn = Fn_DrawMesh_2; };
    ::System::Void DrawMesh_2(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawMesh_3 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawMesh_3 { static constexpr ::std::uintptr_t rva = 0x215C90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMesh"; using Fn = Fn_DrawMesh_3; };
    ::System::Void DrawMesh_3(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESH_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESH_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawRenderer = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawRenderer { static constexpr ::std::uintptr_t rva = 0x215C9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRenderer"; using Fn = Fn_DrawRenderer; };
    ::System::Void DrawRenderer(::UnityEngine::Renderer* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::System::String*>* a5, ::System::Boolean a6, ::System::UInt32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawRenderer_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawRenderer_2 { static constexpr ::std::uintptr_t rva = 0x215C9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRenderer"; using Fn = Fn_DrawRenderer_2; };
    ::System::Void DrawRenderer_2(::UnityEngine::Renderer* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawRenderer_3 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawRenderer_3 { static constexpr ::std::uintptr_t rva = 0x215C9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRenderer"; using Fn = Fn_DrawRenderer_3; };
    ::System::Void DrawRenderer_3(::UnityEngine::Renderer* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawRenderer_4 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DrawRenderer_4 { static constexpr ::std::uintptr_t rva = 0x215C93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRenderer"; using Fn = Fn_DrawRenderer_4; };
    ::System::Void DrawRenderer_4(::UnityEngine::Renderer* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWRENDERER_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DrawProcedural = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_DrawProcedural { static constexpr ::std::uintptr_t rva = 0x215C93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawProcedural"; using Fn = Fn_DrawProcedural; };
    ::System::Void DrawProcedural(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::System::Int32 a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DrawProcedural_2 = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawProcedural_2 { static constexpr ::std::uintptr_t rva = 0x215C9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawProcedural"; using Fn = Fn_DrawProcedural_2; };
    ::System::Void DrawProcedural_2(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURAL_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawProcedural_3 = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawProcedural_3 { static constexpr ::std::uintptr_t rva = 0x215C9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawProcedural"; using Fn = Fn_DrawProcedural_3; };
    ::System::Void DrawProcedural_3(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURAL_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURAL_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawProceduralIndirect = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_DrawProceduralIndirect { static constexpr ::std::uintptr_t rva = 0x215C9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawProceduralIndirect"; using Fn = Fn_DrawProceduralIndirect; };
    ::System::Void DrawProceduralIndirect(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURALINDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURALINDIRECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DrawProceduralIndirect_2 = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::ComputeBuffer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawProceduralIndirect_2 { static constexpr ::std::uintptr_t rva = 0x215C98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawProceduralIndirect"; using Fn = Fn_DrawProceduralIndirect_2; };
    ::System::Void DrawProceduralIndirect_2(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURALINDIRECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::ComputeBuffer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURALINDIRECT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawProceduralIndirect_3 = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_DrawProceduralIndirect_3 { static constexpr ::std::uintptr_t rva = 0x215C9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawProceduralIndirect"; using Fn = Fn_DrawProceduralIndirect_3; };
    ::System::Void DrawProceduralIndirect_3(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::UnityEngine::ComputeBuffer* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURALINDIRECT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWPROCEDURALINDIRECT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawMeshInstancedIndirect = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_DrawMeshInstancedIndirect { static constexpr ::std::uintptr_t rva = 0x215C99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshInstancedIndirect"; using Fn = Fn_DrawMeshInstancedIndirect; };
    ::System::Void DrawMeshInstancedIndirect(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESHINSTANCEDINDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWMESHINSTANCEDINDIRECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DrawOcclusionMesh = ::System::Void (*)(void*, ::UnityEngine::RectInt, const ::MethodInfo*);
    struct Hook_DrawOcclusionMesh { static constexpr ::std::uintptr_t rva = 0x215C9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawOcclusionMesh"; using Fn = Fn_DrawOcclusionMesh; };
    ::System::Void DrawOcclusionMesh(::UnityEngine::RectInt a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWOCCLUSIONMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectInt, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_DRAWOCCLUSIONMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRandomWriteTarget = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*);
    struct Hook_SetRandomWriteTarget { static constexpr ::std::uintptr_t rva = 0x215C9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRandomWriteTarget"; using Fn = Fn_SetRandomWriteTarget; };
    ::System::Void SetRandomWriteTarget(::System::Int32 a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRANDOMWRITETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRANDOMWRITETARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CopyTexture = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*);
    struct Hook_CopyTexture { static constexpr ::std::uintptr_t rva = 0x215C9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture"; using Fn = Fn_CopyTexture; };
    ::System::Void CopyTexture(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CopyTexture_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTexture_2 { static constexpr ::std::uintptr_t rva = 0x215C9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture"; using Fn = Fn_CopyTexture_2; };
    ::System::Void CopyTexture_2(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Rendering::RenderTargetIdentifier a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CopyTexture_3 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTexture_3 { static constexpr ::std::uintptr_t rva = 0x215C9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture"; using Fn = Fn_CopyTexture_3; };
    ::System::Void CopyTexture_3(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::UnityEngine::Rendering::RenderTargetIdentifier a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::Int32 a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_COPYTEXTURE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_Blit = ::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*);
    struct Hook_Blit { static constexpr ::std::uintptr_t rva = 0x215C9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit"; using Fn = Fn_Blit; };
    ::System::Void Blit(::UnityEngine::Texture* a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Blit_2 = ::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Blit_2 { static constexpr ::std::uintptr_t rva = 0x215C9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit"; using Fn = Fn_Blit_2; };
    ::System::Void Blit_2(::UnityEngine::Texture* a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Blit_3 = ::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Blit_3 { static constexpr ::std::uintptr_t rva = 0x215C9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit"; using Fn = Fn_Blit_3; };
    ::System::Void Blit_3(::UnityEngine::Texture* a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, ::UnityEngine::Material* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Blit_4 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Blit_4 { static constexpr ::std::uintptr_t rva = 0x215C9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit"; using Fn = Fn_Blit_4; };
    ::System::Void Blit_4(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, ::UnityEngine::Material* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetGlobalFloat_2 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGlobalFloat_2 { static constexpr ::std::uintptr_t rva = 0x215C9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalFloat"; using Fn = Fn_SetGlobalFloat_2; };
    ::System::Void SetGlobalFloat_2(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALFLOAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALFLOAT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalTexture = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*);
    struct Hook_SetGlobalTexture { static constexpr ::std::uintptr_t rva = 0x215C9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTexture"; using Fn = Fn_SetGlobalTexture; };
    ::System::Void SetGlobalTexture(::System::Int32 a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalTexture_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetGlobalTexture_2 { static constexpr ::std::uintptr_t rva = 0x215C9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTexture"; using Fn = Fn_SetGlobalTexture_2; };
    ::System::Void SetGlobalTexture_2(::System::Int32 a1, ::UnityEngine::Rendering::RenderTargetIdentifier a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTURE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IssuePluginEventAndData = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_IssuePluginEventAndData { static constexpr ::std::uintptr_t rva = 0x215CA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IssuePluginEventAndData"; using Fn = Fn_IssuePluginEventAndData; };
    ::System::Void IssuePluginEventAndData(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINEVENTANDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINEVENTANDDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IssuePluginCustomTextureUpdateV2 = ::System::Void (*)(void*, ::System::IntPtr, ::UnityEngine::Texture*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IssuePluginCustomTextureUpdateV2 { static constexpr ::std::uintptr_t rva = 0x215CA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IssuePluginCustomTextureUpdateV2"; using Fn = Fn_IssuePluginCustomTextureUpdateV2; };
    ::System::Void IssuePluginCustomTextureUpdateV2(::System::IntPtr a1, ::UnityEngine::Texture* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINCUSTOMTEXTUREUPDATEV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::UnityEngine::Texture*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_ISSUEPLUGINCUSTOMTEXTUREUPDATEV2_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetGlobalTextureExt = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGlobalTextureExt { static constexpr ::std::uintptr_t rva = 0x215CA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTextureExt"; using Fn = Fn_SetGlobalTextureExt; };
    ::System::Void SetGlobalTextureExt(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTUREEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALTEXTUREEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRenderTargetExt = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTargetExt { static constexpr ::std::uintptr_t rva = 0x215CA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetExt"; using Fn = Fn_SetRenderTargetExt; };
    ::System::Void SetRenderTargetExt(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rendering::RenderBufferLoadAction a3, ::UnityEngine::Rendering::RenderBufferStoreAction a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetRenderTargetExtRT = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTargetExtRT { static constexpr ::std::uintptr_t rva = 0x215CA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetExtRT"; using Fn = Fn_SetRenderTargetExtRT; };
    ::System::Void SetRenderTargetExtRT(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::System::Int32 a2, ::UnityEngine::Rendering::RenderBufferLoadAction a3, ::UnityEngine::Rendering::RenderBufferStoreAction a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXTRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXTRT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetRenderTargetExt_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTargetExt_2 { static constexpr ::std::uintptr_t rva = 0x215CA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetExt"; using Fn = Fn_SetRenderTargetExt_2; };
    ::System::Void SetRenderTargetExt_2(::UnityEngine::Rendering::RenderTargetIdentifier a1, ::System::Int32 a2, ::UnityEngine::Rendering::RenderBufferLoadAction a3, ::UnityEngine::Rendering::RenderBufferStoreAction a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetCameraRLM = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCameraRLM { static constexpr ::std::uintptr_t rva = 0x215CA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraRLM"; using Fn = Fn_SetCameraRLM; };
    ::System::Void SetCameraRLM(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCAMERARLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCAMERARLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetComputeVectorParam_Injected = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_SetComputeVectorParam_Injected { static constexpr ::std::uintptr_t rva = 0x215C71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeVectorParam_Injected"; using Fn = Fn_SetComputeVectorParam_Injected; };
    ::System::Void SetComputeVectorParam_Injected(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::UnityEngine::Vector4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEVECTORPARAM_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEVECTORPARAM_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetComputeMatrixParam_Injected = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetComputeMatrixParam_Injected { static constexpr ::std::uintptr_t rva = 0x215C71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeMatrixParam_Injected"; using Fn = Fn_SetComputeMatrixParam_Injected; };
    ::System::Void SetComputeMatrixParam_Injected(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEMATRIXPARAM_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETCOMPUTEMATRIXPARAM_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_DrawMesh_Injected = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_DrawMesh_Injected { static constexpr ::std::uintptr_t rva = 0x215C7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawMesh_Injected"; using Fn = Fn_Internal_DrawMesh_Injected; };
    ::System::Void Internal_DrawMesh_Injected(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::Il2CppArray<::System::String*>* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWMESH_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWMESH_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Internal_DrawProcedural_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_Internal_DrawProcedural_Injected { static constexpr ::std::uintptr_t rva = 0x215C72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawProcedural_Injected"; using Fn = Fn_Internal_DrawProcedural_Injected; };
    ::System::Void Internal_DrawProcedural_Injected(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::System::Int32 a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Internal_DrawProceduralIndirect_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_Internal_DrawProceduralIndirect_Injected { static constexpr ::std::uintptr_t rva = 0x215C72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawProceduralIndirect_Injected"; using Fn = Fn_Internal_DrawProceduralIndirect_Injected; };
    ::System::Void Internal_DrawProceduralIndirect_Injected(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::UnityEngine::MeshTopology a4, ::UnityEngine::ComputeBuffer* a5, ::System::Int32 a6, ::UnityEngine::MaterialPropertyBlock* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURALINDIRECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MeshTopology, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWPROCEDURALINDIRECT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Internal_DrawOcclusionMesh_Injected = ::System::Void (*)(void*, ::UnityEngine::RectInt*, const ::MethodInfo*);
    struct Hook_Internal_DrawOcclusionMesh_Injected { static constexpr ::std::uintptr_t rva = 0x215C72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawOcclusionMesh_Injected"; using Fn = Fn_Internal_DrawOcclusionMesh_Injected; };
    ::System::Void Internal_DrawOcclusionMesh_Injected(::UnityEngine::RectInt* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWOCCLUSIONMESH_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_INTERNAL_DRAWOCCLUSIONMESH_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetViewport_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_SetViewport_Injected { static constexpr ::std::uintptr_t rva = 0x215C7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetViewport_Injected"; using Fn = Fn_SetViewport_Injected; };
    ::System::Void SetViewport_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPORT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPORT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Blit_Texture_Injected = ::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Blit_Texture_Injected { static constexpr ::std::uintptr_t rva = 0x215C73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit_Texture_Injected"; using Fn = Fn_Blit_Texture_Injected; };
    ::System::Void Blit_Texture_Injected(::UnityEngine::Texture* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::UnityEngine::Vector2* a5, ::UnityEngine::Vector2* a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_TEXTURE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_TEXTURE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Blit_Identifier_Injected = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Blit_Identifier_Injected { static constexpr ::std::uintptr_t rva = 0x215C7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit_Identifier_Injected"; using Fn = Fn_Blit_Identifier_Injected; };
    ::System::Void Blit_Identifier_Injected(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::UnityEngine::Vector2* a5, ::UnityEngine::Vector2* a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_IDENTIFIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_BLIT_IDENTIFIER_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetTemporaryRTWithDescriptor_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_GetTemporaryRTWithDescriptor_Injected { static constexpr ::std::uintptr_t rva = 0x215C75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRTWithDescriptor_Injected"; using Fn = Fn_GetTemporaryRTWithDescriptor_Injected; };
    ::System::Void GetTemporaryRTWithDescriptor_Injected(::System::Int32 a1, ::UnityEngine::RenderTextureDescriptor* a2, ::UnityEngine::FilterMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRTWITHDESCRIPTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_GETTEMPORARYRTWITHDESCRIPTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearRenderTarget_Injected = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Color*, ::System::Single, const ::MethodInfo*);
    struct Hook_ClearRenderTarget_Injected { static constexpr ::std::uintptr_t rva = 0x215C7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRenderTarget_Injected"; using Fn = Fn_ClearRenderTarget_Injected; };
    ::System::Void ClearRenderTarget_Injected(::System::Boolean a1, ::System::Boolean a2, ::UnityEngine::Color* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Color*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_CLEARRENDERTARGET_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetGlobalVector_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_SetGlobalVector_Injected { static constexpr ::std::uintptr_t rva = 0x215C77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVector_Injected"; using Fn = Fn_SetGlobalVector_Injected; };
    ::System::Void SetGlobalVector_Injected(::System::Int32 a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALVECTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALVECTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalColor_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_SetGlobalColor_Injected { static constexpr ::std::uintptr_t rva = 0x215C77C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalColor_Injected"; using Fn = Fn_SetGlobalColor_Injected; };
    ::System::Void SetGlobalColor_Injected(::System::Int32 a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalMatrix_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetGlobalMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215C77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalMatrix_Injected"; using Fn = Fn_SetGlobalMatrix_Injected; };
    ::System::Void SetGlobalMatrix_Injected(::System::Int32 a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETGLOBALMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetViewProjectionMatrices_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetViewProjectionMatrices_Injected { static constexpr ::std::uintptr_t rva = 0x215C7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetViewProjectionMatrices_Injected"; using Fn = Fn_SetViewProjectionMatrices_Injected; };
    ::System::Void SetViewProjectionMatrices_Injected(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPROJECTIONMATRICES_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETVIEWPROJECTIONMATRICES_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRenderTargetSingle_Internal_Injected = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTargetSingle_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x215C8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetSingle_Internal_Injected"; using Fn = Fn_SetRenderTargetSingle_Internal_Injected; };
    ::System::Void SetRenderTargetSingle_Internal_Injected(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, ::UnityEngine::Rendering::RenderBufferStoreAction a3, ::UnityEngine::Rendering::RenderBufferLoadAction a4, ::UnityEngine::Rendering::RenderBufferStoreAction a5, ::UnityEngine::Rendering::RenderBufferLoadAction a6, ::UnityEngine::Rendering::RenderBufferStoreAction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETSINGLE_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETSINGLE_INTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetRenderTargetColorDepth_Internal_Injected = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTargetColorDepth_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x215C8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetColorDepth_Internal_Injected"; using Fn = Fn_SetRenderTargetColorDepth_Internal_Injected; };
    ::System::Void SetRenderTargetColorDepth_Internal_Injected(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::UnityEngine::Rendering::RenderBufferLoadAction a3, ::UnityEngine::Rendering::RenderBufferStoreAction a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, ::UnityEngine::Rendering::RenderBufferLoadAction a7, ::UnityEngine::Rendering::RenderBufferStoreAction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETCOLORDEPTH_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETCOLORDEPTH_INTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetRenderTargetMulti_Internal_Injected = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTargetMulti_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x215C8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetMulti_Internal_Injected"; using Fn = Fn_SetRenderTargetMulti_Internal_Injected; };
    ::System::Void SetRenderTargetMulti_Internal_Injected(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* a3, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, ::UnityEngine::Rendering::RenderBufferLoadAction a7, ::UnityEngine::Rendering::RenderBufferStoreAction a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTI_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTI_INTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetRenderTargetMultiSubtarget_Injected = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRenderTargetMultiSubtarget_Injected { static constexpr ::std::uintptr_t rva = 0x215C8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetMultiSubtarget_Injected"; using Fn = Fn_SetRenderTargetMultiSubtarget_Injected; };
    ::System::Void SetRenderTargetMultiSubtarget_Injected(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* a3, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, ::System::Int32 a7, ::UnityEngine::CubemapFace a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTISUBTARGET_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>*, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETMULTISUBTARGET_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_SetRenderTargetExtRT_Injected = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTargetExtRT_Injected { static constexpr ::std::uintptr_t rva = 0x215CA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTargetExtRT_Injected"; using Fn = Fn_SetRenderTargetExtRT_Injected; };
    ::System::Void SetRenderTargetExtRT_Injected(::UnityEngine::Rendering::RenderTargetIdentifier* a1, ::System::Int32 a2, ::UnityEngine::Rendering::RenderBufferLoadAction a3, ::UnityEngine::Rendering::RenderBufferStoreAction a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXTRT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFER_SETRENDERTARGETEXTRT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommandBuffer) == 0x18, "CommandBuffer size mismatch");
static_assert(offsetof(CommandBuffer, m_Ptr) == 0x10, "CommandBuffer.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
