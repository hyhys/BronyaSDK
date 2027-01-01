#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/AutoUnwrapSettings.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/UvUnwrapping__UVTransform.h"

#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_CCTOR_OFFSET UNITYSDK_OFFSET(0x2143A470)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_SETAUTOUV_OFFSET UNITYSDK_OFFSET(0x21437330)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_SETAUTOANDALIGNUNWRAPPARAMSTOUVS_OFFSET UNITYSDK_OFFSET(0x214374D0)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETAUTOUNWRAPSETTINGS_OFFSET UNITYSDK_OFFSET(0x21437E00)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETUVTRANSFORM_OFFSET UNITYSDK_OFFSET(0x21437F10)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETINDEX_OFFSET UNITYSDK_OFFSET(0x21438020)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_CALCULATEDELTA_OFFSET UNITYSDK_OFFSET(0x21437700)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETROTATEDSIZE_OFFSET UNITYSDK_OFFSET(0x21438120)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_UNWRAP_OFFSET UNITYSDK_OFFSET(0x213FE8E0)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_COPYUVS_OFFSET UNITYSDK_OFFSET(0x2141F8C0)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_PROJECTTEXTUREGROUP_OFFSET UNITYSDK_OFFSET(0x213FEA20)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_APPLYUVSETTINGS_OFFSET UNITYSDK_OFFSET(0x21438760)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_SCALEUVS_OFFSET UNITYSDK_OFFSET(0x21439A70)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_APPLYUVANCHOR_OFFSET UNITYSDK_OFFSET(0x21439EC0)
#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_UPGRADEAUTOUVSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x213FC3B0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct UvUnwrapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46349u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_UVTransformProjectionBuffer = 0x471F0u;
    static constexpr ::std::uint32_t kStatic_s_IndexBuffer = 0x471F8u;
    static constexpr ::std::uint32_t kStatic_s_TempVector2 = 0x104D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2143A470u;
    static constexpr ::std::uintptr_t kRva_SetAutoUV = 0x21437330u;
    static constexpr ::std::uintptr_t kRva_SetAutoAndAlignUnwrapParamsToUVs = 0x214374D0u;
    static constexpr ::std::uintptr_t kRva_GetAutoUnwrapSettings = 0x21437E00u;
    static constexpr ::std::uintptr_t kRva_GetUVTransform = 0x21437F10u;
    static constexpr ::std::uintptr_t kRva_GetIndex = 0x21438020u;
    static constexpr ::std::uintptr_t kRva_CalculateDelta = 0x21437700u;
    static constexpr ::std::uintptr_t kRva_GetRotatedSize = 0x21438120u;
    static constexpr ::std::uintptr_t kRva_Unwrap = 0x213FE8E0u;
    static constexpr ::std::uintptr_t kRva_CopyUVs = 0x2141F8C0u;
    static constexpr ::std::uintptr_t kRva_ProjectTextureGroup = 0x213FEA20u;
    static constexpr ::std::uintptr_t kRva_ApplyUVSettings = 0x21438760u;
    static constexpr ::std::uintptr_t kRva_ScaleUVs = 0x21439A70u;
    static constexpr ::std::uintptr_t kRva_ApplyUVAnchor = 0x21439EC0u;
    static constexpr ::std::uintptr_t kRva_UpgradeAutoUVScaleOffset = 0x213FC3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UvUnwrapping_TypeDefinitionIndex = 46349u;
#pragma pack(push, 1)
class UvUnwrapping : public ::Il2CppObject {
public:
    using UVTransform = ::UnityEngine::ProBuilder::UvUnwrapping__UVTransform;
    using u_u_c = ::UnityEngine::ProBuilder::UvUnwrapping__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector2>** StaticGet_s_UVTransformProjectionBuffer() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector2>**>(::Il2CppClass::GetStaticFieldFromIndex(UvUnwrapping_TypeDefinitionIndex, 0x471F0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_s_IndexBuffer() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(UvUnwrapping_TypeDefinitionIndex, 0x471F8u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_s_TempVector2() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(UvUnwrapping_TypeDefinitionIndex, 0x104D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2143A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetAutoUV = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoUV { static constexpr ::std::uintptr_t rva = 0x21437330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoUV"; using Fn = Fn_SetAutoUV; };
    static ::System::Void SetAutoUV(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_SETAUTOUV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Face*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_SETAUTOUV_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAutoAndAlignUnwrapParamsToUVs = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetAutoAndAlignUnwrapParamsToUVs { static constexpr ::std::uintptr_t rva = 0x214374D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoAndAlignUnwrapParamsToUVs"; using Fn = Fn_SetAutoAndAlignUnwrapParamsToUVs; };
    static ::System::Void SetAutoAndAlignUnwrapParamsToUVs(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_SETAUTOANDALIGNUNWRAPPARAMSTOUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_SETAUTOANDALIGNUNWRAPPARAMSTOUVS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAutoUnwrapSettings = ::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_GetAutoUnwrapSettings { static constexpr ::std::uintptr_t rva = 0x21437E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAutoUnwrapSettings"; using Fn = Fn_GetAutoUnwrapSettings; };
    static ::UnityEngine::ProBuilder::AutoUnwrapSettings GetAutoUnwrapSettings(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETAUTOUNWRAPSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETAUTOUNWRAPSETTINGS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUVTransform = ::UnityEngine::ProBuilder::UvUnwrapping__UVTransform (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_GetUVTransform { static constexpr ::std::uintptr_t rva = 0x21437F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUVTransform"; using Fn = Fn_GetUVTransform; };
    static ::UnityEngine::ProBuilder::UvUnwrapping__UVTransform GetUVTransform(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETUVTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::UvUnwrapping__UVTransform (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETUVTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetIndex = ::System::Int32 (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIndex { static constexpr ::std::uintptr_t rva = 0x21438020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndex"; using Fn = Fn_GetIndex; };
    static ::System::Int32 GetIndex(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateDelta = ::UnityEngine::ProBuilder::UvUnwrapping__UVTransform (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CalculateDelta { static constexpr ::std::uintptr_t rva = 0x21437700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateDelta"; using Fn = Fn_CalculateDelta; };
    static ::UnityEngine::ProBuilder::UvUnwrapping__UVTransform CalculateDelta(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_CALCULATEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::UvUnwrapping__UVTransform (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_CALCULATEDELTA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetRotatedSize = ::UnityEngine::Vector2 (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_GetRotatedSize { static constexpr ::std::uintptr_t rva = 0x21438120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatedSize"; using Fn = Fn_GetRotatedSize; };
    static ::UnityEngine::Vector2 GetRotatedSize(::Il2CppObject* a1, ::Il2CppObject* a2, ::UnityEngine::Vector2 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETROTATEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_GETROTATEDSIZE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Unwrap = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Unwrap { static constexpr ::std::uintptr_t rva = 0x213FE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unwrap"; using Fn = Fn_Unwrap; };
    static ::System::Void Unwrap(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_UNWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_UNWRAP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyUVs = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_CopyUVs { static constexpr ::std::uintptr_t rva = 0x2141F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyUVs"; using Fn = Fn_CopyUVs; };
    static ::System::Void CopyUVs(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, ::UnityEngine::ProBuilder::Face* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_COPYUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_COPYUVS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ProjectTextureGroup = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, ::UnityEngine::ProBuilder::AutoUnwrapSettings, const ::MethodInfo*);
    struct Hook_ProjectTextureGroup { static constexpr ::std::uintptr_t rva = 0x213FEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProjectTextureGroup"; using Fn = Fn_ProjectTextureGroup; };
    static ::System::Void ProjectTextureGroup(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32 a2, ::UnityEngine::ProBuilder::AutoUnwrapSettings a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_PROJECTTEXTUREGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, ::UnityEngine::ProBuilder::AutoUnwrapSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_PROJECTTEXTUREGROUP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyUVSettings = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppObject*, ::UnityEngine::ProBuilder::AutoUnwrapSettings, const ::MethodInfo*);
    struct Hook_ApplyUVSettings { static constexpr ::std::uintptr_t rva = 0x21438760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyUVSettings"; using Fn = Fn_ApplyUVSettings; };
    static ::System::Void ApplyUVSettings(::Il2CppArray<::UnityEngine::Vector2>* a1, ::Il2CppObject* a2, ::UnityEngine::ProBuilder::AutoUnwrapSettings a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_APPLYUVSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppObject*, ::UnityEngine::ProBuilder::AutoUnwrapSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_APPLYUVSETTINGS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ScaleUVs = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppObject*, ::UnityEngine::Vector2, ::UnityEngine::ProBuilder::Bounds2D*, const ::MethodInfo*);
    struct Hook_ScaleUVs { static constexpr ::std::uintptr_t rva = 0x21439A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleUVs"; using Fn = Fn_ScaleUVs; };
    static ::System::Void ScaleUVs(::Il2CppArray<::UnityEngine::Vector2>* a1, ::Il2CppObject* a2, ::UnityEngine::Vector2 a3, ::UnityEngine::ProBuilder::Bounds2D* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_SCALEUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppObject*, ::UnityEngine::Vector2, ::UnityEngine::ProBuilder::Bounds2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_SCALEUVS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplyUVAnchor = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppObject*, ::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor, const ::MethodInfo*);
    struct Hook_ApplyUVAnchor { static constexpr ::std::uintptr_t rva = 0x21439EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyUVAnchor"; using Fn = Fn_ApplyUVAnchor; };
    static ::System::Void ApplyUVAnchor(::Il2CppArray<::UnityEngine::Vector2>* a1, ::Il2CppObject* a2, ::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_APPLYUVANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppObject*, ::UnityEngine::ProBuilder::AutoUnwrapSettings__Anchor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_APPLYUVANCHOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UpgradeAutoUVScaleOffset = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_UpgradeAutoUVScaleOffset { static constexpr ::std::uintptr_t rva = 0x213FC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeAutoUVScaleOffset"; using Fn = Fn_UpgradeAutoUVScaleOffset; };
    static ::System::Void UpgradeAutoUVScaleOffset(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_UPGRADEAUTOUVSCALEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_UPGRADEAUTOUVSCALEOFFSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UvUnwrapping) == 0x10, "UvUnwrapping size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
