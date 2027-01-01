#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define UNITYENGINE_UI_RAWIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x216D97F0)
#define UNITYENGINE_UI_RAWIMAGE_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x216D9880)
#define UNITYENGINE_UI_RAWIMAGE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x216D9AF0)
#define UNITYENGINE_UI_RAWIMAGE_SET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x216D9B00)
#define UNITYENGINE_UI_RAWIMAGE_GET_UVRECT_OFFSET UNITYSDK_OFFSET(0x216D9BF0)
#define UNITYENGINE_UI_RAWIMAGE_SET_UVRECT_OFFSET UNITYSDK_OFFSET(0x216D9C00)
#define UNITYENGINE_UI_RAWIMAGE_SETNATIVESIZE_OFFSET UNITYSDK_OFFSET(0x216D9C80)
#define UNITYENGINE_UI_RAWIMAGE_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x216DA170)
#define UNITYENGINE_UI_RAWIMAGE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x216DA7A0)

namespace UnityEngine::UI {
namespace offsets {
struct RawImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6830u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Texture = 0xF0u;
    static constexpr ::std::size_t kField_m_UVRect = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216D97F0u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0x216D9880u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_get_texture = 0x216D9AF0u;
    static constexpr ::std::uintptr_t kRva_set_texture = 0x216D9B00u;
    static constexpr ::std::uintptr_t kRva_get_uvRect = 0x216D9BF0u;
    static constexpr ::std::uintptr_t kRva_set_uvRect = 0x216D9C00u;
    static constexpr ::std::uintptr_t kRva_SetNativeSize = 0x216D9C80u;
    static constexpr int kSlot_SetNativeSize = 48;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0x216DA170u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x216DA7A0u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RawImage_TypeDefinitionIndex = 6830u;
#pragma pack(push, 1)
class RawImage : public ::UnityEngine::UI::MaskableGraphic {
public:
    ::UnityEngine::Texture* m_Texture; // 0xF0
    ::UnityEngine::Rect m_UVRect; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216D97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAWIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAWIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0x216D9880u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAWIMAGE_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAWIMAGE_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_texture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_texture { static constexpr ::std::uintptr_t rva = 0x216D9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texture"; using Fn = Fn_get_texture; };
    ::UnityEngine::Texture* get_texture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAWIMAGE_GET_TEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAWIMAGE_GET_TEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_texture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_texture { static constexpr ::std::uintptr_t rva = 0x216D9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_texture"; using Fn = Fn_set_texture; };
    ::System::Void set_texture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAWIMAGE_SET_TEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAWIMAGE_SET_TEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uvRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvRect { static constexpr ::std::uintptr_t rva = 0x216D9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvRect"; using Fn = Fn_get_uvRect; };
    ::UnityEngine::Rect get_uvRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAWIMAGE_GET_UVRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAWIMAGE_GET_UVRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uvRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_uvRect { static constexpr ::std::uintptr_t rva = 0x216D9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uvRect"; using Fn = Fn_set_uvRect; };
    ::System::Void set_uvRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAWIMAGE_SET_UVRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAWIMAGE_SET_UVRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNativeSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNativeSize { static constexpr ::std::uintptr_t rva = 0x216D9C80u; static constexpr int slot = 48; static constexpr ::std::string_view name = "SetNativeSize"; using Fn = Fn_SetNativeSize; };
    ::System::Void SetNativeSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAWIMAGE_SETNATIVESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAWIMAGE_SETNATIVESIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetNativeSize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0x216DA170u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAWIMAGE_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAWIMAGE_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x216DA7A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAWIMAGE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAWIMAGE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RawImage) == 0x108, "RawImage size mismatch");
static_assert(offsetof(RawImage, m_Texture) == 0xF0, "RawImage.m_Texture offset mismatch");
static_assert(offsetof(RawImage, m_UVRect) == 0xF8, "RawImage.m_UVRect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
