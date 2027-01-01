#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/MaterialReference.h"

#define TMPRO_TMP_SUBMESHUI_CTOR_OFFSET UNITYSDK_OFFSET(0x214CF5F0)
#define TMPRO_TMP_SUBMESHUI_GET_FONTASSET_OFFSET UNITYSDK_OFFSET(0x214CD7F0)
#define TMPRO_TMP_SUBMESHUI_SET_FONTASSET_OFFSET UNITYSDK_OFFSET(0x214CD800)
#define TMPRO_TMP_SUBMESHUI_GET_SPRITEASSET_OFFSET UNITYSDK_OFFSET(0x214CD810)
#define TMPRO_TMP_SUBMESHUI_SET_SPRITEASSET_OFFSET UNITYSDK_OFFSET(0x214CD820)
#define TMPRO_TMP_SUBMESHUI_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x214CD830)
#define TMPRO_TMP_SUBMESHUI_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x214CD880)
#define TMPRO_TMP_SUBMESHUI_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x214CDA20)
#define TMPRO_TMP_SUBMESHUI_GET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CDD50)
#define TMPRO_TMP_SUBMESHUI_SET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CDD60)
#define TMPRO_TMP_SUBMESHUI_GET_FALLBACKMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CDEA0)
#define TMPRO_TMP_SUBMESHUI_SET_FALLBACKMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CDEB0)
#define TMPRO_TMP_SUBMESHUI_GET_FALLBACKSOURCEMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CDFF0)
#define TMPRO_TMP_SUBMESHUI_SET_FALLBACKSOURCEMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CE000)
#define TMPRO_TMP_SUBMESHUI_GET_MATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0x214CE010)
#define TMPRO_TMP_SUBMESHUI_GET_ISDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CE050)
#define TMPRO_TMP_SUBMESHUI_SET_ISDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CE060)
#define TMPRO_TMP_SUBMESHUI_GET_PADDING_OFFSET UNITYSDK_OFFSET(0x214CE070)
#define TMPRO_TMP_SUBMESHUI_SET_PADDING_OFFSET UNITYSDK_OFFSET(0x214CE080)
#define TMPRO_TMP_SUBMESHUI_GET_MESH_OFFSET UNITYSDK_OFFSET(0x214CE090)
#define TMPRO_TMP_SUBMESHUI_SET_MESH_OFFSET UNITYSDK_OFFSET(0x214CE100)
#define TMPRO_TMP_SUBMESHUI_GET_TEXTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x214CE110)
#define TMPRO_TMP_SUBMESHUI_ADDSUBTEXTOBJECT_OFFSET UNITYSDK_OFFSET(0x214CE180)
#define TMPRO_TMP_SUBMESHUI_ONENABLE_OFFSET UNITYSDK_OFFSET(0x214CE810)
#define TMPRO_TMP_SUBMESHUI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x214CE880)
#define TMPRO_TMP_SUBMESHUI_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x214CE8E0)
#define TMPRO_TMP_SUBMESHUI_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x214CEB80)
#define TMPRO_TMP_SUBMESHUI_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CEBC0)
#define TMPRO_TMP_SUBMESHUI_GETPADDINGFORMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CDB50)
#define TMPRO_TMP_SUBMESHUI_GETPADDINGFORMATERIAL_OFFSET_2 UNITYSDK_OFFSET(0x214CEDD0)
#define TMPRO_TMP_SUBMESHUI_UPDATEMESHPADDING_OFFSET UNITYSDK_OFFSET(0x214CEE30)
#define TMPRO_TMP_SUBMESHUI_SETALLDIRTY_OFFSET UNITYSDK_OFFSET(0x214CEE80)
#define TMPRO_TMP_SUBMESHUI_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0x214CDBB0)
#define TMPRO_TMP_SUBMESHUI_SETLAYOUTDIRTY_OFFSET UNITYSDK_OFFSET(0x214CEF30)
#define TMPRO_TMP_SUBMESHUI_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x214CDD10)
#define TMPRO_TMP_SUBMESHUI_SETPIVOTDIRTY_OFFSET UNITYSDK_OFFSET(0x214CF280)
#define TMPRO_TMP_SUBMESHUI_GETROOTCANVASTRANSFORM_OFFSET UNITYSDK_OFFSET(0x214CF3F0)
#define TMPRO_TMP_SUBMESHUI_CULL_OFFSET UNITYSDK_OFFSET(0x214CF470)
#define TMPRO_TMP_SUBMESHUI_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x214CF480)
#define TMPRO_TMP_SUBMESHUI_REBUILD_OFFSET UNITYSDK_OFFSET(0x214CF490)
#define TMPRO_TMP_SUBMESHUI_REFRESHMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CF4C0)
#define TMPRO_TMP_SUBMESHUI_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CEF40)
#define TMPRO_TMP_SUBMESHUI_RECALCULATECLIPPING_OFFSET UNITYSDK_OFFSET(0x214CE870)
#define TMPRO_TMP_SUBMESHUI_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CF4D0)
#define TMPRO_TMP_SUBMESHUI_GETMATERIAL_OFFSET_2 UNITYSDK_OFFSET(0x214CD890)
#define TMPRO_TMP_SUBMESHUI_CREATEMATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0x214CF4E0)
#define TMPRO_TMP_SUBMESHUI_GETSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CF560)
#define TMPRO_TMP_SUBMESHUI_SETSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CDE00)

namespace TMPro {
namespace offsets {
struct TMP_SubMeshUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46545u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_fontAsset = 0xF0u;
    static constexpr ::std::size_t kField_m_spriteAsset = 0xF8u;
    static constexpr ::std::size_t kField_m_material = 0x100u;
    static constexpr ::std::size_t kField_m_sharedMaterial = 0x108u;
    static constexpr ::std::size_t kField_m_fallbackMaterial = 0x110u;
    static constexpr ::std::size_t kField_m_fallbackSourceMaterial = 0x118u;
    static constexpr ::std::size_t kField_m_isDefaultMaterial = 0x120u;
    static constexpr ::std::size_t kField_m_padding = 0x124u;
    static constexpr ::std::size_t kField_m_mesh = 0x128u;
    static constexpr ::std::size_t kField_m_TextComponent = 0x130u;
    static constexpr ::std::size_t kField_m_isRegisteredForEvents = 0x138u;
    static constexpr ::std::size_t kField_m_materialDirty = 0x139u;
    static constexpr ::std::size_t kField_m_materialReferenceIndex = 0x13Cu;
    static constexpr ::std::size_t kField_m_RootCanvasTransform = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214CF5F0u;
    static constexpr ::std::uintptr_t kRva_get_fontAsset = 0x214CD7F0u;
    static constexpr ::std::uintptr_t kRva_set_fontAsset = 0x214CD800u;
    static constexpr ::std::uintptr_t kRva_get_spriteAsset = 0x214CD810u;
    static constexpr ::std::uintptr_t kRva_set_spriteAsset = 0x214CD820u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0x214CD830u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_get_material = 0x214CD880u;
    static constexpr int kSlot_get_material = 35;
    static constexpr ::std::uintptr_t kRva_set_material = 0x214CDA20u;
    static constexpr int kSlot_set_material = 36;
    static constexpr ::std::uintptr_t kRva_get_sharedMaterial = 0x214CDD50u;
    static constexpr ::std::uintptr_t kRva_set_sharedMaterial = 0x214CDD60u;
    static constexpr ::std::uintptr_t kRva_get_fallbackMaterial = 0x214CDEA0u;
    static constexpr ::std::uintptr_t kRva_set_fallbackMaterial = 0x214CDEB0u;
    static constexpr ::std::uintptr_t kRva_get_fallbackSourceMaterial = 0x214CDFF0u;
    static constexpr ::std::uintptr_t kRva_set_fallbackSourceMaterial = 0x214CE000u;
    static constexpr ::std::uintptr_t kRva_get_materialForRendering = 0x214CE010u;
    static constexpr int kSlot_get_materialForRendering = 37;
    static constexpr ::std::uintptr_t kRva_get_isDefaultMaterial = 0x214CE050u;
    static constexpr ::std::uintptr_t kRva_set_isDefaultMaterial = 0x214CE060u;
    static constexpr ::std::uintptr_t kRva_get_padding = 0x214CE070u;
    static constexpr ::std::uintptr_t kRva_set_padding = 0x214CE080u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x214CE090u;
    static constexpr ::std::uintptr_t kRva_set_mesh = 0x214CE100u;
    static constexpr ::std::uintptr_t kRva_get_textComponent = 0x214CE110u;
    static constexpr ::std::uintptr_t kRva_AddSubTextObject = 0x214CE180u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x214CE810u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x214CE880u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x214CE8E0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x214CEB80u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_GetModifiedMaterial = 0x214CEBC0u;
    static constexpr int kSlot_GetModifiedMaterial = 64;
    static constexpr ::std::uintptr_t kRva_GetPaddingForMaterial = 0x214CDB50u;
    static constexpr ::std::uintptr_t kRva_GetPaddingForMaterial_2 = 0x214CEDD0u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshPadding = 0x214CEE30u;
    static constexpr ::std::uintptr_t kRva_SetAllDirty = 0x214CEE80u;
    static constexpr int kSlot_SetAllDirty = 29;
    static constexpr ::std::uintptr_t kRva_SetVerticesDirty = 0x214CDBB0u;
    static constexpr int kSlot_SetVerticesDirty = 31;
    static constexpr ::std::uintptr_t kRva_SetLayoutDirty = 0x214CEF30u;
    static constexpr int kSlot_SetLayoutDirty = 30;
    static constexpr ::std::uintptr_t kRva_SetMaterialDirty = 0x214CDD10u;
    static constexpr int kSlot_SetMaterialDirty = 32;
    static constexpr ::std::uintptr_t kRva_SetPivotDirty = 0x214CF280u;
    static constexpr ::std::uintptr_t kRva_GetRootCanvasTransform = 0x214CF3F0u;
    static constexpr ::std::uintptr_t kRva_Cull = 0x214CF470u;
    static constexpr int kSlot_Cull = 65;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x214CF480u;
    static constexpr int kSlot_UpdateGeometry = 44;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x214CF490u;
    static constexpr int kSlot_Rebuild = 40;
    static constexpr ::std::uintptr_t kRva_RefreshMaterial = 0x214CF4C0u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0x214CEF40u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_RecalculateClipping = 0x214CE870u;
    static constexpr int kSlot_RecalculateClipping = 69;
    static constexpr ::std::uintptr_t kRva_GetMaterial = 0x214CF4D0u;
    static constexpr ::std::uintptr_t kRva_GetMaterial_2 = 0x214CD890u;
    static constexpr ::std::uintptr_t kRva_CreateMaterialInstance = 0x214CF4E0u;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterial = 0x214CF560u;
    static constexpr ::std::uintptr_t kRva_SetSharedMaterial = 0x214CDE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_SubMeshUI_TypeDefinitionIndex = 46545u;
#pragma pack(push, 1)
class TMP_SubMeshUI : public ::UnityEngine::UI::MaskableGraphic {
public:
    ::TMPro::TMP_FontAsset* m_fontAsset; // 0xF0
    ::TMPro::TMP_SpriteAsset* m_spriteAsset; // 0xF8
    ::UnityEngine::Material* m_material; // 0x100
    ::UnityEngine::Material* m_sharedMaterial; // 0x108
    ::UnityEngine::Material* m_fallbackMaterial; // 0x110
    ::UnityEngine::Material* m_fallbackSourceMaterial; // 0x118
    ::System::Boolean m_isDefaultMaterial; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::System::Single m_padding; // 0x124
    ::UnityEngine::Mesh* m_mesh; // 0x128
    ::TMPro::TextMeshProUGUI* m_TextComponent; // 0x130
    ::System::Boolean m_isRegisteredForEvents; // 0x138
    ::System::Boolean m_materialDirty; // 0x139
    ::std::uint8_t _pad_0x13A[0x2];
    ::System::Int32 m_materialReferenceIndex; // 0x13C
    ::UnityEngine::Transform* m_RootCanvasTransform; // 0x140
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214CF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fontAsset = ::TMPro::TMP_FontAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontAsset { static constexpr ::std::uintptr_t rva = 0x214CD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontAsset"; using Fn = Fn_get_fontAsset; };
    ::TMPro::TMP_FontAsset* get_fontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_FONTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_FONTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontAsset = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_set_fontAsset { static constexpr ::std::uintptr_t rva = 0x214CD800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontAsset"; using Fn = Fn_set_fontAsset; };
    ::System::Void set_fontAsset(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SET_FONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SET_FONTASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spriteAsset = ::TMPro::TMP_SpriteAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteAsset { static constexpr ::std::uintptr_t rva = 0x214CD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteAsset"; using Fn = Fn_get_spriteAsset; };
    ::TMPro::TMP_SpriteAsset* get_spriteAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_SPRITEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_SPRITEASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spriteAsset = ::System::Void (*)(void*, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*);
    struct Hook_set_spriteAsset { static constexpr ::std::uintptr_t rva = 0x214CD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spriteAsset"; using Fn = Fn_set_spriteAsset; };
    ::System::Void set_spriteAsset(::TMPro::TMP_SpriteAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SET_SPRITEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SET_SPRITEASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0x214CD830u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x214CD880u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_material() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0x214CDA20u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_material(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_sharedMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMaterial { static constexpr ::std::uintptr_t rva = 0x214CDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMaterial"; using Fn = Fn_get_sharedMaterial; };
    ::UnityEngine::Material* get_sharedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_SHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_SHAREDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_sharedMaterial { static constexpr ::std::uintptr_t rva = 0x214CDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedMaterial"; using Fn = Fn_set_sharedMaterial; };
    ::System::Void set_sharedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SET_SHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SET_SHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fallbackMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fallbackMaterial { static constexpr ::std::uintptr_t rva = 0x214CDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fallbackMaterial"; using Fn = Fn_get_fallbackMaterial; };
    ::UnityEngine::Material* get_fallbackMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_FALLBACKMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_FALLBACKMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fallbackMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_fallbackMaterial { static constexpr ::std::uintptr_t rva = 0x214CDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fallbackMaterial"; using Fn = Fn_set_fallbackMaterial; };
    ::System::Void set_fallbackMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SET_FALLBACKMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SET_FALLBACKMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fallbackSourceMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fallbackSourceMaterial { static constexpr ::std::uintptr_t rva = 0x214CDFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fallbackSourceMaterial"; using Fn = Fn_get_fallbackSourceMaterial; };
    ::UnityEngine::Material* get_fallbackSourceMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_FALLBACKSOURCEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_FALLBACKSOURCEMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fallbackSourceMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_fallbackSourceMaterial { static constexpr ::std::uintptr_t rva = 0x214CE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fallbackSourceMaterial"; using Fn = Fn_set_fallbackSourceMaterial; };
    ::System::Void set_fallbackSourceMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SET_FALLBACKSOURCEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SET_FALLBACKSOURCEMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_materialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialForRendering { static constexpr ::std::uintptr_t rva = 0x214CE010u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_materialForRendering"; using Fn = Fn_get_materialForRendering; };
    ::UnityEngine::Material* get_materialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_MATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_MATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_materialForRendering() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_isDefaultMaterial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x214CE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDefaultMaterial"; using Fn = Fn_get_isDefaultMaterial; };
    ::System::Boolean get_isDefaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_ISDEFAULTMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_ISDEFAULTMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isDefaultMaterial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x214CE060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isDefaultMaterial"; using Fn = Fn_set_isDefaultMaterial; };
    ::System::Void set_isDefaultMaterial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SET_ISDEFAULTMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SET_ISDEFAULTMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_padding = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_padding { static constexpr ::std::uintptr_t rva = 0x214CE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_padding"; using Fn = Fn_get_padding; };
    ::System::Single get_padding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_PADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_PADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_padding = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_padding { static constexpr ::std::uintptr_t rva = 0x214CE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_padding"; using Fn = Fn_set_padding; };
    ::System::Void set_padding(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SET_PADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SET_PADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x214CE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_mesh { static constexpr ::std::uintptr_t rva = 0x214CE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mesh"; using Fn = Fn_set_mesh; };
    ::System::Void set_mesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SET_MESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SET_MESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textComponent = ::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textComponent { static constexpr ::std::uintptr_t rva = 0x214CE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textComponent"; using Fn = Fn_get_textComponent; };
    ::TMPro::TMP_Text* get_textComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GET_TEXTCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GET_TEXTCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSubTextObject = ::TMPro::TMP_SubMeshUI* (*)(::TMPro::TextMeshProUGUI*, ::TMPro::MaterialReference, const ::MethodInfo*);
    struct Hook_AddSubTextObject { static constexpr ::std::uintptr_t rva = 0x214CE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubTextObject"; using Fn = Fn_AddSubTextObject; };
    static ::TMPro::TMP_SubMeshUI* AddSubTextObject(::TMPro::TextMeshProUGUI* a1, ::TMPro::MaterialReference a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_ADDSUBTEXTOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SubMeshUI* (*)(::TMPro::TextMeshProUGUI*, ::TMPro::MaterialReference, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_ADDSUBTEXTOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x214CE810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x214CE880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x214CE8E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x214CEB80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetModifiedMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetModifiedMaterial { static constexpr ::std::uintptr_t rva = 0x214CEBC0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "GetModifiedMaterial"; using Fn = Fn_GetModifiedMaterial; };
    ::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GETMODIFIEDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GETMODIFIEDMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_GetModifiedMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_GetPaddingForMaterial = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetPaddingForMaterial { static constexpr ::std::uintptr_t rva = 0x214CDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPaddingForMaterial"; using Fn = Fn_GetPaddingForMaterial; };
    ::System::Single GetPaddingForMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GETPADDINGFORMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GETPADDINGFORMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPaddingForMaterial_2 = ::System::Single (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetPaddingForMaterial_2 { static constexpr ::std::uintptr_t rva = 0x214CEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPaddingForMaterial"; using Fn = Fn_GetPaddingForMaterial_2; };
    ::System::Single GetPaddingForMaterial_2(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GETPADDINGFORMATERIAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GETPADDINGFORMATERIAL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMeshPadding = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateMeshPadding { static constexpr ::std::uintptr_t rva = 0x214CEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshPadding"; using Fn = Fn_UpdateMeshPadding; };
    ::System::Void UpdateMeshPadding(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_UPDATEMESHPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_UPDATEMESHPADDING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAllDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllDirty { static constexpr ::std::uintptr_t rva = 0x214CEE80u; static constexpr int slot = 29; static constexpr ::std::string_view name = "SetAllDirty"; using Fn = Fn_SetAllDirty; };
    ::System::Void SetAllDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SETALLDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SETALLDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAllDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_SetVerticesDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetVerticesDirty { static constexpr ::std::uintptr_t rva = 0x214CDBB0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetVerticesDirty"; using Fn = Fn_SetVerticesDirty; };
    ::System::Void SetVerticesDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SETVERTICESDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SETVERTICESDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVerticesDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_SetLayoutDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutDirty { static constexpr ::std::uintptr_t rva = 0x214CEF30u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetLayoutDirty"; using Fn = Fn_SetLayoutDirty; };
    ::System::Void SetLayoutDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SETLAYOUTDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SETLAYOUTDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_SetMaterialDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialDirty { static constexpr ::std::uintptr_t rva = 0x214CDD10u; static constexpr int slot = 32; static constexpr ::std::string_view name = "SetMaterialDirty"; using Fn = Fn_SetMaterialDirty; };
    ::System::Void SetMaterialDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SETMATERIALDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SETMATERIALDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_SetPivotDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPivotDirty { static constexpr ::std::uintptr_t rva = 0x214CF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPivotDirty"; using Fn = Fn_SetPivotDirty; };
    ::System::Void SetPivotDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SETPIVOTDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SETPIVOTDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRootCanvasTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRootCanvasTransform { static constexpr ::std::uintptr_t rva = 0x214CF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootCanvasTransform"; using Fn = Fn_GetRootCanvasTransform; };
    ::UnityEngine::Transform* GetRootCanvasTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GETROOTCANVASTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GETROOTCANVASTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Cull = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Cull { static constexpr ::std::uintptr_t rva = 0x214CF470u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Cull"; using Fn = Fn_Cull; };
    ::System::Void Cull(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_CULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_CULL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Cull(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x214CF480u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x214CF490u; static constexpr int slot = 40; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_RefreshMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshMaterial { static constexpr ::std::uintptr_t rva = 0x214CF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshMaterial"; using Fn = Fn_RefreshMaterial; };
    ::System::Void RefreshMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_REFRESHMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_REFRESHMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0x214CEF40u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_RecalculateClipping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateClipping { static constexpr ::std::uintptr_t rva = 0x214CE870u; static constexpr int slot = 69; static constexpr ::std::string_view name = "RecalculateClipping"; using Fn = Fn_RecalculateClipping; };
    ::System::Void RecalculateClipping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_RECALCULATECLIPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_RECALCULATECLIPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RecalculateClipping() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 69);
    }
    using Fn_GetMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterial { static constexpr ::std::uintptr_t rva = 0x214CF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial; };
    ::UnityEngine::Material* GetMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GETMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterial_2 = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetMaterial_2 { static constexpr ::std::uintptr_t rva = 0x214CD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial_2; };
    ::UnityEngine::Material* GetMaterial_2(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GETMATERIAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GETMATERIAL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateMaterialInstance = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CreateMaterialInstance { static constexpr ::std::uintptr_t rva = 0x214CF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMaterialInstance"; using Fn = Fn_CreateMaterialInstance; };
    ::UnityEngine::Material* CreateMaterialInstance(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_CREATEMATERIALINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_CREATEMATERIALINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSharedMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSharedMaterial { static constexpr ::std::uintptr_t rva = 0x214CF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedMaterial"; using Fn = Fn_GetSharedMaterial; };
    ::UnityEngine::Material* GetSharedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_GETSHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_GETSHAREDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSharedMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetSharedMaterial { static constexpr ::std::uintptr_t rva = 0x214CDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSharedMaterial"; using Fn = Fn_SetSharedMaterial; };
    ::System::Void SetSharedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESHUI_SETSHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESHUI_SETSHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_SubMeshUI) == 0x148, "TMP_SubMeshUI size mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_fontAsset) == 0xF0, "TMP_SubMeshUI.m_fontAsset offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_spriteAsset) == 0xF8, "TMP_SubMeshUI.m_spriteAsset offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_material) == 0x100, "TMP_SubMeshUI.m_material offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_sharedMaterial) == 0x108, "TMP_SubMeshUI.m_sharedMaterial offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_fallbackMaterial) == 0x110, "TMP_SubMeshUI.m_fallbackMaterial offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_fallbackSourceMaterial) == 0x118, "TMP_SubMeshUI.m_fallbackSourceMaterial offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_isDefaultMaterial) == 0x120, "TMP_SubMeshUI.m_isDefaultMaterial offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_padding) == 0x124, "TMP_SubMeshUI.m_padding offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_mesh) == 0x128, "TMP_SubMeshUI.m_mesh offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_TextComponent) == 0x130, "TMP_SubMeshUI.m_TextComponent offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_isRegisteredForEvents) == 0x138, "TMP_SubMeshUI.m_isRegisteredForEvents offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_materialDirty) == 0x139, "TMP_SubMeshUI.m_materialDirty offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_materialReferenceIndex) == 0x13C, "TMP_SubMeshUI.m_materialReferenceIndex offset mismatch");
static_assert(offsetof(TMP_SubMeshUI, m_RootCanvasTransform) == 0x140, "TMP_SubMeshUI.m_RootCanvasTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
