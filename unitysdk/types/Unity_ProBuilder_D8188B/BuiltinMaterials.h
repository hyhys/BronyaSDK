#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21341EC0)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_INIT_OFFSET UNITYSDK_OFFSET(0x21340AF0)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_GEOMETRYSHADERSSUPPORTED_OFFSET UNITYSDK_OFFSET(0x21341640)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_DEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x213416A0)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_SELECTIONPICKERSHADER_OFFSET UNITYSDK_OFFSET(0x21341700)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_FACEPICKERMATERIAL_OFFSET UNITYSDK_OFFSET(0x21341760)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_VERTEXPICKERMATERIAL_OFFSET UNITYSDK_OFFSET(0x213417C0)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_EDGEPICKERMATERIAL_OFFSET UNITYSDK_OFFSET(0x21341820)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_TRIGGERMATERIAL_OFFSET UNITYSDK_OFFSET(0x21341880)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_COLLIDERMATERIAL_OFFSET UNITYSDK_OFFSET(0x21341950)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_NODRAWMATERIAL_OFFSET UNITYSDK_OFFSET(0x21341A20)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GETLEGACYDIFFUSE_OFFSET UNITYSDK_OFFSET(0x21341AF0)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GETDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x213413A0)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_UNLITVERTEXCOLOR_OFFSET UNITYSDK_OFFSET(0x21341E00)
#define UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_SHAPEPREVIEWMATERIAL_OFFSET UNITYSDK_OFFSET(0x21341E60)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct BuiltinMaterials_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46243u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_FacePickerMaterial = 0x3E890u;
    static constexpr ::std::uint32_t kStatic_s_SelectionPickerShader = 0x3E898u;
    static constexpr ::std::uint32_t kStatic_s_EdgePickerMaterial = 0x3E8A0u;
    static constexpr ::std::uint32_t kStatic_k_FacePickerShader = 0x3E8A8u;
    static constexpr ::std::uint32_t kStatic_k_VertexPickerShader = 0x3E8B0u;
    static constexpr ::std::uint32_t kStatic_s_UnityDefaultDiffuse = 0x3E8B8u;
    static constexpr ::std::uint32_t kStatic_s_UnlitVertexColorMaterial = 0x3E8C0u;
    static constexpr ::std::uint32_t kStatic_k_VertexPickerMaterial = 0x3E8C8u;
    static constexpr ::std::uint32_t kStatic_k_EdgePickerMaterial = 0x3E8D0u;
    static constexpr ::std::uint32_t kStatic_s_DefaultMaterial = 0x3E8D8u;
    static constexpr ::std::uint32_t kStatic_s_ShapePreviewMaterial = 0x3E8E0u;
    static constexpr ::std::uint32_t kStatic_k_FacePickerMaterial = 0x3E8E8u;
    static constexpr ::std::uint32_t kStatic_k_EdgePickerShader = 0x3E8F0u;
    static constexpr ::std::uint32_t kStatic_s_VertexPickerMaterial = 0x3E8F8u;
    static constexpr ::std::uint32_t kStatic_previewColor = 0xE800u;
    static constexpr ::std::uint32_t kStatic_s_IsInitialized = 0xE810u;
    static constexpr ::std::uint32_t kStatic_s_GeometryShadersSupported = 0xE811u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21341EC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21340AF0u;
    static constexpr ::std::uintptr_t kRva_get_geometryShadersSupported = 0x21341640u;
    static constexpr ::std::uintptr_t kRva_get_defaultMaterial = 0x213416A0u;
    static constexpr ::std::uintptr_t kRva_get_selectionPickerShader = 0x21341700u;
    static constexpr ::std::uintptr_t kRva_get_facePickerMaterial = 0x21341760u;
    static constexpr ::std::uintptr_t kRva_get_vertexPickerMaterial = 0x213417C0u;
    static constexpr ::std::uintptr_t kRva_get_edgePickerMaterial = 0x21341820u;
    static constexpr ::std::uintptr_t kRva_get_triggerMaterial = 0x21341880u;
    static constexpr ::std::uintptr_t kRva_get_colliderMaterial = 0x21341950u;
    static constexpr ::std::uintptr_t kRva_get_noDrawMaterial = 0x21341A20u;
    static constexpr ::std::uintptr_t kRva_GetLegacyDiffuse = 0x21341AF0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultMaterial = 0x213413A0u;
    static constexpr ::std::uintptr_t kRva_get_unlitVertexColor = 0x21341E00u;
    static constexpr ::std::uintptr_t kRva_get_ShapePreviewMaterial = 0x21341E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BuiltinMaterials_TypeDefinitionIndex = 46243u;
#pragma pack(push, 1)
class BuiltinMaterials : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_FacePickerMaterial() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E890u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_s_SelectionPickerShader() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E898u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_EdgePickerMaterial() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8A0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_k_FacePickerShader() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8A8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_k_VertexPickerShader() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8B0u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_UnityDefaultDiffuse() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8B8u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_UnlitVertexColorMaterial() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8C0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_k_VertexPickerMaterial() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8C8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_k_EdgePickerMaterial() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8D0u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_DefaultMaterial() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8D8u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_ShapePreviewMaterial() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_k_FacePickerMaterial() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8E8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_k_EdgePickerShader() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8F0u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_VertexPickerMaterial() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0x3E8F8u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_previewColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0xE800u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_IsInitialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0xE810u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_GeometryShadersSupported() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinMaterials_TypeDefinitionIndex, 0xE811u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21341EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21340AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_geometryShadersSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_geometryShadersSupported { static constexpr ::std::uintptr_t rva = 0x21341640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_geometryShadersSupported"; using Fn = Fn_get_geometryShadersSupported; };
    static ::System::Boolean get_geometryShadersSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_GEOMETRYSHADERSSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_GEOMETRYSHADERSSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_defaultMaterial { static constexpr ::std::uintptr_t rva = 0x213416A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultMaterial"; using Fn = Fn_get_defaultMaterial; };
    static ::UnityEngine::Material* get_defaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_DEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_DEFAULTMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_selectionPickerShader = ::UnityEngine::Shader* (*)(const ::MethodInfo*);
    struct Hook_get_selectionPickerShader { static constexpr ::std::uintptr_t rva = 0x21341700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectionPickerShader"; using Fn = Fn_get_selectionPickerShader; };
    static ::UnityEngine::Shader* get_selectionPickerShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_SELECTIONPICKERSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_SELECTIONPICKERSHADER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_facePickerMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_facePickerMaterial { static constexpr ::std::uintptr_t rva = 0x21341760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_facePickerMaterial"; using Fn = Fn_get_facePickerMaterial; };
    static ::UnityEngine::Material* get_facePickerMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_FACEPICKERMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_FACEPICKERMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_vertexPickerMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_vertexPickerMaterial { static constexpr ::std::uintptr_t rva = 0x213417C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexPickerMaterial"; using Fn = Fn_get_vertexPickerMaterial; };
    static ::UnityEngine::Material* get_vertexPickerMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_VERTEXPICKERMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_VERTEXPICKERMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_edgePickerMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_edgePickerMaterial { static constexpr ::std::uintptr_t rva = 0x21341820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_edgePickerMaterial"; using Fn = Fn_get_edgePickerMaterial; };
    static ::UnityEngine::Material* get_edgePickerMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_EDGEPICKERMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_EDGEPICKERMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_triggerMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_triggerMaterial { static constexpr ::std::uintptr_t rva = 0x21341880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_triggerMaterial"; using Fn = Fn_get_triggerMaterial; };
    static ::UnityEngine::Material* get_triggerMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_TRIGGERMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_TRIGGERMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_colliderMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_colliderMaterial { static constexpr ::std::uintptr_t rva = 0x21341950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colliderMaterial"; using Fn = Fn_get_colliderMaterial; };
    static ::UnityEngine::Material* get_colliderMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_COLLIDERMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_COLLIDERMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_noDrawMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_noDrawMaterial { static constexpr ::std::uintptr_t rva = 0x21341A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_noDrawMaterial"; using Fn = Fn_get_noDrawMaterial; };
    static ::UnityEngine::Material* get_noDrawMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_NODRAWMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_NODRAWMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLegacyDiffuse = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetLegacyDiffuse { static constexpr ::std::uintptr_t rva = 0x21341AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLegacyDiffuse"; using Fn = Fn_GetLegacyDiffuse; };
    static ::UnityEngine::Material* GetLegacyDiffuse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GETLEGACYDIFFUSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GETLEGACYDIFFUSE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x213413A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultMaterial"; using Fn = Fn_GetDefaultMaterial; };
    static ::UnityEngine::Material* GetDefaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GETDEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GETDEFAULTMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_unlitVertexColor = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_unlitVertexColor { static constexpr ::std::uintptr_t rva = 0x21341E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unlitVertexColor"; using Fn = Fn_get_unlitVertexColor; };
    static ::UnityEngine::Material* get_unlitVertexColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_UNLITVERTEXCOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_UNLITVERTEXCOLOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ShapePreviewMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_ShapePreviewMaterial { static constexpr ::std::uintptr_t rva = 0x21341E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShapePreviewMaterial"; using Fn = Fn_get_ShapePreviewMaterial; };
    static ::UnityEngine::Material* get_ShapePreviewMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_SHAPEPREVIEWMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BUILTINMATERIALS_GET_SHAPEPREVIEWMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BuiltinMaterials) == 0x10, "BuiltinMaterials size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
