#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_MATERIALMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x214BE7E0)
#define TMPRO_TMP_MATERIALMANAGER_ONPRERENDER_OFFSET UNITYSDK_OFFSET(0x214BEA10)
#define TMPRO_TMP_MATERIALMANAGER_GETSTENCILMATERIAL_OFFSET UNITYSDK_OFFSET(0x214BED50)
#define TMPRO_TMP_MATERIALMANAGER_RELEASESTENCILMATERIAL_OFFSET UNITYSDK_OFFSET(0x214BF2A0)
#define TMPRO_TMP_MATERIALMANAGER_GETBASEMATERIAL_OFFSET UNITYSDK_OFFSET(0x214BF670)
#define TMPRO_TMP_MATERIALMANAGER_SETSTENCIL_OFFSET UNITYSDK_OFFSET(0x214BF840)
#define TMPRO_TMP_MATERIALMANAGER_ADDMASKINGMATERIAL_OFFSET UNITYSDK_OFFSET(0x214BF8D0)
#define TMPRO_TMP_MATERIALMANAGER_REMOVESTENCILMATERIAL_OFFSET UNITYSDK_OFFSET(0x214BFBF0)
#define TMPRO_TMP_MATERIALMANAGER_RELEASEBASEMATERIAL_OFFSET UNITYSDK_OFFSET(0x214BFDD0)
#define TMPRO_TMP_MATERIALMANAGER_CLEARMATERIALS_OFFSET UNITYSDK_OFFSET(0x214C0510)
#define TMPRO_TMP_MATERIALMANAGER_GETSTENCILID_OFFSET UNITYSDK_OFFSET(0x214C07A0)
#define TMPRO_TMP_MATERIALMANAGER_GETMATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0x214C0CD0)
#define TMPRO_TMP_MATERIALMANAGER_FINDROOTSORTOVERRIDECANVAS_OFFSET UNITYSDK_OFFSET(0x214C0B60)
#define TMPRO_TMP_MATERIALMANAGER_GETFALLBACKMATERIAL_OFFSET UNITYSDK_OFFSET(0x214C0F60)
#define TMPRO_TMP_MATERIALMANAGER_GETFALLBACKMATERIAL_OFFSET_2 UNITYSDK_OFFSET(0x214C1550)
#define TMPRO_TMP_MATERIALMANAGER_ADDFALLBACKMATERIALREFERENCE_OFFSET UNITYSDK_OFFSET(0x214C1A40)
#define TMPRO_TMP_MATERIALMANAGER_REMOVEFALLBACKMATERIALREFERENCE_OFFSET UNITYSDK_OFFSET(0x214C1BD0)
#define TMPRO_TMP_MATERIALMANAGER_CLEANUPFALLBACKMATERIALS_OFFSET UNITYSDK_OFFSET(0x214BEA70)
#define TMPRO_TMP_MATERIALMANAGER_RELEASEFALLBACKMATERIAL_OFFSET UNITYSDK_OFFSET(0x214C1E20)
#define TMPRO_TMP_MATERIALMANAGER_COPYMATERIALPRESETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x214C1300)

namespace TMPro {
namespace offsets {
struct TMP_MaterialManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46515u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_fallbackCleanupList = 0x4A040u;
    static constexpr ::std::uint32_t kStatic_m_fallbackMaterials = 0x4A048u;
    static constexpr ::std::uint32_t kStatic_m_materialList = 0x4A050u;
    static constexpr ::std::uint32_t kStatic_m_fallbackMaterialLookup = 0x4A058u;
    static constexpr ::std::uint32_t kStatic_isFallbackListDirty = 0x10E90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214BE7E0u;
    static constexpr ::std::uintptr_t kRva_OnPreRender = 0x214BEA10u;
    static constexpr ::std::uintptr_t kRva_GetStencilMaterial = 0x214BED50u;
    static constexpr ::std::uintptr_t kRva_ReleaseStencilMaterial = 0x214BF2A0u;
    static constexpr ::std::uintptr_t kRva_GetBaseMaterial = 0x214BF670u;
    static constexpr ::std::uintptr_t kRva_SetStencil = 0x214BF840u;
    static constexpr ::std::uintptr_t kRva_AddMaskingMaterial = 0x214BF8D0u;
    static constexpr ::std::uintptr_t kRva_RemoveStencilMaterial = 0x214BFBF0u;
    static constexpr ::std::uintptr_t kRva_ReleaseBaseMaterial = 0x214BFDD0u;
    static constexpr ::std::uintptr_t kRva_ClearMaterials = 0x214C0510u;
    static constexpr ::std::uintptr_t kRva_GetStencilID = 0x214C07A0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialForRendering = 0x214C0CD0u;
    static constexpr ::std::uintptr_t kRva_FindRootSortOverrideCanvas = 0x214C0B60u;
    static constexpr ::std::uintptr_t kRva_GetFallbackMaterial = 0x214C0F60u;
    static constexpr ::std::uintptr_t kRva_GetFallbackMaterial_2 = 0x214C1550u;
    static constexpr ::std::uintptr_t kRva_AddFallbackMaterialReference = 0x214C1A40u;
    static constexpr ::std::uintptr_t kRva_RemoveFallbackMaterialReference = 0x214C1BD0u;
    static constexpr ::std::uintptr_t kRva_CleanupFallbackMaterials = 0x214BEA70u;
    static constexpr ::std::uintptr_t kRva_ReleaseFallbackMaterial = 0x214C1E20u;
    static constexpr ::std::uintptr_t kRva_CopyMaterialPresetProperties = 0x214C1300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_MaterialManager_TypeDefinitionIndex = 46515u;
#pragma pack(push, 1)
class TMP_MaterialManager : public ::Il2CppObject {
public:
    using FallbackMaterial = ::TMPro::TMP_MaterialManager__FallbackMaterial;
    using MaskingMaterial = ::TMPro::TMP_MaterialManager__MaskingMaterial;
    using u_u_c_u_DisplayClass11_0 = ::TMPro::TMP_MaterialManager__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::TMPro::TMP_MaterialManager__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::TMPro::TMP_MaterialManager__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass9_0 = ::TMPro::TMP_MaterialManager__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::TMPro::TMP_MaterialManager__FallbackMaterial*>** StaticGet_m_fallbackCleanupList() noexcept {
        return reinterpret_cast<::Il2CppList<::TMPro::TMP_MaterialManager__FallbackMaterial*>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_MaterialManager_TypeDefinitionIndex, 0x4A040u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int64, ::TMPro::TMP_MaterialManager__FallbackMaterial*>** StaticGet_m_fallbackMaterials() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int64, ::TMPro::TMP_MaterialManager__FallbackMaterial*>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_MaterialManager_TypeDefinitionIndex, 0x4A048u));
    }
    [[nodiscard]] static ::Il2CppList<::TMPro::TMP_MaterialManager__MaskingMaterial*>** StaticGet_m_materialList() noexcept {
        return reinterpret_cast<::Il2CppList<::TMPro::TMP_MaterialManager__MaskingMaterial*>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_MaterialManager_TypeDefinitionIndex, 0x4A050u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::Int64>** StaticGet_m_fallbackMaterialLookup() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Int64>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_MaterialManager_TypeDefinitionIndex, 0x4A058u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isFallbackListDirty() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_MaterialManager_TypeDefinitionIndex, 0x10E90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214BE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnPreRender = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnPreRender { static constexpr ::std::uintptr_t rva = 0x214BEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPreRender"; using Fn = Fn_OnPreRender; };
    static ::System::Void OnPreRender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_ONPRERENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_ONPRERENDER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetStencilMaterial = ::UnityEngine::Material* (*)(::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStencilMaterial { static constexpr ::std::uintptr_t rva = 0x214BED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStencilMaterial"; using Fn = Fn_GetStencilMaterial; };
    static ::UnityEngine::Material* GetStencilMaterial(::UnityEngine::Material* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_GETSTENCILMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_GETSTENCILMATERIAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReleaseStencilMaterial = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ReleaseStencilMaterial { static constexpr ::std::uintptr_t rva = 0x214BF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseStencilMaterial"; using Fn = Fn_ReleaseStencilMaterial; };
    static ::System::Void ReleaseStencilMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_RELEASESTENCILMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_RELEASESTENCILMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBaseMaterial = ::UnityEngine::Material* (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetBaseMaterial { static constexpr ::std::uintptr_t rva = 0x214BF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseMaterial"; using Fn = Fn_GetBaseMaterial; };
    static ::UnityEngine::Material* GetBaseMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_GETBASEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_GETBASEMATERIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetStencil = ::UnityEngine::Material* (*)(::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStencil { static constexpr ::std::uintptr_t rva = 0x214BF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStencil"; using Fn = Fn_SetStencil; };
    static ::UnityEngine::Material* SetStencil(::UnityEngine::Material* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_SETSTENCIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_SETSTENCIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddMaskingMaterial = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddMaskingMaterial { static constexpr ::std::uintptr_t rva = 0x214BF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMaskingMaterial"; using Fn = Fn_AddMaskingMaterial; };
    static ::System::Void AddMaskingMaterial(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_ADDMASKINGMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_ADDMASKINGMATERIAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveStencilMaterial = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_RemoveStencilMaterial { static constexpr ::std::uintptr_t rva = 0x214BFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveStencilMaterial"; using Fn = Fn_RemoveStencilMaterial; };
    static ::System::Void RemoveStencilMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_REMOVESTENCILMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_REMOVESTENCILMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseBaseMaterial = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ReleaseBaseMaterial { static constexpr ::std::uintptr_t rva = 0x214BFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseBaseMaterial"; using Fn = Fn_ReleaseBaseMaterial; };
    static ::System::Void ReleaseBaseMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_RELEASEBASEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_RELEASEBASEMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearMaterials = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearMaterials { static constexpr ::std::uintptr_t rva = 0x214C0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMaterials"; using Fn = Fn_ClearMaterials; };
    static ::System::Void ClearMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_CLEARMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_CLEARMATERIALS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetStencilID = ::System::Int32 (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetStencilID { static constexpr ::std::uintptr_t rva = 0x214C07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStencilID"; using Fn = Fn_GetStencilID; };
    static ::System::Int32 GetStencilID(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_GETSTENCILID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_GETSTENCILID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaterialForRendering = ::UnityEngine::Material* (*)(::UnityEngine::UI::MaskableGraphic*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetMaterialForRendering { static constexpr ::std::uintptr_t rva = 0x214C0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialForRendering"; using Fn = Fn_GetMaterialForRendering; };
    static ::UnityEngine::Material* GetMaterialForRendering(::UnityEngine::UI::MaskableGraphic* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_GETMATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::UI::MaskableGraphic*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_GETMATERIALFORRENDERING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindRootSortOverrideCanvas = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FindRootSortOverrideCanvas { static constexpr ::std::uintptr_t rva = 0x214C0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindRootSortOverrideCanvas"; using Fn = Fn_FindRootSortOverrideCanvas; };
    static ::UnityEngine::Transform* FindRootSortOverrideCanvas(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_FINDROOTSORTOVERRIDECANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_FINDROOTSORTOVERRIDECANVAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFallbackMaterial = ::UnityEngine::Material* (*)(::TMPro::TMP_FontAsset*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFallbackMaterial { static constexpr ::std::uintptr_t rva = 0x214C0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFallbackMaterial"; using Fn = Fn_GetFallbackMaterial; };
    static ::UnityEngine::Material* GetFallbackMaterial(::TMPro::TMP_FontAsset* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_GETFALLBACKMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::TMPro::TMP_FontAsset*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_GETFALLBACKMATERIAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFallbackMaterial_2 = ::UnityEngine::Material* (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetFallbackMaterial_2 { static constexpr ::std::uintptr_t rva = 0x214C1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFallbackMaterial"; using Fn = Fn_GetFallbackMaterial_2; };
    static ::UnityEngine::Material* GetFallbackMaterial_2(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_GETFALLBACKMATERIAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_GETFALLBACKMATERIAL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddFallbackMaterialReference = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_AddFallbackMaterialReference { static constexpr ::std::uintptr_t rva = 0x214C1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFallbackMaterialReference"; using Fn = Fn_AddFallbackMaterialReference; };
    static ::System::Void AddFallbackMaterialReference(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_ADDFALLBACKMATERIALREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_ADDFALLBACKMATERIALREFERENCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveFallbackMaterialReference = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_RemoveFallbackMaterialReference { static constexpr ::std::uintptr_t rva = 0x214C1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFallbackMaterialReference"; using Fn = Fn_RemoveFallbackMaterialReference; };
    static ::System::Void RemoveFallbackMaterialReference(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_REMOVEFALLBACKMATERIALREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_REMOVEFALLBACKMATERIALREFERENCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CleanupFallbackMaterials = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanupFallbackMaterials { static constexpr ::std::uintptr_t rva = 0x214BEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupFallbackMaterials"; using Fn = Fn_CleanupFallbackMaterials; };
    static ::System::Void CleanupFallbackMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_CLEANUPFALLBACKMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_CLEANUPFALLBACKMATERIALS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseFallbackMaterial = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ReleaseFallbackMaterial { static constexpr ::std::uintptr_t rva = 0x214C1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseFallbackMaterial"; using Fn = Fn_ReleaseFallbackMaterial; };
    static ::System::Void ReleaseFallbackMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_RELEASEFALLBACKMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_RELEASEFALLBACKMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CopyMaterialPresetProperties = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CopyMaterialPresetProperties { static constexpr ::std::uintptr_t rva = 0x214C1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyMaterialPresetProperties"; using Fn = Fn_CopyMaterialPresetProperties; };
    static ::System::Void CopyMaterialPresetProperties(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_COPYMATERIALPRESETPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_COPYMATERIALPRESETPROPERTIES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_MaterialManager) == 0x10, "TMP_MaterialManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
