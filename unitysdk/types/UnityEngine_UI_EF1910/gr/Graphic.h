#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_GRAPHIC_CTOR_OFFSET UNITYSDK_OFFSET(0x2169BFF0)
#define UNITYENGINE_UI_GRAPHIC_CCTOR_OFFSET UNITYSDK_OFFSET(0x216A0D30)
#define UNITYENGINE_UI_GRAPHIC_GET_DEFAULTGRAPHICMATERIAL_OFFSET UNITYSDK_OFFSET(0x2169BE90)
#define UNITYENGINE_UI_GRAPHIC_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x2169BF40)
#define UNITYENGINE_UI_GRAPHIC_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x2168ECF0)
#define UNITYENGINE_UI_GRAPHIC_GET_RAYCASTTARGET_OFFSET UNITYSDK_OFFSET(0x2169BF50)
#define UNITYENGINE_UI_GRAPHIC_SET_RAYCASTTARGET_OFFSET UNITYSDK_OFFSET(0x2169BF60)
#define UNITYENGINE_UI_GRAPHIC_GET_USELEGACYMESHGENERATION_OFFSET UNITYSDK_OFFSET(0x2169BF90)
#define UNITYENGINE_UI_GRAPHIC_SET_USELEGACYMESHGENERATION_OFFSET UNITYSDK_OFFSET(0x2169BFA0)
#define UNITYENGINE_UI_GRAPHIC_GET_VERTICESDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x2169BFB0)
#define UNITYENGINE_UI_GRAPHIC_SET_VERTICESDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x2169BFC0)
#define UNITYENGINE_UI_GRAPHIC_GET_MATERIALDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x2169BFD0)
#define UNITYENGINE_UI_GRAPHIC_SET_MATERIALDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x2169BFE0)
#define UNITYENGINE_UI_GRAPHIC_CHECKORINITTWEENRUNNER_OFFSET UNITYSDK_OFFSET(0x2169C010)
#define UNITYENGINE_UI_GRAPHIC_SETALLDIRTY_OFFSET UNITYSDK_OFFSET(0x2169C050)
#define UNITYENGINE_UI_GRAPHIC_SETLAYOUTDIRTY_OFFSET UNITYSDK_OFFSET(0x2169C1E0)
#define UNITYENGINE_UI_GRAPHIC_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0x2169C340)
#define UNITYENGINE_UI_GRAPHIC_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x2169C3A0)
#define UNITYENGINE_UI_GRAPHIC_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x2169C400)
#define UNITYENGINE_UI_GRAPHIC_ONBEFORETRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x2169C5A0)
#define UNITYENGINE_UI_GRAPHIC_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x2169C820)
#define UNITYENGINE_UI_GRAPHIC_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x2169CCD0)
#define UNITYENGINE_UI_GRAPHIC_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2169C2C0)
#define UNITYENGINE_UI_GRAPHIC_GET_CANVAS_OFFSET UNITYSDK_OFFSET(0x2169C650)
#define UNITYENGINE_UI_GRAPHIC_GET_ROOTCANVASINCLUDEINACTIVE_OFFSET UNITYSDK_OFFSET(0x2169CD60)
#define UNITYENGINE_UI_GRAPHIC_CACHECANVAS_OFFSET UNITYSDK_OFFSET(0x2169C8F0)
#define UNITYENGINE_UI_GRAPHIC_GET_CANVASRENDERER_OFFSET UNITYSDK_OFFSET(0x2169B890)
#define UNITYENGINE_UI_GRAPHIC_GET_DEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x2169CD90)
#define UNITYENGINE_UI_GRAPHIC_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x2169CE40)
#define UNITYENGINE_UI_GRAPHIC_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x2169CEE0)
#define UNITYENGINE_UI_GRAPHIC_GET_MATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0x2169CFA0)
#define UNITYENGINE_UI_GRAPHIC_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x2169D2B0)
#define UNITYENGINE_UI_GRAPHIC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2169D2E0)
#define UNITYENGINE_UI_GRAPHIC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x2169D400)
#define UNITYENGINE_UI_GRAPHIC_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0x2169D550)
#define UNITYENGINE_UI_GRAPHIC_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x2169D6D0)
#define UNITYENGINE_UI_GRAPHIC_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x2169D770)
#define UNITYENGINE_UI_GRAPHIC_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x2169D7B0)
#define UNITYENGINE_UI_GRAPHIC_ONCULLINGCHANGED_OFFSET UNITYSDK_OFFSET(0x2169D860)
#define UNITYENGINE_UI_GRAPHIC_REBUILD_OFFSET UNITYSDK_OFFSET(0x2169D910)
#define UNITYENGINE_UI_GRAPHIC_LAYOUTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x2169DBD0)
#define UNITYENGINE_UI_GRAPHIC_GRAPHICUPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x2169DBE0)
#define UNITYENGINE_UI_GRAPHIC_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x2169DBF0)
#define UNITYENGINE_UI_GRAPHIC_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x2169DEB0)
#define UNITYENGINE_UI_GRAPHIC_DOMESHGENERATION_OFFSET UNITYSDK_OFFSET(0x2169E4D0)
#define UNITYENGINE_UI_GRAPHIC_DOLEGACYMESHGENERATION_OFFSET UNITYSDK_OFFSET(0x2169DED0)
#define UNITYENGINE_UI_GRAPHIC_GET_WORKERMESH_OFFSET UNITYSDK_OFFSET(0x2169F1F0)
#define UNITYENGINE_UI_GRAPHIC_ONFILLVBO_OFFSET UNITYSDK_OFFSET(0x2169F310)
#define UNITYENGINE_UI_GRAPHIC_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x2169F320)
#define UNITYENGINE_UI_GRAPHIC_ONPOPULATEMESH_OFFSET_2 UNITYSDK_OFFSET(0x2169F3F0)
#define UNITYENGINE_UI_GRAPHIC_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x2169F9A0)
#define UNITYENGINE_UI_GRAPHIC_SETNATIVESIZE_OFFSET UNITYSDK_OFFSET(0x2169FA20)
#define UNITYENGINE_UI_GRAPHIC_RAYCAST_OFFSET UNITYSDK_OFFSET(0x2169FA30)
#define UNITYENGINE_UI_GRAPHIC_PIXELADJUSTPOINT_OFFSET UNITYSDK_OFFSET(0x2169FF60)
#define UNITYENGINE_UI_GRAPHIC_GETPIXELADJUSTEDRECT_OFFSET UNITYSDK_OFFSET(0x2169F7A0)
#define UNITYENGINE_UI_GRAPHIC_GET_USERENDERERCOLOR_OFFSET UNITYSDK_OFFSET(0x216A00C0)
#define UNITYENGINE_UI_GRAPHIC_SET_USERENDERERCOLOR_OFFSET UNITYSDK_OFFSET(0x216A00D0)
#define UNITYENGINE_UI_GRAPHIC_LINEARTOGAMMASPACE_OFFSET UNITYSDK_OFFSET(0x216A0160)
#define UNITYENGINE_UI_GRAPHIC_LINEARTOGAMMASPACE_OFFSET_2 UNITYSDK_OFFSET(0x216A0300)
#define UNITYENGINE_UI_GRAPHIC_CROSSFADECOLOR_OFFSET UNITYSDK_OFFSET(0x216A0380)
#define UNITYENGINE_UI_GRAPHIC_CROSSFADECOLOR_OFFSET_2 UNITYSDK_OFFSET(0x216A0450)
#define UNITYENGINE_UI_GRAPHIC_CREATECOLORFROMALPHA_OFFSET UNITYSDK_OFFSET(0x216A0990)
#define UNITYENGINE_UI_GRAPHIC_CROSSFADEALPHA_OFFSET UNITYSDK_OFFSET(0x216A09B0)
#define UNITYENGINE_UI_GRAPHIC_REGISTERDIRTYLAYOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x216A0AB0)
#define UNITYENGINE_UI_GRAPHIC_UNREGISTERDIRTYLAYOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x216A0AF0)
#define UNITYENGINE_UI_GRAPHIC_REGISTERDIRTYVERTICESCALLBACK_OFFSET UNITYSDK_OFFSET(0x216A0B30)
#define UNITYENGINE_UI_GRAPHIC_UNREGISTERDIRTYVERTICESCALLBACK_OFFSET UNITYSDK_OFFSET(0x216A0B70)
#define UNITYENGINE_UI_GRAPHIC_REGISTERDIRTYMATERIALCALLBACK_OFFSET UNITYSDK_OFFSET(0x216A0BB0)
#define UNITYENGINE_UI_GRAPHIC_UNREGISTERDIRTYMATERIALCALLBACK_OFFSET UNITYSDK_OFFSET(0x216A0BF0)
#define UNITYENGINE_UI_GRAPHIC_REGISTERCHANGERAYCASTTARGETCALLBACK_OFFSET UNITYSDK_OFFSET(0x216A0C30)
#define UNITYENGINE_UI_GRAPHIC_UNREGISTERCHANGERAYCASTTARGETCALLBACK_OFFSET UNITYSDK_OFFSET(0x216A0C70)
#define UNITYENGINE_UI_GRAPHIC_RESETUIDEFAULTMAT_OFFSET UNITYSDK_OFFSET(0x216A0CB0)
#define UNITYENGINE_UI_GRAPHIC_INITUIDEFAULTMAT_OFFSET UNITYSDK_OFFSET(0x216A0CF0)
#define UNITYENGINE_UI_GRAPHIC_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x216A0D70)

namespace UnityEngine::UI {
namespace offsets {
struct Graphic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6741u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Material = 0x18u;
    static constexpr ::std::size_t kField_m_Color = 0x20u;
    static constexpr ::std::size_t kField_m_SkipLayoutUpdate = 0x30u;
    static constexpr ::std::size_t kField_m_SkipMaterialUpdate = 0x31u;
    static constexpr ::std::size_t kField_m_RaycastTarget = 0x32u;
    static constexpr ::std::size_t kField_m_RectTransform = 0x38u;
    static constexpr ::std::size_t kField_m_CanvasRenderer = 0x40u;
    static constexpr ::std::size_t kField_m_Canvas = 0x48u;
    static constexpr ::std::size_t kField_m_RootCanvasIncludeInactive = 0x50u;
    static constexpr ::std::size_t kField_m_VertsDirty = 0x58u;
    static constexpr ::std::size_t kField_m_MaterialDirty = 0x59u;
    static constexpr ::std::size_t kField_m_OnDirtyLayoutCallback = 0x60u;
    static constexpr ::std::size_t kField_m_OnDirtyVertsCallback = 0x68u;
    static constexpr ::std::size_t kField_m_OnDirtyMaterialCallback = 0x70u;
    static constexpr ::std::size_t kField_m_OnRaycastTargetChangeCallback = 0x78u;
    static constexpr ::std::size_t kField_m_CachedMesh = 0x80u;
    static constexpr ::std::size_t kField_m_CachedUvs = 0x88u;
    static constexpr ::std::size_t kField_m_ColorTweenRunner = 0x90u;
    static constexpr ::std::size_t kField__useLegacyMeshGeneration_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField__verticesDirtyWhenLightweightDeactive_k_u_BackingField = 0x99u;
    static constexpr ::std::size_t kField__materialDirtyWhenLightweightDeactive_k_u_BackingField = 0x9Au;
    static constexpr ::std::size_t kField_m_UseRendererColor = 0x9Bu;
    static constexpr ::std::uint32_t kStatic_s_DefaultUI = 0x19B30u;
    static constexpr ::std::uint32_t kStatic_s_WhiteTexture = 0x19B38u;
    static constexpr ::std::uint32_t kStatic_s_VertexHelper = 0x19B40u;
    static constexpr ::std::uint32_t kStatic_s_Mesh = 0x19B48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2169BFF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216A0D30u;
    static constexpr ::std::uintptr_t kRva_get_defaultGraphicMaterial = 0x2169BE90u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x2169BF40u;
    static constexpr int kSlot_get_color = 25;
    static constexpr ::std::uintptr_t kRva_set_color = 0x2168ECF0u;
    static constexpr int kSlot_set_color = 26;
    static constexpr ::std::uintptr_t kRva_get_raycastTarget = 0x2169BF50u;
    static constexpr int kSlot_get_raycastTarget = 27;
    static constexpr ::std::uintptr_t kRva_set_raycastTarget = 0x2169BF60u;
    static constexpr int kSlot_set_raycastTarget = 28;
    static constexpr ::std::uintptr_t kRva_get_useLegacyMeshGeneration = 0x2169BF90u;
    static constexpr ::std::uintptr_t kRva_set_useLegacyMeshGeneration = 0x2169BFA0u;
    static constexpr ::std::uintptr_t kRva_get_verticesDirtyWhenLightweightDeactive = 0x2169BFB0u;
    static constexpr ::std::uintptr_t kRva_set_verticesDirtyWhenLightweightDeactive = 0x2169BFC0u;
    static constexpr ::std::uintptr_t kRva_get_materialDirtyWhenLightweightDeactive = 0x2169BFD0u;
    static constexpr ::std::uintptr_t kRva_set_materialDirtyWhenLightweightDeactive = 0x2169BFE0u;
    static constexpr ::std::uintptr_t kRva_CheckOrInitTweenRunner = 0x2169C010u;
    static constexpr ::std::uintptr_t kRva_SetAllDirty = 0x2169C050u;
    static constexpr int kSlot_SetAllDirty = 29;
    static constexpr ::std::uintptr_t kRva_SetLayoutDirty = 0x2169C1E0u;
    static constexpr int kSlot_SetLayoutDirty = 30;
    static constexpr ::std::uintptr_t kRva_SetVerticesDirty = 0x2169C340u;
    static constexpr int kSlot_SetVerticesDirty = 31;
    static constexpr ::std::uintptr_t kRva_SetMaterialDirty = 0x2169C3A0u;
    static constexpr int kSlot_SetMaterialDirty = 32;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x2169C400u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_OnBeforeTransformParentChanged = 0x2169C5A0u;
    static constexpr int kSlot_OnBeforeTransformParentChanged = 13;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x2169C820u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_get_depth = 0x2169CCD0u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0x2169C2C0u;
    static constexpr int kSlot_get_rectTransform = 33;
    static constexpr ::std::uintptr_t kRva_get_canvas = 0x2169C650u;
    static constexpr ::std::uintptr_t kRva_get_rootCanvasIncludeInactive = 0x2169CD60u;
    static constexpr ::std::uintptr_t kRva_CacheCanvas = 0x2169C8F0u;
    static constexpr ::std::uintptr_t kRva_get_canvasRenderer = 0x2169B890u;
    static constexpr ::std::uintptr_t kRva_get_defaultMaterial = 0x2169CD90u;
    static constexpr int kSlot_get_defaultMaterial = 34;
    static constexpr ::std::uintptr_t kRva_get_material = 0x2169CE40u;
    static constexpr int kSlot_get_material = 35;
    static constexpr ::std::uintptr_t kRva_set_material = 0x2169CEE0u;
    static constexpr int kSlot_set_material = 36;
    static constexpr ::std::uintptr_t kRva_get_materialForRendering = 0x2169CFA0u;
    static constexpr int kSlot_get_materialForRendering = 37;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0x2169D2B0u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2169D2E0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x2169D400u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0x2169D550u;
    static constexpr int kSlot_OnLightweightActivate = 8;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0x2169D6D0u;
    static constexpr int kSlot_OnLightweightDeactivate = 9;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x2169D770u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnCanvasHierarchyChanged = 0x2169D7B0u;
    static constexpr int kSlot_OnCanvasHierarchyChanged = 16;
    static constexpr ::std::uintptr_t kRva_OnCullingChanged = 0x2169D860u;
    static constexpr int kSlot_OnCullingChanged = 39;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x2169D910u;
    static constexpr int kSlot_Rebuild = 40;
    static constexpr ::std::uintptr_t kRva_LayoutComplete = 0x2169DBD0u;
    static constexpr int kSlot_LayoutComplete = 41;
    static constexpr ::std::uintptr_t kRva_GraphicUpdateComplete = 0x2169DBE0u;
    static constexpr int kSlot_GraphicUpdateComplete = 42;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0x2169DBF0u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x2169DEB0u;
    static constexpr int kSlot_UpdateGeometry = 44;
    static constexpr ::std::uintptr_t kRva_DoMeshGeneration = 0x2169E4D0u;
    static constexpr ::std::uintptr_t kRva_DoLegacyMeshGeneration = 0x2169DED0u;
    static constexpr ::std::uintptr_t kRva_get_workerMesh = 0x2169F1F0u;
    static constexpr ::std::uintptr_t kRva_OnFillVBO = 0x2169F310u;
    static constexpr int kSlot_OnFillVBO = 45;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0x2169F320u;
    static constexpr int kSlot_OnPopulateMesh = 46;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh_2 = 0x2169F3F0u;
    static constexpr int kSlot_OnPopulateMesh_2 = 47;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x2169F9A0u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_SetNativeSize = 0x2169FA20u;
    static constexpr int kSlot_SetNativeSize = 48;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x2169FA30u;
    static constexpr int kSlot_Raycast = 49;
    static constexpr ::std::uintptr_t kRva_PixelAdjustPoint = 0x2169FF60u;
    static constexpr ::std::uintptr_t kRva_GetPixelAdjustedRect = 0x2169F7A0u;
    static constexpr ::std::uintptr_t kRva_get_useRendererColor = 0x216A00C0u;
    static constexpr int kSlot_get_useRendererColor = 50;
    static constexpr ::std::uintptr_t kRva_set_useRendererColor = 0x216A00D0u;
    static constexpr int kSlot_set_useRendererColor = 51;
    static constexpr ::std::uintptr_t kRva_LinearToGammaSpace = 0x216A0160u;
    static constexpr ::std::uintptr_t kRva_LinearToGammaSpace_2 = 0x216A0300u;
    static constexpr ::std::uintptr_t kRva_CrossFadeColor = 0x216A0380u;
    static constexpr int kSlot_CrossFadeColor = 52;
    static constexpr ::std::uintptr_t kRva_CrossFadeColor_2 = 0x216A0450u;
    static constexpr int kSlot_CrossFadeColor_2 = 53;
    static constexpr ::std::uintptr_t kRva_CreateColorFromAlpha = 0x216A0990u;
    static constexpr ::std::uintptr_t kRva_CrossFadeAlpha = 0x216A09B0u;
    static constexpr int kSlot_CrossFadeAlpha = 54;
    static constexpr ::std::uintptr_t kRva_RegisterDirtyLayoutCallback = 0x216A0AB0u;
    static constexpr ::std::uintptr_t kRva_UnregisterDirtyLayoutCallback = 0x216A0AF0u;
    static constexpr ::std::uintptr_t kRva_RegisterDirtyVerticesCallback = 0x216A0B30u;
    static constexpr ::std::uintptr_t kRva_UnregisterDirtyVerticesCallback = 0x216A0B70u;
    static constexpr ::std::uintptr_t kRva_RegisterDirtyMaterialCallback = 0x216A0BB0u;
    static constexpr ::std::uintptr_t kRva_UnregisterDirtyMaterialCallback = 0x216A0BF0u;
    static constexpr ::std::uintptr_t kRva_RegisterChangeRaycastTargetCallback = 0x216A0C30u;
    static constexpr ::std::uintptr_t kRva_UnregisterChangeRaycastTargetCallback = 0x216A0C70u;
    static constexpr ::std::uintptr_t kRva_ResetUIDefaultMat = 0x216A0CB0u;
    static constexpr ::std::uintptr_t kRva_InitUIDefaultMat = 0x216A0CF0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UI_ICanvasElement_get_transform = 0x216A0D70u;
    static constexpr int kSlot_UnityEngine_UI_ICanvasElement_get_transform = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Graphic_TypeDefinitionIndex = 6741u;
#pragma pack(push, 1)
class Graphic : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::UnityEngine::Material* m_Material; // 0x18
    ::UnityEngine::Color m_Color; // 0x20
    ::System::Boolean m_SkipLayoutUpdate; // 0x30
    ::System::Boolean m_SkipMaterialUpdate; // 0x31
    ::System::Boolean m_RaycastTarget; // 0x32
    ::std::uint8_t _pad_0x33[0x5];
    ::UnityEngine::RectTransform* m_RectTransform; // 0x38
    ::UnityEngine::CanvasRenderer* m_CanvasRenderer; // 0x40
    ::UnityEngine::Canvas* m_Canvas; // 0x48
    ::UnityEngine::Canvas* m_RootCanvasIncludeInactive; // 0x50
    ::System::Boolean m_VertsDirty; // 0x58
    ::System::Boolean m_MaterialDirty; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::UnityEngine::Events::UnityAction* m_OnDirtyLayoutCallback; // 0x60
    ::UnityEngine::Events::UnityAction* m_OnDirtyVertsCallback; // 0x68
    ::UnityEngine::Events::UnityAction* m_OnDirtyMaterialCallback; // 0x70
    ::Il2CppObject* m_OnRaycastTargetChangeCallback; // 0x78
    ::UnityEngine::Mesh* m_CachedMesh; // 0x80
    ::Il2CppArray<::UnityEngine::Vector2>* m_CachedUvs; // 0x88
    ::Il2CppObject* m_ColorTweenRunner; // 0x90
    ::System::Boolean _useLegacyMeshGeneration_k_u_BackingField; // 0x98
    ::System::Boolean _verticesDirtyWhenLightweightDeactive_k_u_BackingField; // 0x99
    ::System::Boolean _materialDirtyWhenLightweightDeactive_k_u_BackingField; // 0x9A
    ::System::Boolean m_UseRendererColor; // 0x9B
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_DefaultUI() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(Graphic_TypeDefinitionIndex, 0x19B30u));
    }
    [[nodiscard]] static ::UnityEngine::Texture2D** StaticGet_s_WhiteTexture() noexcept {
        return reinterpret_cast<::UnityEngine::Texture2D**>(::Il2CppClass::GetStaticFieldFromIndex(Graphic_TypeDefinitionIndex, 0x19B38u));
    }
    [[nodiscard]] static ::UnityEngine::UI::VertexHelper** StaticGet_s_VertexHelper() noexcept {
        return reinterpret_cast<::UnityEngine::UI::VertexHelper**>(::Il2CppClass::GetStaticFieldFromIndex(Graphic_TypeDefinitionIndex, 0x19B40u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_s_Mesh() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(Graphic_TypeDefinitionIndex, 0x19B48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2169BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216A0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultGraphicMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_defaultGraphicMaterial { static constexpr ::std::uintptr_t rva = 0x2169BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultGraphicMaterial"; using Fn = Fn_get_defaultGraphicMaterial; };
    static ::UnityEngine::Material* get_defaultGraphicMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_DEFAULTGRAPHICMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_DEFAULTGRAPHICMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x2169BF40u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_color() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x2168ECF0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_color(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_raycastTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_raycastTarget { static constexpr ::std::uintptr_t rva = 0x2169BF50u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_raycastTarget"; using Fn = Fn_get_raycastTarget; };
    ::System::Boolean get_raycastTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_RAYCASTTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_RAYCASTTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_raycastTarget() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_raycastTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_raycastTarget { static constexpr ::std::uintptr_t rva = 0x2169BF60u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_raycastTarget"; using Fn = Fn_set_raycastTarget; };
    ::System::Void set_raycastTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SET_RAYCASTTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SET_RAYCASTTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_raycastTarget(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_useLegacyMeshGeneration = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useLegacyMeshGeneration { static constexpr ::std::uintptr_t rva = 0x2169BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useLegacyMeshGeneration"; using Fn = Fn_get_useLegacyMeshGeneration; };
    ::System::Boolean get_useLegacyMeshGeneration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_USELEGACYMESHGENERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_USELEGACYMESHGENERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useLegacyMeshGeneration = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useLegacyMeshGeneration { static constexpr ::std::uintptr_t rva = 0x2169BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useLegacyMeshGeneration"; using Fn = Fn_set_useLegacyMeshGeneration; };
    ::System::Void set_useLegacyMeshGeneration(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SET_USELEGACYMESHGENERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SET_USELEGACYMESHGENERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticesDirtyWhenLightweightDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticesDirtyWhenLightweightDeactive { static constexpr ::std::uintptr_t rva = 0x2169BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticesDirtyWhenLightweightDeactive"; using Fn = Fn_get_verticesDirtyWhenLightweightDeactive; };
    ::System::Boolean get_verticesDirtyWhenLightweightDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_VERTICESDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_VERTICESDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticesDirtyWhenLightweightDeactive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_verticesDirtyWhenLightweightDeactive { static constexpr ::std::uintptr_t rva = 0x2169BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticesDirtyWhenLightweightDeactive"; using Fn = Fn_set_verticesDirtyWhenLightweightDeactive; };
    ::System::Void set_verticesDirtyWhenLightweightDeactive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SET_VERTICESDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SET_VERTICESDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_materialDirtyWhenLightweightDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialDirtyWhenLightweightDeactive { static constexpr ::std::uintptr_t rva = 0x2169BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_materialDirtyWhenLightweightDeactive"; using Fn = Fn_get_materialDirtyWhenLightweightDeactive; };
    ::System::Boolean get_materialDirtyWhenLightweightDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_MATERIALDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_MATERIALDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_materialDirtyWhenLightweightDeactive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_materialDirtyWhenLightweightDeactive { static constexpr ::std::uintptr_t rva = 0x2169BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_materialDirtyWhenLightweightDeactive"; using Fn = Fn_set_materialDirtyWhenLightweightDeactive; };
    ::System::Void set_materialDirtyWhenLightweightDeactive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SET_MATERIALDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SET_MATERIALDIRTYWHENLIGHTWEIGHTDEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckOrInitTweenRunner = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckOrInitTweenRunner { static constexpr ::std::uintptr_t rva = 0x2169C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOrInitTweenRunner"; using Fn = Fn_CheckOrInitTweenRunner; };
    ::System::Void CheckOrInitTweenRunner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_CHECKORINITTWEENRUNNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_CHECKORINITTWEENRUNNER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAllDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllDirty { static constexpr ::std::uintptr_t rva = 0x2169C050u; static constexpr int slot = 29; static constexpr ::std::string_view name = "SetAllDirty"; using Fn = Fn_SetAllDirty; };
    ::System::Void SetAllDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SETALLDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SETALLDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAllDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_SetLayoutDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutDirty { static constexpr ::std::uintptr_t rva = 0x2169C1E0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetLayoutDirty"; using Fn = Fn_SetLayoutDirty; };
    ::System::Void SetLayoutDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SETLAYOUTDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SETLAYOUTDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_SetVerticesDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetVerticesDirty { static constexpr ::std::uintptr_t rva = 0x2169C340u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetVerticesDirty"; using Fn = Fn_SetVerticesDirty; };
    ::System::Void SetVerticesDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SETVERTICESDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SETVERTICESDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVerticesDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_SetMaterialDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialDirty { static constexpr ::std::uintptr_t rva = 0x2169C3A0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "SetMaterialDirty"; using Fn = Fn_SetMaterialDirty; };
    ::System::Void SetMaterialDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SETMATERIALDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SETMATERIALDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x2169C400u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnBeforeTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x2169C5A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnBeforeTransformParentChanged"; using Fn = Fn_OnBeforeTransformParentChanged; };
    ::System::Void OnBeforeTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONBEFORETRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONBEFORETRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x2169C820u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_depth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_depth { static constexpr ::std::uintptr_t rva = 0x2169CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depth"; using Fn = Fn_get_depth; };
    ::System::Int32 get_depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0x2169C2C0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::RectTransform* CallVirtual_get_rectTransform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::RectTransform*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_canvas = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_get_canvas { static constexpr ::std::uintptr_t rva = 0x2169C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canvas"; using Fn = Fn_get_canvas; };
    ::UnityEngine::Canvas* get_canvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_CANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_CANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rootCanvasIncludeInactive = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootCanvasIncludeInactive { static constexpr ::std::uintptr_t rva = 0x2169CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootCanvasIncludeInactive"; using Fn = Fn_get_rootCanvasIncludeInactive; };
    ::UnityEngine::Canvas* get_rootCanvasIncludeInactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_ROOTCANVASINCLUDEINACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_ROOTCANVASINCLUDEINACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CacheCanvas { static constexpr ::std::uintptr_t rva = 0x2169C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheCanvas"; using Fn = Fn_CacheCanvas; };
    ::System::Void CacheCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_CACHECANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_CACHECANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_canvasRenderer = ::UnityEngine::CanvasRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_canvasRenderer { static constexpr ::std::uintptr_t rva = 0x2169B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canvasRenderer"; using Fn = Fn_get_canvasRenderer; };
    ::UnityEngine::CanvasRenderer* get_canvasRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_CANVASRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CanvasRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_CANVASRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_defaultMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultMaterial { static constexpr ::std::uintptr_t rva = 0x2169CD90u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_defaultMaterial"; using Fn = Fn_get_defaultMaterial; };
    ::UnityEngine::Material* get_defaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_DEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_DEFAULTMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x2169CE40u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_material() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0x2169CEE0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_material(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_materialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialForRendering { static constexpr ::std::uintptr_t rva = 0x2169CFA0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_materialForRendering"; using Fn = Fn_get_materialForRendering; };
    ::UnityEngine::Material* get_materialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_MATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_MATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_materialForRendering() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0x2169D2B0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2169D2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x2169D400u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0x2169D550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLightweightActivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0x2169D6D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLightweightDeactivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x2169D770u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnCanvasHierarchyChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCanvasHierarchyChanged { static constexpr ::std::uintptr_t rva = 0x2169D7B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnCanvasHierarchyChanged"; using Fn = Fn_OnCanvasHierarchyChanged; };
    ::System::Void OnCanvasHierarchyChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONCANVASHIERARCHYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONCANVASHIERARCHYCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCanvasHierarchyChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnCullingChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCullingChanged { static constexpr ::std::uintptr_t rva = 0x2169D860u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnCullingChanged"; using Fn = Fn_OnCullingChanged; };
    ::System::Void OnCullingChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONCULLINGCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONCULLINGCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCullingChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x2169D910u; static constexpr int slot = 40; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_LayoutComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LayoutComplete { static constexpr ::std::uintptr_t rva = 0x2169DBD0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "LayoutComplete"; using Fn = Fn_LayoutComplete; };
    ::System::Void LayoutComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_LAYOUTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_LAYOUTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LayoutComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_GraphicUpdateComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GraphicUpdateComplete { static constexpr ::std::uintptr_t rva = 0x2169DBE0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GraphicUpdateComplete"; using Fn = Fn_GraphicUpdateComplete; };
    ::System::Void GraphicUpdateComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GRAPHICUPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GRAPHICUPDATECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GraphicUpdateComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0x2169DBF0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x2169DEB0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_DoMeshGeneration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoMeshGeneration { static constexpr ::std::uintptr_t rva = 0x2169E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoMeshGeneration"; using Fn = Fn_DoMeshGeneration; };
    ::System::Void DoMeshGeneration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_DOMESHGENERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_DOMESHGENERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoLegacyMeshGeneration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoLegacyMeshGeneration { static constexpr ::std::uintptr_t rva = 0x2169DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoLegacyMeshGeneration"; using Fn = Fn_DoLegacyMeshGeneration; };
    ::System::Void DoLegacyMeshGeneration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_DOLEGACYMESHGENERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_DOLEGACYMESHGENERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_workerMesh = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_workerMesh { static constexpr ::std::uintptr_t rva = 0x2169F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_workerMesh"; using Fn = Fn_get_workerMesh; };
    static ::UnityEngine::Mesh* get_workerMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_WORKERMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_WORKERMESH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnFillVBO = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UIVertex>*, const ::MethodInfo*);
    struct Hook_OnFillVBO { static constexpr ::std::uintptr_t rva = 0x2169F310u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnFillVBO"; using Fn = Fn_OnFillVBO; };
    ::System::Void OnFillVBO(::Il2CppList<::UnityEngine::UIVertex>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONFILLVBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UIVertex>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONFILLVBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFillVBO(::Il2CppList<::UnityEngine::UIVertex>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0x2169F320u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::Mesh* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_OnPopulateMesh_2 = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh_2 { static constexpr ::std::uintptr_t rva = 0x2169F3F0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh_2; };
    ::System::Void OnPopulateMesh_2(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONPOPULATEMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONPOPULATEMESH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh_2(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x2169F9A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_SetNativeSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNativeSize { static constexpr ::std::uintptr_t rva = 0x2169FA20u; static constexpr int slot = 48; static constexpr ::std::string_view name = "SetNativeSize"; using Fn = Fn_SetNativeSize; };
    ::System::Void SetNativeSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SETNATIVESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SETNATIVESIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetNativeSize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_Raycast = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x2169FA30u; static constexpr int slot = 49; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Boolean Raycast(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_RAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Raycast(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49, a1, a2);
    }
    using Fn_PixelAdjustPoint = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PixelAdjustPoint { static constexpr ::std::uintptr_t rva = 0x2169FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PixelAdjustPoint"; using Fn = Fn_PixelAdjustPoint; };
    ::UnityEngine::Vector2 PixelAdjustPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_PIXELADJUSTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_PIXELADJUSTPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPixelAdjustedRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetPixelAdjustedRect { static constexpr ::std::uintptr_t rva = 0x2169F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelAdjustedRect"; using Fn = Fn_GetPixelAdjustedRect; };
    ::UnityEngine::Rect GetPixelAdjustedRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GETPIXELADJUSTEDRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GETPIXELADJUSTEDRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_useRendererColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useRendererColor { static constexpr ::std::uintptr_t rva = 0x216A00C0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "get_useRendererColor"; using Fn = Fn_get_useRendererColor; };
    ::System::Boolean get_useRendererColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_GET_USERENDERERCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_GET_USERENDERERCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_useRendererColor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_set_useRendererColor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useRendererColor { static constexpr ::std::uintptr_t rva = 0x216A00D0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "set_useRendererColor"; using Fn = Fn_set_useRendererColor; };
    ::System::Void set_useRendererColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_SET_USERENDERERCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_SET_USERENDERERCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_useRendererColor(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_LinearToGammaSpace = ::UnityEngine::Color (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_LinearToGammaSpace { static constexpr ::std::uintptr_t rva = 0x216A0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinearToGammaSpace"; using Fn = Fn_LinearToGammaSpace; };
    ::UnityEngine::Color LinearToGammaSpace(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_LINEARTOGAMMASPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_LINEARTOGAMMASPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LinearToGammaSpace_2 = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LinearToGammaSpace_2 { static constexpr ::std::uintptr_t rva = 0x216A0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinearToGammaSpace"; using Fn = Fn_LinearToGammaSpace_2; };
    ::System::Single LinearToGammaSpace_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_LINEARTOGAMMASPACE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_LINEARTOGAMMASPACE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CrossFadeColor = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CrossFadeColor { static constexpr ::std::uintptr_t rva = 0x216A0380u; static constexpr int slot = 52; static constexpr ::std::string_view name = "CrossFadeColor"; using Fn = Fn_CrossFadeColor; };
    ::System::Void CrossFadeColor(::UnityEngine::Color a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_CROSSFADECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_CROSSFADECOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CrossFadeColor(::UnityEngine::Color a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2, a3, a4);
    }
    using Fn_CrossFadeColor_2 = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CrossFadeColor_2 { static constexpr ::std::uintptr_t rva = 0x216A0450u; static constexpr int slot = 53; static constexpr ::std::string_view name = "CrossFadeColor"; using Fn = Fn_CrossFadeColor_2; };
    ::System::Void CrossFadeColor_2(::UnityEngine::Color a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_CROSSFADECOLOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_CROSSFADECOLOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_CrossFadeColor_2(::UnityEngine::Color a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2, a3, a4, a5);
    }
    using Fn_CreateColorFromAlpha = ::UnityEngine::Color (*)(::System::Single, const ::MethodInfo*);
    struct Hook_CreateColorFromAlpha { static constexpr ::std::uintptr_t rva = 0x216A0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateColorFromAlpha"; using Fn = Fn_CreateColorFromAlpha; };
    static ::UnityEngine::Color CreateColorFromAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_CREATECOLORFROMALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_CREATECOLORFROMALPHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CrossFadeAlpha = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CrossFadeAlpha { static constexpr ::std::uintptr_t rva = 0x216A09B0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "CrossFadeAlpha"; using Fn = Fn_CrossFadeAlpha; };
    ::System::Void CrossFadeAlpha(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_CROSSFADEALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_CROSSFADEALPHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CrossFadeAlpha(::System::Single a1, ::System::Single a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54, a1, a2, a3);
    }
    using Fn_RegisterDirtyLayoutCallback = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_RegisterDirtyLayoutCallback { static constexpr ::std::uintptr_t rva = 0x216A0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDirtyLayoutCallback"; using Fn = Fn_RegisterDirtyLayoutCallback; };
    ::System::Void RegisterDirtyLayoutCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_REGISTERDIRTYLAYOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_REGISTERDIRTYLAYOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterDirtyLayoutCallback = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_UnregisterDirtyLayoutCallback { static constexpr ::std::uintptr_t rva = 0x216A0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterDirtyLayoutCallback"; using Fn = Fn_UnregisterDirtyLayoutCallback; };
    ::System::Void UnregisterDirtyLayoutCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_UNREGISTERDIRTYLAYOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_UNREGISTERDIRTYLAYOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterDirtyVerticesCallback = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_RegisterDirtyVerticesCallback { static constexpr ::std::uintptr_t rva = 0x216A0B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDirtyVerticesCallback"; using Fn = Fn_RegisterDirtyVerticesCallback; };
    ::System::Void RegisterDirtyVerticesCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_REGISTERDIRTYVERTICESCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_REGISTERDIRTYVERTICESCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterDirtyVerticesCallback = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_UnregisterDirtyVerticesCallback { static constexpr ::std::uintptr_t rva = 0x216A0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterDirtyVerticesCallback"; using Fn = Fn_UnregisterDirtyVerticesCallback; };
    ::System::Void UnregisterDirtyVerticesCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_UNREGISTERDIRTYVERTICESCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_UNREGISTERDIRTYVERTICESCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterDirtyMaterialCallback = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_RegisterDirtyMaterialCallback { static constexpr ::std::uintptr_t rva = 0x216A0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDirtyMaterialCallback"; using Fn = Fn_RegisterDirtyMaterialCallback; };
    ::System::Void RegisterDirtyMaterialCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_REGISTERDIRTYMATERIALCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_REGISTERDIRTYMATERIALCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterDirtyMaterialCallback = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_UnregisterDirtyMaterialCallback { static constexpr ::std::uintptr_t rva = 0x216A0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterDirtyMaterialCallback"; using Fn = Fn_UnregisterDirtyMaterialCallback; };
    ::System::Void UnregisterDirtyMaterialCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_UNREGISTERDIRTYMATERIALCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_UNREGISTERDIRTYMATERIALCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterChangeRaycastTargetCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterChangeRaycastTargetCallback { static constexpr ::std::uintptr_t rva = 0x216A0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterChangeRaycastTargetCallback"; using Fn = Fn_RegisterChangeRaycastTargetCallback; };
    ::System::Void RegisterChangeRaycastTargetCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_REGISTERCHANGERAYCASTTARGETCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_REGISTERCHANGERAYCASTTARGETCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterChangeRaycastTargetCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnregisterChangeRaycastTargetCallback { static constexpr ::std::uintptr_t rva = 0x216A0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterChangeRaycastTargetCallback"; using Fn = Fn_UnregisterChangeRaycastTargetCallback; };
    ::System::Void UnregisterChangeRaycastTargetCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_UNREGISTERCHANGERAYCASTTARGETCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_UNREGISTERCHANGERAYCASTTARGETCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetUIDefaultMat = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetUIDefaultMat { static constexpr ::std::uintptr_t rva = 0x216A0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetUIDefaultMat"; using Fn = Fn_ResetUIDefaultMat; };
    static ::System::Void ResetUIDefaultMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_RESETUIDEFAULTMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_RESETUIDEFAULTMAT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitUIDefaultMat = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitUIDefaultMat { static constexpr ::std::uintptr_t rva = 0x216A0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitUIDefaultMat"; using Fn = Fn_InitUIDefaultMat; };
    static ::System::Void InitUIDefaultMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_INITUIDEFAULTMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_INITUIDEFAULTMAT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnityEngine_UI_ICanvasElement_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UI_ICanvasElement_get_transform { static constexpr ::std::uintptr_t rva = 0x216A0D70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "UnityEngine.UI.ICanvasElement.get_transform"; using Fn = Fn_UnityEngine_UI_ICanvasElement_get_transform; };
    ::UnityEngine::Transform* UnityEngine_UI_ICanvasElement_get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHIC_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHIC_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_UnityEngine_UI_ICanvasElement_get_transform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Graphic) == 0xA0, "Graphic size mismatch");
static_assert(offsetof(Graphic, m_Material) == 0x18, "Graphic.m_Material offset mismatch");
static_assert(offsetof(Graphic, m_Color) == 0x20, "Graphic.m_Color offset mismatch");
static_assert(offsetof(Graphic, m_SkipLayoutUpdate) == 0x30, "Graphic.m_SkipLayoutUpdate offset mismatch");
static_assert(offsetof(Graphic, m_SkipMaterialUpdate) == 0x31, "Graphic.m_SkipMaterialUpdate offset mismatch");
static_assert(offsetof(Graphic, m_RaycastTarget) == 0x32, "Graphic.m_RaycastTarget offset mismatch");
static_assert(offsetof(Graphic, m_RectTransform) == 0x38, "Graphic.m_RectTransform offset mismatch");
static_assert(offsetof(Graphic, m_CanvasRenderer) == 0x40, "Graphic.m_CanvasRenderer offset mismatch");
static_assert(offsetof(Graphic, m_Canvas) == 0x48, "Graphic.m_Canvas offset mismatch");
static_assert(offsetof(Graphic, m_RootCanvasIncludeInactive) == 0x50, "Graphic.m_RootCanvasIncludeInactive offset mismatch");
static_assert(offsetof(Graphic, m_VertsDirty) == 0x58, "Graphic.m_VertsDirty offset mismatch");
static_assert(offsetof(Graphic, m_MaterialDirty) == 0x59, "Graphic.m_MaterialDirty offset mismatch");
static_assert(offsetof(Graphic, m_OnDirtyLayoutCallback) == 0x60, "Graphic.m_OnDirtyLayoutCallback offset mismatch");
static_assert(offsetof(Graphic, m_OnDirtyVertsCallback) == 0x68, "Graphic.m_OnDirtyVertsCallback offset mismatch");
static_assert(offsetof(Graphic, m_OnDirtyMaterialCallback) == 0x70, "Graphic.m_OnDirtyMaterialCallback offset mismatch");
static_assert(offsetof(Graphic, m_OnRaycastTargetChangeCallback) == 0x78, "Graphic.m_OnRaycastTargetChangeCallback offset mismatch");
static_assert(offsetof(Graphic, m_CachedMesh) == 0x80, "Graphic.m_CachedMesh offset mismatch");
static_assert(offsetof(Graphic, m_CachedUvs) == 0x88, "Graphic.m_CachedUvs offset mismatch");
static_assert(offsetof(Graphic, m_ColorTweenRunner) == 0x90, "Graphic.m_ColorTweenRunner offset mismatch");
static_assert(offsetof(Graphic, _useLegacyMeshGeneration_k_u_BackingField) == 0x98, "Graphic._useLegacyMeshGeneration_k_u_BackingField offset mismatch");
static_assert(offsetof(Graphic, _verticesDirtyWhenLightweightDeactive_k_u_BackingField) == 0x99, "Graphic._verticesDirtyWhenLightweightDeactive_k_u_BackingField offset mismatch");
static_assert(offsetof(Graphic, _materialDirtyWhenLightweightDeactive_k_u_BackingField) == 0x9A, "Graphic._materialDirtyWhenLightweightDeactive_k_u_BackingField offset mismatch");
static_assert(offsetof(Graphic, m_UseRendererColor) == 0x9B, "Graphic.m_UseRendererColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
