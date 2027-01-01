#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21413FA0)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GET_RENDERTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x2140FF70)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GET_TEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x21410140)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GET_PICKERRENDERER_OFFSET UNITYSDK_OFFSET(0x21410150)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_PICKFACESINRECT_OFFSET UNITYSDK_OFFSET(0x2140E570)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_PICKVERTICESINRECT_OFFSET UNITYSDK_OFFSET(0x2140C2C0)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_PICKEDGESINRECT_OFFSET UNITYSDK_OFFSET(0x2140F830)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_RENDERSELECTIONPICKERTEXTURE_OFFSET UNITYSDK_OFFSET(0x21410280)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_RENDERSELECTIONPICKERTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x21410680)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_RENDERSELECTIONPICKERTEXTURE_OFFSET_3 UNITYSDK_OFFSET(0x21410BB0)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GENERATEFACEPICKINGOBJECTS_OFFSET UNITYSDK_OFFSET(0x21411000)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GENERATEVERTEXPICKINGOBJECTS_OFFSET UNITYSDK_OFFSET(0x21411CE0)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GENERATEEDGEPICKINGOBJECTS_OFFSET UNITYSDK_OFFSET(0x21412440)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_BUILDVERTEXMESH_OFFSET UNITYSDK_OFFSET(0x21412C10)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_BUILDEDGEMESH_OFFSET UNITYSDK_OFFSET(0x214137E0)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_DECODERGBA_OFFSET UNITYSDK_OFFSET(0x21410640)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_ENCODERGBA_OFFSET UNITYSDK_OFFSET(0x21412BA0)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_SHOULDUSEHDRP_OFFSET UNITYSDK_OFFSET(0x21410250)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct SelectionPickerRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46323u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_PickerRenderer = 0x45370u;
    static constexpr ::std::uint32_t kStatic_s_PreferredFormats = 0x45378u;
    static constexpr ::std::uint32_t kStatic_k_Whitef = 0xFF20u;
    static constexpr ::std::uint32_t kStatic_s_RenderTextureFormat = 0xFF30u;
    static constexpr ::std::uint32_t kStatic_k_Blackf = 0xFF34u;
    static constexpr ::std::uint32_t kStatic_s_Initialized = 0xFF44u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21413FA0u;
    static constexpr ::std::uintptr_t kRva_get_renderTextureFormat = 0x2140FF70u;
    static constexpr ::std::uintptr_t kRva_get_textureFormat = 0x21410140u;
    static constexpr ::std::uintptr_t kRva_get_pickerRenderer = 0x21410150u;
    static constexpr ::std::uintptr_t kRva_PickFacesInRect = 0x2140E570u;
    static constexpr ::std::uintptr_t kRva_PickVerticesInRect = 0x2140C2C0u;
    static constexpr ::std::uintptr_t kRva_PickEdgesInRect = 0x2140F830u;
    static constexpr ::std::uintptr_t kRva_RenderSelectionPickerTexture = 0x21410280u;
    static constexpr ::std::uintptr_t kRva_RenderSelectionPickerTexture_2 = 0x21410680u;
    static constexpr ::std::uintptr_t kRva_RenderSelectionPickerTexture_3 = 0x21410BB0u;
    static constexpr ::std::uintptr_t kRva_GenerateFacePickingObjects = 0x21411000u;
    static constexpr ::std::uintptr_t kRva_GenerateVertexPickingObjects = 0x21411CE0u;
    static constexpr ::std::uintptr_t kRva_GenerateEdgePickingObjects = 0x21412440u;
    static constexpr ::std::uintptr_t kRva_BuildVertexMesh = 0x21412C10u;
    static constexpr ::std::uintptr_t kRva_BuildEdgeMesh = 0x214137E0u;
    static constexpr ::std::uintptr_t kRva_DecodeRGBA = 0x21410640u;
    static constexpr ::std::uintptr_t kRva_EncodeRGBA = 0x21412BA0u;
    static constexpr ::std::uintptr_t kRva_ShouldUseHDRP = 0x21410250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectionPickerRenderer_TypeDefinitionIndex = 46323u;
#pragma pack(push, 1)
class SelectionPickerRenderer : public ::Il2CppObject {
public:
    using ISelectionPickerRenderer = ::UnityEngine::ProBuilder::SelectionPickerRenderer__ISelectionPickerRenderer;
    using SelectionPickerRendererHDRP = ::UnityEngine::ProBuilder::SelectionPickerRenderer__SelectionPickerRendererHDRP;
    using SelectionPickerRendererStandard = ::UnityEngine::ProBuilder::SelectionPickerRenderer__SelectionPickerRendererStandard;
    using u_u_c = ::UnityEngine::ProBuilder::SelectionPickerRenderer__u_u_c;
    using u_u_c_u_DisplayClass19_0 = ::UnityEngine::ProBuilder::SelectionPickerRenderer__u_u_c_u_DisplayClass19_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ProBuilder::SelectionPickerRenderer__ISelectionPickerRenderer** StaticGet_s_PickerRenderer() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::SelectionPickerRenderer__ISelectionPickerRenderer**>(::Il2CppClass::GetStaticFieldFromIndex(SelectionPickerRenderer_TypeDefinitionIndex, 0x45370u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RenderTextureFormat>** StaticGet_s_PreferredFormats() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RenderTextureFormat>**>(::Il2CppClass::GetStaticFieldFromIndex(SelectionPickerRenderer_TypeDefinitionIndex, 0x45378u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_k_Whitef() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(SelectionPickerRenderer_TypeDefinitionIndex, 0xFF20u));
    }
    [[nodiscard]] static ::UnityEngine::RenderTextureFormat* StaticGet_s_RenderTextureFormat() noexcept {
        return reinterpret_cast<::UnityEngine::RenderTextureFormat*>(::Il2CppClass::GetStaticFieldFromIndex(SelectionPickerRenderer_TypeDefinitionIndex, 0xFF30u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_k_Blackf() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(SelectionPickerRenderer_TypeDefinitionIndex, 0xFF34u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_Initialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SelectionPickerRenderer_TypeDefinitionIndex, 0xFF44u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21413FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_renderTextureFormat = ::UnityEngine::RenderTextureFormat (*)(const ::MethodInfo*);
    struct Hook_get_renderTextureFormat { static constexpr ::std::uintptr_t rva = 0x2140FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderTextureFormat"; using Fn = Fn_get_renderTextureFormat; };
    static ::UnityEngine::RenderTextureFormat get_renderTextureFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GET_RENDERTEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureFormat (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GET_RENDERTEXTUREFORMAT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_textureFormat = ::UnityEngine::TextureFormat (*)(const ::MethodInfo*);
    struct Hook_get_textureFormat { static constexpr ::std::uintptr_t rva = 0x21410140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureFormat"; using Fn = Fn_get_textureFormat; };
    static ::UnityEngine::TextureFormat get_textureFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GET_TEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextureFormat (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GET_TEXTUREFORMAT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_pickerRenderer = ::UnityEngine::ProBuilder::SelectionPickerRenderer__ISelectionPickerRenderer* (*)(const ::MethodInfo*);
    struct Hook_get_pickerRenderer { static constexpr ::std::uintptr_t rva = 0x21410150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pickerRenderer"; using Fn = Fn_get_pickerRenderer; };
    static ::UnityEngine::ProBuilder::SelectionPickerRenderer__ISelectionPickerRenderer* get_pickerRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GET_PICKERRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::SelectionPickerRenderer__ISelectionPickerRenderer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GET_PICKERRENDERER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PickFacesInRect = ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PickFacesInRect { static constexpr ::std::uintptr_t rva = 0x2140E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickFacesInRect"; using Fn = Fn_PickFacesInRect; };
    static ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* PickFacesInRect(::UnityEngine::Camera* a1, ::UnityEngine::Rect a2, ::Il2CppObject* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_PICKFACESINRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_PICKFACESINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PickVerticesInRect = ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PickVerticesInRect { static constexpr ::std::uintptr_t rva = 0x2140C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickVerticesInRect"; using Fn = Fn_PickVerticesInRect; };
    static ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* PickVerticesInRect(::UnityEngine::Camera* a1, ::UnityEngine::Rect a2, ::Il2CppObject* a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_PICKVERTICESINRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_PICKVERTICESINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PickEdgesInRect = ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PickEdgesInRect { static constexpr ::std::uintptr_t rva = 0x2140F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickEdgesInRect"; using Fn = Fn_PickEdgesInRect; };
    static ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* PickEdgesInRect(::UnityEngine::Camera* a1, ::UnityEngine::Rect a2, ::Il2CppObject* a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_PICKEDGESINRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_PICKEDGESINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RenderSelectionPickerTexture = ::UnityEngine::Texture2D* (*)(::UnityEngine::Camera*, ::Il2CppObject*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderSelectionPickerTexture { static constexpr ::std::uintptr_t rva = 0x21410280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderSelectionPickerTexture"; using Fn = Fn_RenderSelectionPickerTexture; };
    static ::UnityEngine::Texture2D* RenderSelectionPickerTexture(::UnityEngine::Camera* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>** a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_RENDERSELECTIONPICKERTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Camera*, ::Il2CppObject*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_RENDERSELECTIONPICKERTEXTURE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RenderSelectionPickerTexture_2 = ::UnityEngine::Texture2D* (*)(::UnityEngine::Camera*, ::Il2CppObject*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderSelectionPickerTexture_2 { static constexpr ::std::uintptr_t rva = 0x21410680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderSelectionPickerTexture"; using Fn = Fn_RenderSelectionPickerTexture_2; };
    static ::UnityEngine::Texture2D* RenderSelectionPickerTexture_2(::UnityEngine::Camera* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>** a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_RENDERSELECTIONPICKERTEXTURE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Camera*, ::Il2CppObject*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_RENDERSELECTIONPICKERTEXTURE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RenderSelectionPickerTexture_3 = ::UnityEngine::Texture2D* (*)(::UnityEngine::Camera*, ::Il2CppObject*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderSelectionPickerTexture_3 { static constexpr ::std::uintptr_t rva = 0x21410BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderSelectionPickerTexture"; using Fn = Fn_RenderSelectionPickerTexture_3; };
    static ::UnityEngine::Texture2D* RenderSelectionPickerTexture_3(::UnityEngine::Camera* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>** a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_RENDERSELECTIONPICKERTEXTURE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Camera*, ::Il2CppObject*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_RENDERSELECTIONPICKERTEXTURE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GenerateFacePickingObjects = ::Il2CppArray<::UnityEngine::GameObject*>* (*)(::Il2CppObject*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_GenerateFacePickingObjects { static constexpr ::std::uintptr_t rva = 0x21411000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateFacePickingObjects"; using Fn = Fn_GenerateFacePickingObjects; };
    static ::Il2CppArray<::UnityEngine::GameObject*>* GenerateFacePickingObjects(::Il2CppObject* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GENERATEFACEPICKINGOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GameObject*>* (*)(::Il2CppObject*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GENERATEFACEPICKINGOBJECTS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateVertexPickingObjects = ::System::Void (*)(::Il2CppObject*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, ::Il2CppArray<::UnityEngine::GameObject*>**, ::Il2CppArray<::UnityEngine::GameObject*>**, const ::MethodInfo*);
    struct Hook_GenerateVertexPickingObjects { static constexpr ::std::uintptr_t rva = 0x21411CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateVertexPickingObjects"; using Fn = Fn_GenerateVertexPickingObjects; };
    static ::System::Void GenerateVertexPickingObjects(::Il2CppObject* a1, ::System::Boolean a2, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>** a3, ::Il2CppArray<::UnityEngine::GameObject*>** a4, ::Il2CppArray<::UnityEngine::GameObject*>** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GENERATEVERTEXPICKINGOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, ::Il2CppArray<::UnityEngine::GameObject*>**, ::Il2CppArray<::UnityEngine::GameObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GENERATEVERTEXPICKINGOBJECTS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GenerateEdgePickingObjects = ::System::Void (*)(::Il2CppObject*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, ::Il2CppArray<::UnityEngine::GameObject*>**, ::Il2CppArray<::UnityEngine::GameObject*>**, const ::MethodInfo*);
    struct Hook_GenerateEdgePickingObjects { static constexpr ::std::uintptr_t rva = 0x21412440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateEdgePickingObjects"; using Fn = Fn_GenerateEdgePickingObjects; };
    static ::System::Void GenerateEdgePickingObjects(::Il2CppObject* a1, ::System::Boolean a2, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>** a3, ::Il2CppArray<::UnityEngine::GameObject*>** a4, ::Il2CppArray<::UnityEngine::GameObject*>** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GENERATEEDGEPICKINGOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, ::Il2CppArray<::UnityEngine::GameObject*>**, ::Il2CppArray<::UnityEngine::GameObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_GENERATEEDGEPICKINGOBJECTS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BuildVertexMesh = ::UnityEngine::Mesh* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_BuildVertexMesh { static constexpr ::std::uintptr_t rva = 0x21412C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildVertexMesh"; using Fn = Fn_BuildVertexMesh; };
    static ::UnityEngine::Mesh* BuildVertexMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_BUILDVERTEXMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_BUILDVERTEXMESH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildEdgeMesh = ::UnityEngine::Mesh* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_BuildEdgeMesh { static constexpr ::std::uintptr_t rva = 0x214137E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildEdgeMesh"; using Fn = Fn_BuildEdgeMesh; };
    static ::UnityEngine::Mesh* BuildEdgeMesh(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_BUILDEDGEMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_BUILDEDGEMESH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DecodeRGBA = ::System::UInt32 (*)(::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_DecodeRGBA { static constexpr ::std::uintptr_t rva = 0x21410640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeRGBA"; using Fn = Fn_DecodeRGBA; };
    static ::System::UInt32 DecodeRGBA(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_DECODERGBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_DECODERGBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeRGBA = ::UnityEngine::Color32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_EncodeRGBA { static constexpr ::std::uintptr_t rva = 0x21412BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeRGBA"; using Fn = Fn_EncodeRGBA; };
    static ::UnityEngine::Color32 EncodeRGBA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_ENCODERGBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_ENCODERGBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldUseHDRP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ShouldUseHDRP { static constexpr ::std::uintptr_t rva = 0x21410250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldUseHDRP"; using Fn = Fn_ShouldUseHDRP; };
    static ::System::Boolean ShouldUseHDRP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_SHOULDUSEHDRP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_SHOULDUSEHDRP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectionPickerRenderer) == 0x10, "SelectionPickerRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
