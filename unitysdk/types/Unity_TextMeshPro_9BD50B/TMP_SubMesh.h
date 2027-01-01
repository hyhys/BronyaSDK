#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/MaterialReference.h"

#define TMPRO_TMP_SUBMESH_CTOR_OFFSET UNITYSDK_OFFSET(0x214CD7E0)
#define TMPRO_TMP_SUBMESH_GET_FONTASSET_OFFSET UNITYSDK_OFFSET(0x214CC070)
#define TMPRO_TMP_SUBMESH_SET_FONTASSET_OFFSET UNITYSDK_OFFSET(0x214CC080)
#define TMPRO_TMP_SUBMESH_GET_SPRITEASSET_OFFSET UNITYSDK_OFFSET(0x214CC090)
#define TMPRO_TMP_SUBMESH_SET_SPRITEASSET_OFFSET UNITYSDK_OFFSET(0x214CC0A0)
#define TMPRO_TMP_SUBMESH_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC0B0)
#define TMPRO_TMP_SUBMESH_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC2A0)
#define TMPRO_TMP_SUBMESH_GET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC3A0)
#define TMPRO_TMP_SUBMESH_SET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC3B0)
#define TMPRO_TMP_SUBMESH_GET_FALLBACKMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC470)
#define TMPRO_TMP_SUBMESH_SET_FALLBACKMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC480)
#define TMPRO_TMP_SUBMESH_GET_FALLBACKSOURCEMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC580)
#define TMPRO_TMP_SUBMESH_SET_FALLBACKSOURCEMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC590)
#define TMPRO_TMP_SUBMESH_GET_ISDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC5A0)
#define TMPRO_TMP_SUBMESH_SET_ISDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC5B0)
#define TMPRO_TMP_SUBMESH_GET_PADDING_OFFSET UNITYSDK_OFFSET(0x214CC5C0)
#define TMPRO_TMP_SUBMESH_SET_PADDING_OFFSET UNITYSDK_OFFSET(0x214CC5D0)
#define TMPRO_TMP_SUBMESH_GET_RENDERER_OFFSET UNITYSDK_OFFSET(0x214CC5E0)
#define TMPRO_TMP_SUBMESH_GET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0x214CC660)
#define TMPRO_TMP_SUBMESH_GET_MESH_OFFSET UNITYSDK_OFFSET(0x214CC740)
#define TMPRO_TMP_SUBMESH_SET_MESH_OFFSET UNITYSDK_OFFSET(0x214CC7A0)
#define TMPRO_TMP_SUBMESH_GET_TEXTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x214CC7B0)
#define TMPRO_TMP_SUBMESH_ADDSUBTEXTOBJECT_OFFSET UNITYSDK_OFFSET(0x214CC810)
#define TMPRO_TMP_SUBMESH_ONENABLE_OFFSET UNITYSDK_OFFSET(0x214CCE80)
#define TMPRO_TMP_SUBMESH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x214CCF90)
#define TMPRO_TMP_SUBMESH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x214CCFF0)
#define TMPRO_TMP_SUBMESH_DESTROYSELF_OFFSET UNITYSDK_OFFSET(0x214CD100)
#define TMPRO_TMP_SUBMESH_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC0C0)
#define TMPRO_TMP_SUBMESH_CREATEMATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0x214CD130)
#define TMPRO_TMP_SUBMESH_GETSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CD1B0)
#define TMPRO_TMP_SUBMESH_SETSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CC410)
#define TMPRO_TMP_SUBMESH_GETPADDINGFORMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CD240)
#define TMPRO_TMP_SUBMESH_UPDATEMESHPADDING_OFFSET UNITYSDK_OFFSET(0x214CD2A0)
#define TMPRO_TMP_SUBMESH_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0x214CD2F0)
#define TMPRO_TMP_SUBMESH_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x214CD530)
#define TMPRO_TMP_SUBMESH_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CD540)

namespace TMPro {
namespace offsets {
struct TMP_SubMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46544u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_fontAsset = 0x18u;
    static constexpr ::std::size_t kField_m_spriteAsset = 0x20u;
    static constexpr ::std::size_t kField_m_material = 0x28u;
    static constexpr ::std::size_t kField_m_sharedMaterial = 0x30u;
    static constexpr ::std::size_t kField_m_fallbackMaterial = 0x38u;
    static constexpr ::std::size_t kField_m_fallbackSourceMaterial = 0x40u;
    static constexpr ::std::size_t kField_m_isDefaultMaterial = 0x48u;
    static constexpr ::std::size_t kField_m_padding = 0x4Cu;
    static constexpr ::std::size_t kField_m_renderer = 0x50u;
    static constexpr ::std::size_t kField_m_meshFilter = 0x58u;
    static constexpr ::std::size_t kField_m_mesh = 0x60u;
    static constexpr ::std::size_t kField_m_TextComponent = 0x68u;
    static constexpr ::std::size_t kField_m_isRegisteredForEvents = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214CD7E0u;
    static constexpr ::std::uintptr_t kRva_get_fontAsset = 0x214CC070u;
    static constexpr ::std::uintptr_t kRva_set_fontAsset = 0x214CC080u;
    static constexpr ::std::uintptr_t kRva_get_spriteAsset = 0x214CC090u;
    static constexpr ::std::uintptr_t kRva_set_spriteAsset = 0x214CC0A0u;
    static constexpr ::std::uintptr_t kRva_get_material = 0x214CC0B0u;
    static constexpr ::std::uintptr_t kRva_set_material = 0x214CC2A0u;
    static constexpr ::std::uintptr_t kRva_get_sharedMaterial = 0x214CC3A0u;
    static constexpr ::std::uintptr_t kRva_set_sharedMaterial = 0x214CC3B0u;
    static constexpr ::std::uintptr_t kRva_get_fallbackMaterial = 0x214CC470u;
    static constexpr ::std::uintptr_t kRva_set_fallbackMaterial = 0x214CC480u;
    static constexpr ::std::uintptr_t kRva_get_fallbackSourceMaterial = 0x214CC580u;
    static constexpr ::std::uintptr_t kRva_set_fallbackSourceMaterial = 0x214CC590u;
    static constexpr ::std::uintptr_t kRva_get_isDefaultMaterial = 0x214CC5A0u;
    static constexpr ::std::uintptr_t kRva_set_isDefaultMaterial = 0x214CC5B0u;
    static constexpr ::std::uintptr_t kRva_get_padding = 0x214CC5C0u;
    static constexpr ::std::uintptr_t kRva_set_padding = 0x214CC5D0u;
    static constexpr ::std::uintptr_t kRva_get_renderer = 0x214CC5E0u;
    static constexpr ::std::uintptr_t kRva_get_meshFilter = 0x214CC660u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x214CC740u;
    static constexpr ::std::uintptr_t kRva_set_mesh = 0x214CC7A0u;
    static constexpr ::std::uintptr_t kRva_get_textComponent = 0x214CC7B0u;
    static constexpr ::std::uintptr_t kRva_AddSubTextObject = 0x214CC810u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x214CCE80u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x214CCF90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x214CCFF0u;
    static constexpr ::std::uintptr_t kRva_DestroySelf = 0x214CD100u;
    static constexpr ::std::uintptr_t kRva_GetMaterial = 0x214CC0C0u;
    static constexpr ::std::uintptr_t kRva_CreateMaterialInstance = 0x214CD130u;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterial = 0x214CD1B0u;
    static constexpr ::std::uintptr_t kRva_SetSharedMaterial = 0x214CC410u;
    static constexpr ::std::uintptr_t kRva_GetPaddingForMaterial = 0x214CD240u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshPadding = 0x214CD2A0u;
    static constexpr ::std::uintptr_t kRva_SetVerticesDirty = 0x214CD2F0u;
    static constexpr ::std::uintptr_t kRva_SetMaterialDirty = 0x214CD530u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0x214CD540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_SubMesh_TypeDefinitionIndex = 46544u;
#pragma pack(push, 1)
class TMP_SubMesh : public ::UnityEngine::MonoBehaviour {
public:
    ::TMPro::TMP_FontAsset* m_fontAsset; // 0x18
    ::TMPro::TMP_SpriteAsset* m_spriteAsset; // 0x20
    ::UnityEngine::Material* m_material; // 0x28
    ::UnityEngine::Material* m_sharedMaterial; // 0x30
    ::UnityEngine::Material* m_fallbackMaterial; // 0x38
    ::UnityEngine::Material* m_fallbackSourceMaterial; // 0x40
    ::System::Boolean m_isDefaultMaterial; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single m_padding; // 0x4C
    ::UnityEngine::Renderer* m_renderer; // 0x50
    ::UnityEngine::MeshFilter* m_meshFilter; // 0x58
    ::UnityEngine::Mesh* m_mesh; // 0x60
    ::TMPro::TextMeshPro* m_TextComponent; // 0x68
    ::System::Boolean m_isRegisteredForEvents; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214CD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fontAsset = ::TMPro::TMP_FontAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontAsset { static constexpr ::std::uintptr_t rva = 0x214CC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontAsset"; using Fn = Fn_get_fontAsset; };
    ::TMPro::TMP_FontAsset* get_fontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_FONTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_FONTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontAsset = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_set_fontAsset { static constexpr ::std::uintptr_t rva = 0x214CC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontAsset"; using Fn = Fn_set_fontAsset; };
    ::System::Void set_fontAsset(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SET_FONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SET_FONTASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spriteAsset = ::TMPro::TMP_SpriteAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteAsset { static constexpr ::std::uintptr_t rva = 0x214CC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteAsset"; using Fn = Fn_get_spriteAsset; };
    ::TMPro::TMP_SpriteAsset* get_spriteAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_SPRITEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_SPRITEASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spriteAsset = ::System::Void (*)(void*, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*);
    struct Hook_set_spriteAsset { static constexpr ::std::uintptr_t rva = 0x214CC0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spriteAsset"; using Fn = Fn_set_spriteAsset; };
    ::System::Void set_spriteAsset(::TMPro::TMP_SpriteAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SET_SPRITEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SET_SPRITEASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x214CC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0x214CC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMaterial { static constexpr ::std::uintptr_t rva = 0x214CC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMaterial"; using Fn = Fn_get_sharedMaterial; };
    ::UnityEngine::Material* get_sharedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_SHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_SHAREDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_sharedMaterial { static constexpr ::std::uintptr_t rva = 0x214CC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedMaterial"; using Fn = Fn_set_sharedMaterial; };
    ::System::Void set_sharedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SET_SHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SET_SHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fallbackMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fallbackMaterial { static constexpr ::std::uintptr_t rva = 0x214CC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fallbackMaterial"; using Fn = Fn_get_fallbackMaterial; };
    ::UnityEngine::Material* get_fallbackMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_FALLBACKMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_FALLBACKMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fallbackMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_fallbackMaterial { static constexpr ::std::uintptr_t rva = 0x214CC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fallbackMaterial"; using Fn = Fn_set_fallbackMaterial; };
    ::System::Void set_fallbackMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SET_FALLBACKMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SET_FALLBACKMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fallbackSourceMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fallbackSourceMaterial { static constexpr ::std::uintptr_t rva = 0x214CC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fallbackSourceMaterial"; using Fn = Fn_get_fallbackSourceMaterial; };
    ::UnityEngine::Material* get_fallbackSourceMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_FALLBACKSOURCEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_FALLBACKSOURCEMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fallbackSourceMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_fallbackSourceMaterial { static constexpr ::std::uintptr_t rva = 0x214CC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fallbackSourceMaterial"; using Fn = Fn_set_fallbackSourceMaterial; };
    ::System::Void set_fallbackSourceMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SET_FALLBACKSOURCEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SET_FALLBACKSOURCEMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isDefaultMaterial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x214CC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDefaultMaterial"; using Fn = Fn_get_isDefaultMaterial; };
    ::System::Boolean get_isDefaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_ISDEFAULTMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_ISDEFAULTMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isDefaultMaterial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x214CC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isDefaultMaterial"; using Fn = Fn_set_isDefaultMaterial; };
    ::System::Void set_isDefaultMaterial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SET_ISDEFAULTMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SET_ISDEFAULTMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_padding = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_padding { static constexpr ::std::uintptr_t rva = 0x214CC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_padding"; using Fn = Fn_get_padding; };
    ::System::Single get_padding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_PADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_PADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_padding = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_padding { static constexpr ::std::uintptr_t rva = 0x214CC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_padding"; using Fn = Fn_set_padding; };
    ::System::Void set_padding(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SET_PADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SET_PADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderer = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderer { static constexpr ::std::uintptr_t rva = 0x214CC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderer"; using Fn = Fn_get_renderer; };
    ::UnityEngine::Renderer* get_renderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_RENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_RENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_meshFilter = ::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshFilter { static constexpr ::std::uintptr_t rva = 0x214CC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshFilter"; using Fn = Fn_get_meshFilter; };
    ::UnityEngine::MeshFilter* get_meshFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_MESHFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_MESHFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x214CC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_mesh { static constexpr ::std::uintptr_t rva = 0x214CC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mesh"; using Fn = Fn_set_mesh; };
    ::System::Void set_mesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SET_MESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SET_MESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textComponent = ::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textComponent { static constexpr ::std::uintptr_t rva = 0x214CC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textComponent"; using Fn = Fn_get_textComponent; };
    ::TMPro::TMP_Text* get_textComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GET_TEXTCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GET_TEXTCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSubTextObject = ::TMPro::TMP_SubMesh* (*)(::TMPro::TextMeshPro*, ::TMPro::MaterialReference, const ::MethodInfo*);
    struct Hook_AddSubTextObject { static constexpr ::std::uintptr_t rva = 0x214CC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubTextObject"; using Fn = Fn_AddSubTextObject; };
    static ::TMPro::TMP_SubMesh* AddSubTextObject(::TMPro::TextMeshPro* a1, ::TMPro::MaterialReference a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_ADDSUBTEXTOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SubMesh* (*)(::TMPro::TextMeshPro*, ::TMPro::MaterialReference, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_ADDSUBTEXTOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x214CCE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x214CCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x214CCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroySelf = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroySelf { static constexpr ::std::uintptr_t rva = 0x214CD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroySelf"; using Fn = Fn_DestroySelf; };
    ::System::Void DestroySelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_DESTROYSELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_DESTROYSELF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetMaterial { static constexpr ::std::uintptr_t rva = 0x214CC0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial; };
    ::UnityEngine::Material* GetMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GETMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateMaterialInstance = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CreateMaterialInstance { static constexpr ::std::uintptr_t rva = 0x214CD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMaterialInstance"; using Fn = Fn_CreateMaterialInstance; };
    ::UnityEngine::Material* CreateMaterialInstance(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_CREATEMATERIALINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_CREATEMATERIALINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSharedMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSharedMaterial { static constexpr ::std::uintptr_t rva = 0x214CD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedMaterial"; using Fn = Fn_GetSharedMaterial; };
    ::UnityEngine::Material* GetSharedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GETSHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GETSHAREDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSharedMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetSharedMaterial { static constexpr ::std::uintptr_t rva = 0x214CC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSharedMaterial"; using Fn = Fn_SetSharedMaterial; };
    ::System::Void SetSharedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SETSHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SETSHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPaddingForMaterial = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetPaddingForMaterial { static constexpr ::std::uintptr_t rva = 0x214CD240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPaddingForMaterial"; using Fn = Fn_GetPaddingForMaterial; };
    ::System::Single GetPaddingForMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_GETPADDINGFORMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_GETPADDINGFORMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMeshPadding = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateMeshPadding { static constexpr ::std::uintptr_t rva = 0x214CD2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshPadding"; using Fn = Fn_UpdateMeshPadding; };
    ::System::Void UpdateMeshPadding(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_UPDATEMESHPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_UPDATEMESHPADDING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVerticesDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetVerticesDirty { static constexpr ::std::uintptr_t rva = 0x214CD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVerticesDirty"; using Fn = Fn_SetVerticesDirty; };
    ::System::Void SetVerticesDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SETVERTICESDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SETVERTICESDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterialDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialDirty { static constexpr ::std::uintptr_t rva = 0x214CD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialDirty"; using Fn = Fn_SetMaterialDirty; };
    ::System::Void SetMaterialDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_SETMATERIALDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_SETMATERIALDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0x214CD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SUBMESH_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SUBMESH_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_SubMesh) == 0x78, "TMP_SubMesh size mismatch");
static_assert(offsetof(TMP_SubMesh, m_fontAsset) == 0x18, "TMP_SubMesh.m_fontAsset offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_spriteAsset) == 0x20, "TMP_SubMesh.m_spriteAsset offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_material) == 0x28, "TMP_SubMesh.m_material offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_sharedMaterial) == 0x30, "TMP_SubMesh.m_sharedMaterial offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_fallbackMaterial) == 0x38, "TMP_SubMesh.m_fallbackMaterial offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_fallbackSourceMaterial) == 0x40, "TMP_SubMesh.m_fallbackSourceMaterial offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_isDefaultMaterial) == 0x48, "TMP_SubMesh.m_isDefaultMaterial offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_padding) == 0x4C, "TMP_SubMesh.m_padding offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_renderer) == 0x50, "TMP_SubMesh.m_renderer offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_meshFilter) == 0x58, "TMP_SubMesh.m_meshFilter offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_mesh) == 0x60, "TMP_SubMesh.m_mesh offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_TextComponent) == 0x68, "TMP_SubMesh.m_TextComponent offset mismatch");
static_assert(offsetof(TMP_SubMesh, m_isRegisteredForEvents) == 0x70, "TMP_SubMesh.m_isRegisteredForEvents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
