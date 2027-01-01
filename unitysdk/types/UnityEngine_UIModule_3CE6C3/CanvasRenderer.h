#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_CANVASRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x21673A30)
#define UNITYENGINE_CANVASRENDERER_GET_HASPOPINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x21671B30)
#define UNITYENGINE_CANVASRENDERER_SET_HASPOPINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x21671B40)
#define UNITYENGINE_CANVASRENDERER_GET_MATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x21671B50)
#define UNITYENGINE_CANVASRENDERER_SET_MATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x21671B60)
#define UNITYENGINE_CANVASRENDERER_GET_POPMATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x21671B70)
#define UNITYENGINE_CANVASRENDERER_SET_POPMATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x21671B80)
#define UNITYENGINE_CANVASRENDERER_GET_ABSOLUTEDEPTH_OFFSET UNITYSDK_OFFSET(0x21671B90)
#define UNITYENGINE_CANVASRENDERER_GET_HASMOVED_OFFSET UNITYSDK_OFFSET(0x21671BA0)
#define UNITYENGINE_CANVASRENDERER_GET_CULLTRANSPARENTMESH_OFFSET UNITYSDK_OFFSET(0x21671BB0)
#define UNITYENGINE_CANVASRENDERER_SET_CULLTRANSPARENTMESH_OFFSET UNITYSDK_OFFSET(0x21671BC0)
#define UNITYENGINE_CANVASRENDERER_GET_HASRECTCLIPPING_OFFSET UNITYSDK_OFFSET(0x21671BD0)
#define UNITYENGINE_CANVASRENDERER_GET_RELATIVEDEPTH_OFFSET UNITYSDK_OFFSET(0x21671BE0)
#define UNITYENGINE_CANVASRENDERER_GET_CULL_OFFSET UNITYSDK_OFFSET(0x21671BF0)
#define UNITYENGINE_CANVASRENDERER_SET_CULL_OFFSET UNITYSDK_OFFSET(0x21671C00)
#define UNITYENGINE_CANVASRENDERER_GET_ISMASK_OFFSET UNITYSDK_OFFSET(0x21671C10)
#define UNITYENGINE_CANVASRENDERER_SET_ISMASK_OFFSET UNITYSDK_OFFSET(0x21671C20)
#define UNITYENGINE_CANVASRENDERER_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x21671C30)
#define UNITYENGINE_CANVASRENDERER_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x21671C50)
#define UNITYENGINE_CANVASRENDERER_SETCOLORSCALE_OFFSET UNITYSDK_OFFSET(0x21671CA0)
#define UNITYENGINE_CANVASRENDERER_GETCOLORSCALE_OFFSET UNITYSDK_OFFSET(0x21671CC0)
#define UNITYENGINE_CANVASRENDERER_SETCUSTOMDEPTH_OFFSET UNITYSDK_OFFSET(0x21671D10)
#define UNITYENGINE_CANVASRENDERER_GETCUSTOMDEPTH_OFFSET UNITYSDK_OFFSET(0x21671D20)
#define UNITYENGINE_CANVASRENDERER_ENABLERECTCLIPPING_OFFSET UNITYSDK_OFFSET(0x21671D30)
#define UNITYENGINE_CANVASRENDERER_GET_CLIPPINGSOFTNESS_OFFSET UNITYSDK_OFFSET(0x21671D50)
#define UNITYENGINE_CANVASRENDERER_SET_CLIPPINGSOFTNESS_OFFSET UNITYSDK_OFFSET(0x21671DA0)
#define UNITYENGINE_CANVASRENDERER_GET_CLIPPINGTRANSLATEROT_OFFSET UNITYSDK_OFFSET(0x21671DC0)
#define UNITYENGINE_CANVASRENDERER_SET_CLIPPINGTRANSLATEROT_OFFSET UNITYSDK_OFFSET(0x21671E10)
#define UNITYENGINE_CANVASRENDERER_DISABLERECTCLIPPING_OFFSET UNITYSDK_OFFSET(0x21671E30)
#define UNITYENGINE_CANVASRENDERER_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0x21671E40)
#define UNITYENGINE_CANVASRENDERER_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x21671E50)
#define UNITYENGINE_CANVASRENDERER_SETPOPMATERIAL_OFFSET UNITYSDK_OFFSET(0x21671E60)
#define UNITYENGINE_CANVASRENDERER_GETPOPMATERIAL_OFFSET UNITYSDK_OFFSET(0x21671E70)
#define UNITYENGINE_CANVASRENDERER_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x21671E80)
#define UNITYENGINE_CANVASRENDERER_SETTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x21671E90)
#define UNITYENGINE_CANVASRENDERER_SETALPHATEXTURE_OFFSET UNITYSDK_OFFSET(0x21671EA0)
#define UNITYENGINE_CANVASRENDERER_SETMESH_OFFSET UNITYSDK_OFFSET(0x21671EB0)
#define UNITYENGINE_CANVASRENDERER_SETLOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x21671EC0)
#define UNITYENGINE_CANVASRENDERER_SETPARTICLERENDERER_OFFSET UNITYSDK_OFFSET(0x21671EE0)
#define UNITYENGINE_CANVASRENDERER_CLEARPARTICLERENDERER_OFFSET UNITYSDK_OFFSET(0x21671EF0)
#define UNITYENGINE_CANVASRENDERER_GETPARTICLERENDERER_OFFSET UNITYSDK_OFFSET(0x21671F00)
#define UNITYENGINE_CANVASRENDERER_GETPARTICLEPASS_OFFSET UNITYSDK_OFFSET(0x21671F10)
#define UNITYENGINE_CANVASRENDERER_HASPARTICLERENDERER_OFFSET UNITYSDK_OFFSET(0x21671F20)
#define UNITYENGINE_CANVASRENDERER_CLEAR_OFFSET UNITYSDK_OFFSET(0x21671F30)
#define UNITYENGINE_CANVASRENDERER_GETALPHA_OFFSET UNITYSDK_OFFSET(0x21671F40)
#define UNITYENGINE_CANVASRENDERER_SETALPHA_OFFSET UNITYSDK_OFFSET(0x21671F70)
#define UNITYENGINE_CANVASRENDERER_GETINHERITEDALPHA_OFFSET UNITYSDK_OFFSET(0x21671FD0)
#define UNITYENGINE_CANVASRENDERER_SETMATERIAL_OFFSET_2 UNITYSDK_OFFSET(0x21671FE0)
#define UNITYENGINE_CANVASRENDERER_GETMATERIAL_OFFSET_2 UNITYSDK_OFFSET(0x21672040)
#define UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x21672050)
#define UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET_2 UNITYSDK_OFFSET(0x21672190)
#define UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET_3 UNITYSDK_OFFSET(0x21672210)
#define UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET_4 UNITYSDK_OFFSET(0x216722C0)
#define UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET UNITYSDK_OFFSET(0x216725C0)
#define UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET_2 UNITYSDK_OFFSET(0x216726F0)
#define UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET_3 UNITYSDK_OFFSET(0x21672710)
#define UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET_4 UNITYSDK_OFFSET(0x216727C0)
#define UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET UNITYSDK_OFFSET(0x216729C0)
#define UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET_2 UNITYSDK_OFFSET(0x21672AE0)
#define UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET_3 UNITYSDK_OFFSET(0x21672AF0)
#define UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET_4 UNITYSDK_OFFSET(0x21672B90)
#define UNITYENGINE_CANVASRENDERER_SETVERTICES_OFFSET UNITYSDK_OFFSET(0x21672DF0)
#define UNITYENGINE_CANVASRENDERER_SETVERTICES_OFFSET_2 UNITYSDK_OFFSET(0x21672EA0)
#define UNITYENGINE_CANVASRENDERER_SPLITINDICESSTREAMSINTERNAL_OFFSET UNITYSDK_OFFSET(0x21672200)
#define UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMSINTERNAL_OFFSET UNITYSDK_OFFSET(0x216721F0)
#define UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAMINTERNAL_OFFSET UNITYSDK_OFFSET(0x21672700)
#define UNITYENGINE_CANVASRENDERER_SPLITINDICESSTREAMSWITHARRAYINTERNAL_OFFSET UNITYSDK_OFFSET(0x216725B0)
#define UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMSWITHARRAYINTERNAL_OFFSET UNITYSDK_OFFSET(0x216725A0)
#define UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAMWITHARRAYINTERNAL_OFFSET UNITYSDK_OFFSET(0x216729B0)
#define UNITYENGINE_CANVASRENDERER_SETCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671C40)
#define UNITYENGINE_CANVASRENDERER_GETCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671C90)
#define UNITYENGINE_CANVASRENDERER_SETCOLORSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671CB0)
#define UNITYENGINE_CANVASRENDERER_GETCOLORSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671D00)
#define UNITYENGINE_CANVASRENDERER_ENABLERECTCLIPPING_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671D40)
#define UNITYENGINE_CANVASRENDERER_GET_CLIPPINGSOFTNESS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671D90)
#define UNITYENGINE_CANVASRENDERER_SET_CLIPPINGSOFTNESS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671DB0)
#define UNITYENGINE_CANVASRENDERER_GET_CLIPPINGTRANSLATEROT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671E00)
#define UNITYENGINE_CANVASRENDERER_SET_CLIPPINGTRANSLATEROT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671E20)
#define UNITYENGINE_CANVASRENDERER_SETLOCALTRANSFORM_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671ED0)

namespace UnityEngine {
namespace offsets {
struct CanvasRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6043u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__isMask_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21673A30u;
    static constexpr ::std::uintptr_t kRva_get_hasPopInstruction = 0x21671B30u;
    static constexpr ::std::uintptr_t kRva_set_hasPopInstruction = 0x21671B40u;
    static constexpr ::std::uintptr_t kRva_get_materialCount = 0x21671B50u;
    static constexpr ::std::uintptr_t kRva_set_materialCount = 0x21671B60u;
    static constexpr ::std::uintptr_t kRva_get_popMaterialCount = 0x21671B70u;
    static constexpr ::std::uintptr_t kRva_set_popMaterialCount = 0x21671B80u;
    static constexpr ::std::uintptr_t kRva_get_absoluteDepth = 0x21671B90u;
    static constexpr ::std::uintptr_t kRva_get_hasMoved = 0x21671BA0u;
    static constexpr ::std::uintptr_t kRva_get_cullTransparentMesh = 0x21671BB0u;
    static constexpr ::std::uintptr_t kRva_set_cullTransparentMesh = 0x21671BC0u;
    static constexpr ::std::uintptr_t kRva_get_hasRectClipping = 0x21671BD0u;
    static constexpr ::std::uintptr_t kRva_get_relativeDepth = 0x21671BE0u;
    static constexpr ::std::uintptr_t kRva_get_cull = 0x21671BF0u;
    static constexpr ::std::uintptr_t kRva_set_cull = 0x21671C00u;
    static constexpr ::std::uintptr_t kRva_get_isMask = 0x21671C10u;
    static constexpr ::std::uintptr_t kRva_set_isMask = 0x21671C20u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0x21671C30u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x21671C50u;
    static constexpr ::std::uintptr_t kRva_SetColorScale = 0x21671CA0u;
    static constexpr ::std::uintptr_t kRva_GetColorScale = 0x21671CC0u;
    static constexpr ::std::uintptr_t kRva_SetCustomDepth = 0x21671D10u;
    static constexpr ::std::uintptr_t kRva_GetCustomDepth = 0x21671D20u;
    static constexpr ::std::uintptr_t kRva_EnableRectClipping = 0x21671D30u;
    static constexpr ::std::uintptr_t kRva_get_clippingSoftness = 0x21671D50u;
    static constexpr ::std::uintptr_t kRva_set_clippingSoftness = 0x21671DA0u;
    static constexpr ::std::uintptr_t kRva_get_clippingTranslateRot = 0x21671DC0u;
    static constexpr ::std::uintptr_t kRva_set_clippingTranslateRot = 0x21671E10u;
    static constexpr ::std::uintptr_t kRva_DisableRectClipping = 0x21671E30u;
    static constexpr ::std::uintptr_t kRva_SetMaterial = 0x21671E40u;
    static constexpr ::std::uintptr_t kRva_GetMaterial = 0x21671E50u;
    static constexpr ::std::uintptr_t kRva_SetPopMaterial = 0x21671E60u;
    static constexpr ::std::uintptr_t kRva_GetPopMaterial = 0x21671E70u;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0x21671E80u;
    static constexpr ::std::uintptr_t kRva_SetTexture_2 = 0x21671E90u;
    static constexpr ::std::uintptr_t kRva_SetAlphaTexture = 0x21671EA0u;
    static constexpr ::std::uintptr_t kRva_SetMesh = 0x21671EB0u;
    static constexpr ::std::uintptr_t kRva_SetLocalTransform = 0x21671EC0u;
    static constexpr ::std::uintptr_t kRva_SetParticleRenderer = 0x21671EE0u;
    static constexpr ::std::uintptr_t kRva_ClearParticleRenderer = 0x21671EF0u;
    static constexpr ::std::uintptr_t kRva_GetParticleRenderer = 0x21671F00u;
    static constexpr ::std::uintptr_t kRva_GetParticlePass = 0x21671F10u;
    static constexpr ::std::uintptr_t kRva_HasParticleRenderer = 0x21671F20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21671F30u;
    static constexpr ::std::uintptr_t kRva_GetAlpha = 0x21671F40u;
    static constexpr ::std::uintptr_t kRva_SetAlpha = 0x21671F70u;
    static constexpr ::std::uintptr_t kRva_GetInheritedAlpha = 0x21671FD0u;
    static constexpr ::std::uintptr_t kRva_SetMaterial_2 = 0x21671FE0u;
    static constexpr ::std::uintptr_t kRva_GetMaterial_2 = 0x21672040u;
    static constexpr ::std::uintptr_t kRva_SplitUIVertexStreams = 0x21672050u;
    static constexpr ::std::uintptr_t kRva_SplitUIVertexStreams_2 = 0x21672190u;
    static constexpr ::std::uintptr_t kRva_SplitUIVertexStreams_3 = 0x21672210u;
    static constexpr ::std::uintptr_t kRva_SplitUIVertexStreams_4 = 0x216722C0u;
    static constexpr ::std::uintptr_t kRva_CreateUIVertexStream = 0x216725C0u;
    static constexpr ::std::uintptr_t kRva_CreateUIVertexStream_2 = 0x216726F0u;
    static constexpr ::std::uintptr_t kRva_CreateUIVertexStream_3 = 0x21672710u;
    static constexpr ::std::uintptr_t kRva_CreateUIVertexStream_4 = 0x216727C0u;
    static constexpr ::std::uintptr_t kRva_AddUIVertexStream = 0x216729C0u;
    static constexpr ::std::uintptr_t kRva_AddUIVertexStream_2 = 0x21672AE0u;
    static constexpr ::std::uintptr_t kRva_AddUIVertexStream_3 = 0x21672AF0u;
    static constexpr ::std::uintptr_t kRva_AddUIVertexStream_4 = 0x21672B90u;
    static constexpr ::std::uintptr_t kRva_SetVertices = 0x21672DF0u;
    static constexpr ::std::uintptr_t kRva_SetVertices_2 = 0x21672EA0u;
    static constexpr ::std::uintptr_t kRva_SplitIndicesStreamsInternal = 0x21672200u;
    static constexpr ::std::uintptr_t kRva_SplitUIVertexStreamsInternal = 0x216721F0u;
    static constexpr ::std::uintptr_t kRva_CreateUIVertexStreamInternal = 0x21672700u;
    static constexpr ::std::uintptr_t kRva_SplitIndicesStreamsWithArrayInternal = 0x216725B0u;
    static constexpr ::std::uintptr_t kRva_SplitUIVertexStreamsWithArrayInternal = 0x216725A0u;
    static constexpr ::std::uintptr_t kRva_CreateUIVertexStreamWithArrayInternal = 0x216729B0u;
    static constexpr ::std::uintptr_t kRva_SetColor_Injected = 0x21671C40u;
    static constexpr ::std::uintptr_t kRva_GetColor_Injected = 0x21671C90u;
    static constexpr ::std::uintptr_t kRva_SetColorScale_Injected = 0x21671CB0u;
    static constexpr ::std::uintptr_t kRva_GetColorScale_Injected = 0x21671D00u;
    static constexpr ::std::uintptr_t kRva_EnableRectClipping_Injected = 0x21671D40u;
    static constexpr ::std::uintptr_t kRva_get_clippingSoftness_Injected = 0x21671D90u;
    static constexpr ::std::uintptr_t kRva_set_clippingSoftness_Injected = 0x21671DB0u;
    static constexpr ::std::uintptr_t kRva_get_clippingTranslateRot_Injected = 0x21671E00u;
    static constexpr ::std::uintptr_t kRva_set_clippingTranslateRot_Injected = 0x21671E20u;
    static constexpr ::std::uintptr_t kRva_SetLocalTransform_Injected = 0x21671ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CanvasRenderer_TypeDefinitionIndex = 6043u;
#pragma pack(push, 1)
class CanvasRenderer : public ::UnityEngine::Component {
public:
    ::System::Boolean _isMask_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21673A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasPopInstruction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasPopInstruction { static constexpr ::std::uintptr_t rva = 0x21671B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasPopInstruction"; using Fn = Fn_get_hasPopInstruction; };
    ::System::Boolean get_hasPopInstruction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_HASPOPINSTRUCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_HASPOPINSTRUCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasPopInstruction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasPopInstruction { static constexpr ::std::uintptr_t rva = 0x21671B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasPopInstruction"; using Fn = Fn_set_hasPopInstruction; };
    ::System::Void set_hasPopInstruction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SET_HASPOPINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SET_HASPOPINSTRUCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_materialCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialCount { static constexpr ::std::uintptr_t rva = 0x21671B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_materialCount"; using Fn = Fn_get_materialCount; };
    ::System::Int32 get_materialCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_MATERIALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_MATERIALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_materialCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_materialCount { static constexpr ::std::uintptr_t rva = 0x21671B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_materialCount"; using Fn = Fn_set_materialCount; };
    ::System::Void set_materialCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SET_MATERIALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SET_MATERIALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_popMaterialCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_popMaterialCount { static constexpr ::std::uintptr_t rva = 0x21671B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_popMaterialCount"; using Fn = Fn_get_popMaterialCount; };
    ::System::Int32 get_popMaterialCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_POPMATERIALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_POPMATERIALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_popMaterialCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_popMaterialCount { static constexpr ::std::uintptr_t rva = 0x21671B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_popMaterialCount"; using Fn = Fn_set_popMaterialCount; };
    ::System::Void set_popMaterialCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SET_POPMATERIALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SET_POPMATERIALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_absoluteDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_absoluteDepth { static constexpr ::std::uintptr_t rva = 0x21671B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_absoluteDepth"; using Fn = Fn_get_absoluteDepth; };
    ::System::Int32 get_absoluteDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_ABSOLUTEDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_ABSOLUTEDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasMoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasMoved { static constexpr ::std::uintptr_t rva = 0x21671BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasMoved"; using Fn = Fn_get_hasMoved; };
    ::System::Boolean get_hasMoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_HASMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_HASMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cullTransparentMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_cullTransparentMesh { static constexpr ::std::uintptr_t rva = 0x21671BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullTransparentMesh"; using Fn = Fn_get_cullTransparentMesh; };
    ::System::Boolean get_cullTransparentMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_CULLTRANSPARENTMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_CULLTRANSPARENTMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cullTransparentMesh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_cullTransparentMesh { static constexpr ::std::uintptr_t rva = 0x21671BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cullTransparentMesh"; using Fn = Fn_set_cullTransparentMesh; };
    ::System::Void set_cullTransparentMesh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SET_CULLTRANSPARENTMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SET_CULLTRANSPARENTMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasRectClipping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasRectClipping { static constexpr ::std::uintptr_t rva = 0x21671BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasRectClipping"; using Fn = Fn_get_hasRectClipping; };
    ::System::Boolean get_hasRectClipping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_HASRECTCLIPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_HASRECTCLIPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_relativeDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_relativeDepth { static constexpr ::std::uintptr_t rva = 0x21671BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_relativeDepth"; using Fn = Fn_get_relativeDepth; };
    ::System::Int32 get_relativeDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_RELATIVEDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_RELATIVEDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_cull { static constexpr ::std::uintptr_t rva = 0x21671BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cull"; using Fn = Fn_get_cull; };
    ::System::Boolean get_cull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_CULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_CULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cull = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_cull { static constexpr ::std::uintptr_t rva = 0x21671C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cull"; using Fn = Fn_set_cull; };
    ::System::Void set_cull(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SET_CULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SET_CULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isMask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isMask { static constexpr ::std::uintptr_t rva = 0x21671C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isMask"; using Fn = Fn_get_isMask; };
    ::System::Boolean get_isMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_ISMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_ISMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isMask = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isMask { static constexpr ::std::uintptr_t rva = 0x21671C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isMask"; using Fn = Fn_set_isMask; };
    ::System::Void set_isMask(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SET_ISMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SET_ISMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0x21671C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    ::System::Void SetColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x21671C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    ::UnityEngine::Color GetColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetColorScale = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColorScale { static constexpr ::std::uintptr_t rva = 0x21671CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorScale"; using Fn = Fn_SetColorScale; };
    ::System::Void SetColorScale(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETCOLORSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETCOLORSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColorScale = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_GetColorScale { static constexpr ::std::uintptr_t rva = 0x21671CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorScale"; using Fn = Fn_GetColorScale; };
    ::UnityEngine::Color GetColorScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETCOLORSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETCOLORSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCustomDepth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCustomDepth { static constexpr ::std::uintptr_t rva = 0x21671D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomDepth"; using Fn = Fn_SetCustomDepth; };
    ::System::Void SetCustomDepth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETCUSTOMDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETCUSTOMDEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomDepth { static constexpr ::std::uintptr_t rva = 0x21671D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomDepth"; using Fn = Fn_GetCustomDepth; };
    ::System::Int32 GetCustomDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETCUSTOMDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETCUSTOMDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableRectClipping = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_EnableRectClipping { static constexpr ::std::uintptr_t rva = 0x21671D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableRectClipping"; using Fn = Fn_EnableRectClipping; };
    ::System::Void EnableRectClipping(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_ENABLERECTCLIPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_ENABLERECTCLIPPING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clippingSoftness = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_clippingSoftness { static constexpr ::std::uintptr_t rva = 0x21671D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clippingSoftness"; using Fn = Fn_get_clippingSoftness; };
    ::UnityEngine::Vector4 get_clippingSoftness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_CLIPPINGSOFTNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_CLIPPINGSOFTNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clippingSoftness = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_clippingSoftness { static constexpr ::std::uintptr_t rva = 0x21671DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clippingSoftness"; using Fn = Fn_set_clippingSoftness; };
    ::System::Void set_clippingSoftness(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SET_CLIPPINGSOFTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SET_CLIPPINGSOFTNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clippingTranslateRot = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_clippingTranslateRot { static constexpr ::std::uintptr_t rva = 0x21671DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clippingTranslateRot"; using Fn = Fn_get_clippingTranslateRot; };
    ::UnityEngine::Vector4 get_clippingTranslateRot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_CLIPPINGTRANSLATEROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_CLIPPINGTRANSLATEROT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clippingTranslateRot = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_clippingTranslateRot { static constexpr ::std::uintptr_t rva = 0x21671E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clippingTranslateRot"; using Fn = Fn_set_clippingTranslateRot; };
    ::System::Void set_clippingTranslateRot(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SET_CLIPPINGTRANSLATEROT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SET_CLIPPINGTRANSLATEROT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableRectClipping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableRectClipping { static constexpr ::std::uintptr_t rva = 0x21671E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableRectClipping"; using Fn = Fn_DisableRectClipping; };
    ::System::Void DisableRectClipping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_DISABLERECTCLIPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_DISABLERECTCLIPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMaterial { static constexpr ::std::uintptr_t rva = 0x21671E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterial"; using Fn = Fn_SetMaterial; };
    ::System::Void SetMaterial(::UnityEngine::Material* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETMATERIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaterial = ::UnityEngine::Material* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaterial { static constexpr ::std::uintptr_t rva = 0x21671E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial; };
    ::UnityEngine::Material* GetMaterial(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPopMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPopMaterial { static constexpr ::std::uintptr_t rva = 0x21671E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPopMaterial"; using Fn = Fn_SetPopMaterial; };
    ::System::Void SetPopMaterial(::UnityEngine::Material* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETPOPMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETPOPMATERIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPopMaterial = ::UnityEngine::Material* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPopMaterial { static constexpr ::std::uintptr_t rva = 0x21671E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPopMaterial"; using Fn = Fn_GetPopMaterial; };
    ::UnityEngine::Material* GetPopMaterial(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETPOPMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETPOPMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTexture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0x21671E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    ::System::Void SetTexture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTexture_2 = ::System::Void (*)(void*, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTexture_2 { static constexpr ::std::uintptr_t rva = 0x21671E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_2; };
    ::System::Void SetTexture_2(::UnityEngine::Texture* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETTEXTURE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAlphaTexture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetAlphaTexture { static constexpr ::std::uintptr_t rva = 0x21671EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlphaTexture"; using Fn = Fn_SetAlphaTexture; };
    ::System::Void SetAlphaTexture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETALPHATEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETALPHATEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_SetMesh { static constexpr ::std::uintptr_t rva = 0x21671EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMesh"; using Fn = Fn_SetMesh; };
    ::System::Void SetMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLocalTransform = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetLocalTransform { static constexpr ::std::uintptr_t rva = 0x21671EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalTransform"; using Fn = Fn_SetLocalTransform; };
    ::System::Void SetLocalTransform(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETLOCALTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETLOCALTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetParticleRenderer = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemRenderer*, ::UnityEngine::ParticleCanvasPass, const ::MethodInfo*);
    struct Hook_SetParticleRenderer { static constexpr ::std::uintptr_t rva = 0x21671EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleRenderer"; using Fn = Fn_SetParticleRenderer; };
    ::System::Void SetParticleRenderer(::UnityEngine::ParticleSystemRenderer* a1, ::UnityEngine::ParticleCanvasPass a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETPARTICLERENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemRenderer*, ::UnityEngine::ParticleCanvasPass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETPARTICLERENDERER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearParticleRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearParticleRenderer { static constexpr ::std::uintptr_t rva = 0x21671EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearParticleRenderer"; using Fn = Fn_ClearParticleRenderer; };
    ::System::Void ClearParticleRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_CLEARPARTICLERENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_CLEARPARTICLERENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParticleRenderer = ::UnityEngine::ParticleSystemRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParticleRenderer { static constexpr ::std::uintptr_t rva = 0x21671F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleRenderer"; using Fn = Fn_GetParticleRenderer; };
    ::UnityEngine::ParticleSystemRenderer* GetParticleRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETPARTICLERENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETPARTICLERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParticlePass = ::UnityEngine::ParticleCanvasPass (*)(void*, const ::MethodInfo*);
    struct Hook_GetParticlePass { static constexpr ::std::uintptr_t rva = 0x21671F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticlePass"; using Fn = Fn_GetParticlePass; };
    ::UnityEngine::ParticleCanvasPass GetParticlePass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETPARTICLEPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleCanvasPass (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETPARTICLEPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasParticleRenderer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasParticleRenderer { static constexpr ::std::uintptr_t rva = 0x21671F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasParticleRenderer"; using Fn = Fn_HasParticleRenderer; };
    ::System::Boolean HasParticleRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_HASPARTICLERENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_HASPARTICLERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21671F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAlpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetAlpha { static constexpr ::std::uintptr_t rva = 0x21671F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlpha"; using Fn = Fn_GetAlpha; };
    ::System::Single GetAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAlpha { static constexpr ::std::uintptr_t rva = 0x21671F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlpha"; using Fn = Fn_SetAlpha; };
    ::System::Void SetAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInheritedAlpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetInheritedAlpha { static constexpr ::std::uintptr_t rva = 0x21671FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInheritedAlpha"; using Fn = Fn_GetInheritedAlpha; };
    ::System::Single GetInheritedAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETINHERITEDALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETINHERITEDALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterial_2 = ::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetMaterial_2 { static constexpr ::std::uintptr_t rva = 0x21671FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterial"; using Fn = Fn_SetMaterial_2; };
    ::System::Void SetMaterial_2(::UnityEngine::Material* a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETMATERIAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETMATERIAL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaterial_2 = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterial_2 { static constexpr ::std::uintptr_t rva = 0x21672040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial_2; };
    ::UnityEngine::Material* GetMaterial_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETMATERIAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETMATERIAL_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SplitUIVertexStreams = ::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SplitUIVertexStreams { static constexpr ::std::uintptr_t rva = 0x21672050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitUIVertexStreams"; using Fn = Fn_SplitUIVertexStreams; };
    static ::System::Void SplitUIVertexStreams(::Il2CppList<::UnityEngine::UIVertex>* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::UnityEngine::Color32>* a3, ::Il2CppList<::UnityEngine::Vector2>* a4, ::Il2CppList<::UnityEngine::Vector2>* a5, ::Il2CppList<::UnityEngine::Vector3>* a6, ::Il2CppList<::UnityEngine::Vector4>* a7, ::Il2CppList<::System::Int32>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SplitUIVertexStreams_2 = ::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SplitUIVertexStreams_2 { static constexpr ::std::uintptr_t rva = 0x21672190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitUIVertexStreams"; using Fn = Fn_SplitUIVertexStreams_2; };
    static ::System::Void SplitUIVertexStreams_2(::Il2CppList<::UnityEngine::UIVertex>* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::UnityEngine::Color32>* a3, ::Il2CppList<::UnityEngine::Vector2>* a4, ::Il2CppList<::UnityEngine::Vector2>* a5, ::Il2CppList<::UnityEngine::Vector2>* a6, ::Il2CppList<::UnityEngine::Vector2>* a7, ::Il2CppList<::UnityEngine::Vector3>* a8, ::Il2CppList<::UnityEngine::Vector4>* a9, ::Il2CppList<::System::Int32>* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_SplitUIVertexStreams_3 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SplitUIVertexStreams_3 { static constexpr ::std::uintptr_t rva = 0x21672210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitUIVertexStreams"; using Fn = Fn_SplitUIVertexStreams_3; };
    static ::System::Void SplitUIVertexStreams_3(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SplitUIVertexStreams_4 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SplitUIVertexStreams_4 { static constexpr ::std::uintptr_t rva = 0x216722C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitUIVertexStreams"; using Fn = Fn_SplitUIVertexStreams_4; };
    static ::System::Void SplitUIVertexStreams_4(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::Il2CppObject* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_CreateUIVertexStream = ::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CreateUIVertexStream { static constexpr ::std::uintptr_t rva = 0x216725C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUIVertexStream"; using Fn = Fn_CreateUIVertexStream; };
    static ::System::Void CreateUIVertexStream(::Il2CppList<::UnityEngine::UIVertex>* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::UnityEngine::Color32>* a3, ::Il2CppList<::UnityEngine::Vector2>* a4, ::Il2CppList<::UnityEngine::Vector2>* a5, ::Il2CppList<::UnityEngine::Vector3>* a6, ::Il2CppList<::UnityEngine::Vector4>* a7, ::Il2CppList<::System::Int32>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_CreateUIVertexStream_2 = ::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CreateUIVertexStream_2 { static constexpr ::std::uintptr_t rva = 0x216726F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUIVertexStream"; using Fn = Fn_CreateUIVertexStream_2; };
    static ::System::Void CreateUIVertexStream_2(::Il2CppList<::UnityEngine::UIVertex>* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::UnityEngine::Color32>* a3, ::Il2CppList<::UnityEngine::Vector2>* a4, ::Il2CppList<::UnityEngine::Vector2>* a5, ::Il2CppList<::UnityEngine::Vector2>* a6, ::Il2CppList<::UnityEngine::Vector2>* a7, ::Il2CppList<::UnityEngine::Vector3>* a8, ::Il2CppList<::UnityEngine::Vector4>* a9, ::Il2CppList<::System::Int32>* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_CreateUIVertexStream_3 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateUIVertexStream_3 { static constexpr ::std::uintptr_t rva = 0x21672710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUIVertexStream"; using Fn = Fn_CreateUIVertexStream_3; };
    static ::System::Void CreateUIVertexStream_3(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_CreateUIVertexStream_4 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateUIVertexStream_4 { static constexpr ::std::uintptr_t rva = 0x216727C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUIVertexStream"; using Fn = Fn_CreateUIVertexStream_4; };
    static ::System::Void CreateUIVertexStream_4(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::Il2CppObject* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_AddUIVertexStream = ::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_AddUIVertexStream { static constexpr ::std::uintptr_t rva = 0x216729C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIVertexStream"; using Fn = Fn_AddUIVertexStream; };
    static ::System::Void AddUIVertexStream(::Il2CppList<::UnityEngine::UIVertex>* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::UnityEngine::Color32>* a3, ::Il2CppList<::UnityEngine::Vector2>* a4, ::Il2CppList<::UnityEngine::Vector2>* a5, ::Il2CppList<::UnityEngine::Vector3>* a6, ::Il2CppList<::UnityEngine::Vector4>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_AddUIVertexStream_2 = ::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_AddUIVertexStream_2 { static constexpr ::std::uintptr_t rva = 0x21672AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIVertexStream"; using Fn = Fn_AddUIVertexStream_2; };
    static ::System::Void AddUIVertexStream_2(::Il2CppList<::UnityEngine::UIVertex>* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::Il2CppList<::UnityEngine::Color32>* a3, ::Il2CppList<::UnityEngine::Vector2>* a4, ::Il2CppList<::UnityEngine::Vector2>* a5, ::Il2CppList<::UnityEngine::Vector2>* a6, ::Il2CppList<::UnityEngine::Vector2>* a7, ::Il2CppList<::UnityEngine::Vector3>* a8, ::Il2CppList<::UnityEngine::Vector4>* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::UIVertex>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Color32>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_AddUIVertexStream_3 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddUIVertexStream_3 { static constexpr ::std::uintptr_t rva = 0x21672AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIVertexStream"; using Fn = Fn_AddUIVertexStream_3; };
    static ::System::Void AddUIVertexStream_3(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_AddUIVertexStream_4 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddUIVertexStream_4 { static constexpr ::std::uintptr_t rva = 0x21672B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIVertexStream"; using Fn = Fn_AddUIVertexStream_4; };
    static ::System::Void AddUIVertexStream_4(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_SetVertices = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UIVertex>*, const ::MethodInfo*);
    struct Hook_SetVertices { static constexpr ::std::uintptr_t rva = 0x21672DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertices"; using Fn = Fn_SetVertices; };
    ::System::Void SetVertices(::Il2CppList<::UnityEngine::UIVertex>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UIVertex>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVertices_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::UIVertex>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetVertices_2 { static constexpr ::std::uintptr_t rva = 0x21672EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertices"; using Fn = Fn_SetVertices_2; };
    ::System::Void SetVertices_2(::Il2CppArray<::UnityEngine::UIVertex>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETVERTICES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::UIVertex>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETVERTICES_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SplitIndicesStreamsInternal = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SplitIndicesStreamsInternal { static constexpr ::std::uintptr_t rva = 0x21672200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitIndicesStreamsInternal"; using Fn = Fn_SplitIndicesStreamsInternal; };
    static ::System::Void SplitIndicesStreamsInternal(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SPLITINDICESSTREAMSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SPLITINDICESSTREAMSINTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SplitUIVertexStreamsInternal = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SplitUIVertexStreamsInternal { static constexpr ::std::uintptr_t rva = 0x216721F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitUIVertexStreamsInternal"; using Fn = Fn_SplitUIVertexStreamsInternal; };
    static ::System::Void SplitUIVertexStreamsInternal(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMSINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_CreateUIVertexStreamInternal = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateUIVertexStreamInternal { static constexpr ::std::uintptr_t rva = 0x21672700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUIVertexStreamInternal"; using Fn = Fn_CreateUIVertexStreamInternal; };
    static ::System::Void CreateUIVertexStreamInternal(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::Il2CppObject* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAMINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAMINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_SplitIndicesStreamsWithArrayInternal = ::System::Void (*)(::System::Array*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SplitIndicesStreamsWithArrayInternal { static constexpr ::std::uintptr_t rva = 0x216725B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitIndicesStreamsWithArrayInternal"; using Fn = Fn_SplitIndicesStreamsWithArrayInternal; };
    static ::System::Void SplitIndicesStreamsWithArrayInternal(::System::Array* a1, ::System::Array* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SPLITINDICESSTREAMSWITHARRAYINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SPLITINDICESSTREAMSWITHARRAYINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SplitUIVertexStreamsWithArrayInternal = ::System::Void (*)(::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SplitUIVertexStreamsWithArrayInternal { static constexpr ::std::uintptr_t rva = 0x216725A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitUIVertexStreamsWithArrayInternal"; using Fn = Fn_SplitUIVertexStreamsWithArrayInternal; };
    static ::System::Void SplitUIVertexStreamsWithArrayInternal(::System::Array* a1, ::System::Array* a2, ::System::Array* a3, ::System::Array* a4, ::System::Array* a5, ::System::Array* a6, ::System::Array* a7, ::System::Array* a8, ::System::Array* a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMSWITHARRAYINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMSWITHARRAYINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_CreateUIVertexStreamWithArrayInternal = ::System::Void (*)(::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateUIVertexStreamWithArrayInternal { static constexpr ::std::uintptr_t rva = 0x216729B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUIVertexStreamWithArrayInternal"; using Fn = Fn_CreateUIVertexStreamWithArrayInternal; };
    static ::System::Void CreateUIVertexStreamWithArrayInternal(::System::Array* a1, ::System::Array* a2, ::System::Array* a3, ::System::Array* a4, ::System::Array* a5, ::System::Array* a6, ::System::Array* a7, ::System::Array* a8, ::System::Array* a9, ::System::Array* a10, ::System::Int32 a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAMWITHARRAYINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAMWITHARRAYINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_SetColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_SetColor_Injected { static constexpr ::std::uintptr_t rva = 0x21671C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor_Injected"; using Fn = Fn_SetColor_Injected; };
    ::System::Void SetColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetColor_Injected { static constexpr ::std::uintptr_t rva = 0x21671C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor_Injected"; using Fn = Fn_GetColor_Injected; };
    ::System::Void GetColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColorScale_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_SetColorScale_Injected { static constexpr ::std::uintptr_t rva = 0x21671CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorScale_Injected"; using Fn = Fn_SetColorScale_Injected; };
    ::System::Void SetColorScale_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETCOLORSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETCOLORSCALE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColorScale_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetColorScale_Injected { static constexpr ::std::uintptr_t rva = 0x21671D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorScale_Injected"; using Fn = Fn_GetColorScale_Injected; };
    ::System::Void GetColorScale_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GETCOLORSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GETCOLORSCALE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableRectClipping_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_EnableRectClipping_Injected { static constexpr ::std::uintptr_t rva = 0x21671D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableRectClipping_Injected"; using Fn = Fn_EnableRectClipping_Injected; };
    ::System::Void EnableRectClipping_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_ENABLERECTCLIPPING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_ENABLERECTCLIPPING_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clippingSoftness_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_get_clippingSoftness_Injected { static constexpr ::std::uintptr_t rva = 0x21671D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clippingSoftness_Injected"; using Fn = Fn_get_clippingSoftness_Injected; };
    ::System::Void get_clippingSoftness_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_CLIPPINGSOFTNESS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_CLIPPINGSOFTNESS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_clippingSoftness_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_set_clippingSoftness_Injected { static constexpr ::std::uintptr_t rva = 0x21671DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clippingSoftness_Injected"; using Fn = Fn_set_clippingSoftness_Injected; };
    ::System::Void set_clippingSoftness_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SET_CLIPPINGSOFTNESS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SET_CLIPPINGSOFTNESS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clippingTranslateRot_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_get_clippingTranslateRot_Injected { static constexpr ::std::uintptr_t rva = 0x21671E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clippingTranslateRot_Injected"; using Fn = Fn_get_clippingTranslateRot_Injected; };
    ::System::Void get_clippingTranslateRot_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_GET_CLIPPINGTRANSLATEROT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_GET_CLIPPINGTRANSLATEROT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_clippingTranslateRot_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_set_clippingTranslateRot_Injected { static constexpr ::std::uintptr_t rva = 0x21671E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clippingTranslateRot_Injected"; using Fn = Fn_set_clippingTranslateRot_Injected; };
    ::System::Void set_clippingTranslateRot_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SET_CLIPPINGTRANSLATEROT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SET_CLIPPINGTRANSLATEROT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLocalTransform_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetLocalTransform_Injected { static constexpr ::std::uintptr_t rva = 0x21671ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalTransform_Injected"; using Fn = Fn_SetLocalTransform_Injected; };
    ::System::Void SetLocalTransform_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASRENDERER_SETLOCALTRANSFORM_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASRENDERER_SETLOCALTRANSFORM_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CanvasRenderer) == 0x20, "CanvasRenderer size mismatch");
static_assert(offsetof(CanvasRenderer, _isMask_k_u_BackingField) == 0x18, "CanvasRenderer._isMask_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
