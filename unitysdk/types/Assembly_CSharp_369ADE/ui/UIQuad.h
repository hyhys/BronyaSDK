#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIQuad__VertexAttribute.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define RPG_CLIENT_UIQUAD_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A15B0)
#define RPG_CLIENT_UIQUAD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8A1810)
#define RPG_CLIENT_UIQUAD_FORCEMESHUPDATE_OFFSET UNITYSDK_OFFSET(0xF8A0450)
#define RPG_CLIENT_UIQUAD_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xF8A0520)
#define RPG_CLIENT_UIQUAD_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xF8A1180)
#define RPG_CLIENT_UIQUAD_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0xF8A1430)

namespace RPG::Client {
namespace offsets {
struct UIQuad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76012u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sprite = 0xF0u;
    static constexpr ::std::size_t kField_StartValue = 0xF8u;
    static constexpr ::std::size_t kField_EndValue = 0xFCu;
    static constexpr ::std::size_t kField_antiAliasing = 0x100u;
    static constexpr ::std::size_t kField_anchorAttribute = 0x104u;
    static constexpr ::std::size_t kField_vertexArray = 0x128u;
    static constexpr ::std::uint32_t kStatic_UINormal = 0xC880u;
    static constexpr ::std::uint32_t kStatic_UITangent = 0xC88Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8A15B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8A1810u;
    static constexpr ::std::uintptr_t kRva_ForceMeshUpdate = 0xF8A0450u;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xF8A0520u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0xF8A1180u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_SetProgress = 0xF8A1430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIQuad_TypeDefinitionIndex = 76012u;
#pragma pack(push, 1)
class UIQuad : public ::UnityEngine::UI::MaskableGraphic {
public:
    using VertexAttribute = ::RPG::Client::UIQuad__VertexAttribute;
    ::UnityEngine::Sprite* sprite; // 0xF0
    ::System::Single StartValue; // 0xF8
    ::System::Single EndValue; // 0xFC
    ::System::Single antiAliasing; // 0x100
    ::RPG::Client::UIQuad__VertexAttribute anchorAttribute; // 0x104
    ::std::uint8_t _pad_0x124[0x4];
    ::Il2CppArray<::RPG::Client::UIQuad__VertexAttribute>* vertexArray; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_UINormal() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(UIQuad_TypeDefinitionIndex, 0xC880u));
    }
    [[nodiscard]] static ::UnityEngine::Vector4* StaticGet_UITangent() noexcept {
        return reinterpret_cast<::UnityEngine::Vector4*>(::Il2CppClass::GetStaticFieldFromIndex(UIQuad_TypeDefinitionIndex, 0xC88Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8A15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIQUAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIQUAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8A1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIQUAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIQUAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ForceMeshUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceMeshUpdate { static constexpr ::std::uintptr_t rva = 0xF8A0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceMeshUpdate"; using Fn = Fn_ForceMeshUpdate; };
    ::System::Void ForceMeshUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIQUAD_FORCEMESHUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIQUAD_FORCEMESHUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xF8A0520u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIQUAD_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIQUAD_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0xF8A1180u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIQUAD_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIQUAD_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_SetProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetProgress { static constexpr ::std::uintptr_t rva = 0xF8A1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgress"; using Fn = Fn_SetProgress; };
    ::System::Void SetProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIQUAD_SETPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIQUAD_SETPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIQuad) == 0x130, "UIQuad size mismatch");
static_assert(offsetof(UIQuad, sprite) == 0xF0, "UIQuad.sprite offset mismatch");
static_assert(offsetof(UIQuad, StartValue) == 0xF8, "UIQuad.StartValue offset mismatch");
static_assert(offsetof(UIQuad, EndValue) == 0xFC, "UIQuad.EndValue offset mismatch");
static_assert(offsetof(UIQuad, antiAliasing) == 0x100, "UIQuad.antiAliasing offset mismatch");
static_assert(offsetof(UIQuad, anchorAttribute) == 0x104, "UIQuad.anchorAttribute offset mismatch");
static_assert(offsetof(UIQuad, vertexArray) == 0x128, "UIQuad.vertexArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
