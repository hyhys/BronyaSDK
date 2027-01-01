#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_MATERIALREFERENCEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x2148F340)
#define TMPRO_MATERIALREFERENCEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x2148F2C0)
#define TMPRO_MATERIALREFERENCEMANAGER_ADDFONTASSET_OFFSET UNITYSDK_OFFSET(0x2148F530)
#define TMPRO_MATERIALREFERENCEMANAGER_ADDFONTASSETINTERNAL_OFFSET UNITYSDK_OFFSET(0x2148F5C0)
#define TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSET_OFFSET UNITYSDK_OFFSET(0x2148F6E0)
#define TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSETINTERNAL_OFFSET UNITYSDK_OFFSET(0x2148F770)
#define TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSET_OFFSET_2 UNITYSDK_OFFSET(0x2148F890)
#define TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSETINTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x2148F930)
#define TMPRO_MATERIALREFERENCEMANAGER_ADDFONTMATERIAL_OFFSET UNITYSDK_OFFSET(0x2148FA60)
#define TMPRO_MATERIALREFERENCEMANAGER_ADDFONTMATERIALINTERNAL_OFFSET UNITYSDK_OFFSET(0x2148FB40)
#define TMPRO_MATERIALREFERENCEMANAGER_ADDCOLORGRADIENTPRESET_OFFSET UNITYSDK_OFFSET(0x2148FBB0)
#define TMPRO_MATERIALREFERENCEMANAGER_ADDCOLORGRADIENTPRESET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2148FCE0)
#define TMPRO_MATERIALREFERENCEMANAGER_CONTAINS_OFFSET UNITYSDK_OFFSET(0x2148FD80)
#define TMPRO_MATERIALREFERENCEMANAGER_CONTAINS_OFFSET_2 UNITYSDK_OFFSET(0x2148FDE0)
#define TMPRO_MATERIALREFERENCEMANAGER_TRYGETFONTASSET_OFFSET UNITYSDK_OFFSET(0x2148FE40)
#define TMPRO_MATERIALREFERENCEMANAGER_TRYGETFONTASSETINTERNAL_OFFSET UNITYSDK_OFFSET(0x2148FF70)
#define TMPRO_MATERIALREFERENCEMANAGER_TRYGETSPRITEASSET_OFFSET UNITYSDK_OFFSET(0x21490010)
#define TMPRO_MATERIALREFERENCEMANAGER_TRYGETSPRITEASSETINTERNAL_OFFSET UNITYSDK_OFFSET(0x21490140)
#define TMPRO_MATERIALREFERENCEMANAGER_TRYGETCOLORGRADIENTPRESET_OFFSET UNITYSDK_OFFSET(0x214901E0)
#define TMPRO_MATERIALREFERENCEMANAGER_TRYGETCOLORGRADIENTPRESETINTERNAL_OFFSET UNITYSDK_OFFSET(0x21490310)
#define TMPRO_MATERIALREFERENCEMANAGER_TRYGETMATERIAL_OFFSET UNITYSDK_OFFSET(0x214903B0)
#define TMPRO_MATERIALREFERENCEMANAGER_TRYGETMATERIALINTERNAL_OFFSET UNITYSDK_OFFSET(0x214904A0)

namespace TMPro {
namespace offsets {
struct MaterialReferenceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46440u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpriteAssetReferenceLookup = 0x10u;
    static constexpr ::std::size_t kField_m_FontMaterialReferenceLookup = 0x18u;
    static constexpr ::std::size_t kField_m_FontAssetReferenceLookup = 0x20u;
    static constexpr ::std::size_t kField_m_ColorGradientReferenceLookup = 0x28u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x47D10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2148F340u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x2148F2C0u;
    static constexpr ::std::uintptr_t kRva_AddFontAsset = 0x2148F530u;
    static constexpr ::std::uintptr_t kRva_AddFontAssetInternal = 0x2148F5C0u;
    static constexpr ::std::uintptr_t kRva_AddSpriteAsset = 0x2148F6E0u;
    static constexpr ::std::uintptr_t kRva_AddSpriteAssetInternal = 0x2148F770u;
    static constexpr ::std::uintptr_t kRva_AddSpriteAsset_2 = 0x2148F890u;
    static constexpr ::std::uintptr_t kRva_AddSpriteAssetInternal_2 = 0x2148F930u;
    static constexpr ::std::uintptr_t kRva_AddFontMaterial = 0x2148FA60u;
    static constexpr ::std::uintptr_t kRva_AddFontMaterialInternal = 0x2148FB40u;
    static constexpr ::std::uintptr_t kRva_AddColorGradientPreset = 0x2148FBB0u;
    static constexpr ::std::uintptr_t kRva_AddColorGradientPreset_Internal = 0x2148FCE0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x2148FD80u;
    static constexpr ::std::uintptr_t kRva_Contains_2 = 0x2148FDE0u;
    static constexpr ::std::uintptr_t kRva_TryGetFontAsset = 0x2148FE40u;
    static constexpr ::std::uintptr_t kRva_TryGetFontAssetInternal = 0x2148FF70u;
    static constexpr ::std::uintptr_t kRva_TryGetSpriteAsset = 0x21490010u;
    static constexpr ::std::uintptr_t kRva_TryGetSpriteAssetInternal = 0x21490140u;
    static constexpr ::std::uintptr_t kRva_TryGetColorGradientPreset = 0x214901E0u;
    static constexpr ::std::uintptr_t kRva_TryGetColorGradientPresetInternal = 0x21490310u;
    static constexpr ::std::uintptr_t kRva_TryGetMaterial = 0x214903B0u;
    static constexpr ::std::uintptr_t kRva_TryGetMaterialInternal = 0x214904A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialReferenceManager_TypeDefinitionIndex = 46440u;
#pragma pack(push, 1)
class MaterialReferenceManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::TMPro::TMP_SpriteAsset*>* m_SpriteAssetReferenceLookup; // 0x10
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Material*>* m_FontMaterialReferenceLookup; // 0x18
    ::Il2CppDictionary<::System::Int32, ::TMPro::TMP_FontAsset*>* m_FontAssetReferenceLookup; // 0x20
    ::Il2CppDictionary<::System::Int32, ::TMPro::TMP_ColorGradient*>* m_ColorGradientReferenceLookup; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::MaterialReferenceManager** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::TMPro::MaterialReferenceManager**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialReferenceManager_TypeDefinitionIndex, 0x47D10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2148F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::TMPro::MaterialReferenceManager* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x2148F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::TMPro::MaterialReferenceManager* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::MaterialReferenceManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddFontAsset = ::System::Void (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_AddFontAsset { static constexpr ::std::uintptr_t rva = 0x2148F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFontAsset"; using Fn = Fn_AddFontAsset; };
    static ::System::Void AddFontAsset(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_ADDFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_ADDFONTASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddFontAssetInternal = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_AddFontAssetInternal { static constexpr ::std::uintptr_t rva = 0x2148F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFontAssetInternal"; using Fn = Fn_AddFontAssetInternal; };
    ::System::Void AddFontAssetInternal(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_ADDFONTASSETINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_ADDFONTASSETINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSpriteAsset = ::System::Void (*)(::TMPro::TMP_SpriteAsset*, const ::MethodInfo*);
    struct Hook_AddSpriteAsset { static constexpr ::std::uintptr_t rva = 0x2148F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSpriteAsset"; using Fn = Fn_AddSpriteAsset; };
    static ::System::Void AddSpriteAsset(::TMPro::TMP_SpriteAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_SpriteAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddSpriteAssetInternal = ::System::Void (*)(void*, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*);
    struct Hook_AddSpriteAssetInternal { static constexpr ::std::uintptr_t rva = 0x2148F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSpriteAssetInternal"; using Fn = Fn_AddSpriteAssetInternal; };
    ::System::Void AddSpriteAssetInternal(::TMPro::TMP_SpriteAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSETINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSETINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSpriteAsset_2 = ::System::Void (*)(::System::Int32, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*);
    struct Hook_AddSpriteAsset_2 { static constexpr ::std::uintptr_t rva = 0x2148F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSpriteAsset"; using Fn = Fn_AddSpriteAsset_2; };
    static ::System::Void AddSpriteAsset_2(::System::Int32 a1, ::TMPro::TMP_SpriteAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSET_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddSpriteAssetInternal_2 = ::System::Void (*)(void*, ::System::Int32, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*);
    struct Hook_AddSpriteAssetInternal_2 { static constexpr ::std::uintptr_t rva = 0x2148F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSpriteAssetInternal"; using Fn = Fn_AddSpriteAssetInternal_2; };
    ::System::Void AddSpriteAssetInternal_2(::System::Int32 a1, ::TMPro::TMP_SpriteAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSETINTERNAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_ADDSPRITEASSETINTERNAL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddFontMaterial = ::System::Void (*)(::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_AddFontMaterial { static constexpr ::std::uintptr_t rva = 0x2148FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFontMaterial"; using Fn = Fn_AddFontMaterial; };
    static ::System::Void AddFontMaterial(::System::Int32 a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_ADDFONTMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_ADDFONTMATERIAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddFontMaterialInternal = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_AddFontMaterialInternal { static constexpr ::std::uintptr_t rva = 0x2148FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFontMaterialInternal"; using Fn = Fn_AddFontMaterialInternal; };
    ::System::Void AddFontMaterialInternal(::System::Int32 a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_ADDFONTMATERIALINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_ADDFONTMATERIALINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddColorGradientPreset = ::System::Void (*)(::System::Int32, ::TMPro::TMP_ColorGradient*, const ::MethodInfo*);
    struct Hook_AddColorGradientPreset { static constexpr ::std::uintptr_t rva = 0x2148FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddColorGradientPreset"; using Fn = Fn_AddColorGradientPreset; };
    static ::System::Void AddColorGradientPreset(::System::Int32 a1, ::TMPro::TMP_ColorGradient* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_ADDCOLORGRADIENTPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::TMPro::TMP_ColorGradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_ADDCOLORGRADIENTPRESET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddColorGradientPreset_Internal = ::System::Void (*)(void*, ::System::Int32, ::TMPro::TMP_ColorGradient*, const ::MethodInfo*);
    struct Hook_AddColorGradientPreset_Internal { static constexpr ::std::uintptr_t rva = 0x2148FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddColorGradientPreset_Internal"; using Fn = Fn_AddColorGradientPreset_Internal; };
    ::System::Void AddColorGradientPreset_Internal(::System::Int32 a1, ::TMPro::TMP_ColorGradient* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_ADDCOLORGRADIENTPRESET_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::TMPro::TMP_ColorGradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_ADDCOLORGRADIENTPRESET_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x2148FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contains_2 = ::System::Boolean (*)(void*, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*);
    struct Hook_Contains_2 { static constexpr ::std::uintptr_t rva = 0x2148FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains_2; };
    ::System::Boolean Contains_2(::TMPro::TMP_SpriteAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_CONTAINS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_CONTAINS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetFontAsset = ::System::Boolean (*)(::System::Int32, ::TMPro::TMP_FontAsset**, const ::MethodInfo*);
    struct Hook_TryGetFontAsset { static constexpr ::std::uintptr_t rva = 0x2148FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFontAsset"; using Fn = Fn_TryGetFontAsset; };
    static ::System::Boolean TryGetFontAsset(::System::Int32 a1, ::TMPro::TMP_FontAsset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_TRYGETFONTASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::TMPro::TMP_FontAsset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_TRYGETFONTASSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetFontAssetInternal = ::System::Boolean (*)(void*, ::System::Int32, ::TMPro::TMP_FontAsset**, const ::MethodInfo*);
    struct Hook_TryGetFontAssetInternal { static constexpr ::std::uintptr_t rva = 0x2148FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFontAssetInternal"; using Fn = Fn_TryGetFontAssetInternal; };
    ::System::Boolean TryGetFontAssetInternal(::System::Int32 a1, ::TMPro::TMP_FontAsset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_TRYGETFONTASSETINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::TMPro::TMP_FontAsset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_TRYGETFONTASSETINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetSpriteAsset = ::System::Boolean (*)(::System::Int32, ::TMPro::TMP_SpriteAsset**, const ::MethodInfo*);
    struct Hook_TryGetSpriteAsset { static constexpr ::std::uintptr_t rva = 0x21490010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSpriteAsset"; using Fn = Fn_TryGetSpriteAsset; };
    static ::System::Boolean TryGetSpriteAsset(::System::Int32 a1, ::TMPro::TMP_SpriteAsset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_TRYGETSPRITEASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::TMPro::TMP_SpriteAsset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_TRYGETSPRITEASSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetSpriteAssetInternal = ::System::Boolean (*)(void*, ::System::Int32, ::TMPro::TMP_SpriteAsset**, const ::MethodInfo*);
    struct Hook_TryGetSpriteAssetInternal { static constexpr ::std::uintptr_t rva = 0x21490140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSpriteAssetInternal"; using Fn = Fn_TryGetSpriteAssetInternal; };
    ::System::Boolean TryGetSpriteAssetInternal(::System::Int32 a1, ::TMPro::TMP_SpriteAsset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_TRYGETSPRITEASSETINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::TMPro::TMP_SpriteAsset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_TRYGETSPRITEASSETINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetColorGradientPreset = ::System::Boolean (*)(::System::Int32, ::TMPro::TMP_ColorGradient**, const ::MethodInfo*);
    struct Hook_TryGetColorGradientPreset { static constexpr ::std::uintptr_t rva = 0x214901E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetColorGradientPreset"; using Fn = Fn_TryGetColorGradientPreset; };
    static ::System::Boolean TryGetColorGradientPreset(::System::Int32 a1, ::TMPro::TMP_ColorGradient** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_TRYGETCOLORGRADIENTPRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::TMPro::TMP_ColorGradient**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_TRYGETCOLORGRADIENTPRESET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetColorGradientPresetInternal = ::System::Boolean (*)(void*, ::System::Int32, ::TMPro::TMP_ColorGradient**, const ::MethodInfo*);
    struct Hook_TryGetColorGradientPresetInternal { static constexpr ::std::uintptr_t rva = 0x21490310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetColorGradientPresetInternal"; using Fn = Fn_TryGetColorGradientPresetInternal; };
    ::System::Boolean TryGetColorGradientPresetInternal(::System::Int32 a1, ::TMPro::TMP_ColorGradient** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_TRYGETCOLORGRADIENTPRESETINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::TMPro::TMP_ColorGradient**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_TRYGETCOLORGRADIENTPRESETINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetMaterial = ::System::Boolean (*)(::System::Int32, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_TryGetMaterial { static constexpr ::std::uintptr_t rva = 0x214903B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMaterial"; using Fn = Fn_TryGetMaterial; };
    static ::System::Boolean TryGetMaterial(::System::Int32 a1, ::UnityEngine::Material** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_TRYGETMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_TRYGETMATERIAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetMaterialInternal = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_TryGetMaterialInternal { static constexpr ::std::uintptr_t rva = 0x214904A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMaterialInternal"; using Fn = Fn_TryGetMaterialInternal; };
    ::System::Boolean TryGetMaterialInternal(::System::Int32 a1, ::UnityEngine::Material** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCEMANAGER_TRYGETMATERIALINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCEMANAGER_TRYGETMATERIALINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialReferenceManager) == 0x30, "MaterialReferenceManager size mismatch");
static_assert(offsetof(MaterialReferenceManager, m_SpriteAssetReferenceLookup) == 0x10, "MaterialReferenceManager.m_SpriteAssetReferenceLookup offset mismatch");
static_assert(offsetof(MaterialReferenceManager, m_FontMaterialReferenceLookup) == 0x18, "MaterialReferenceManager.m_FontMaterialReferenceLookup offset mismatch");
static_assert(offsetof(MaterialReferenceManager, m_FontAssetReferenceLookup) == 0x20, "MaterialReferenceManager.m_FontAssetReferenceLookup offset mismatch");
static_assert(offsetof(MaterialReferenceManager, m_ColorGradientReferenceLookup) == 0x28, "MaterialReferenceManager.m_ColorGradientReferenceLookup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
