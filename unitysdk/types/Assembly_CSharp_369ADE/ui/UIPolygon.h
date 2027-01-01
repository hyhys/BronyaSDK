#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define RPG_CLIENT_UIPOLYGON_CTOR_OFFSET UNITYSDK_OFFSET(0xF88F7C0)
#define RPG_CLIENT_UIPOLYGON_CCTOR_OFFSET UNITYSDK_OFFSET(0xF88F9F0)
#define RPG_CLIENT_UIPOLYGON_FORCEMESHUPDATE_OFFSET UNITYSDK_OFFSET(0xF88EA60)
#define RPG_CLIENT_UIPOLYGON_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xF88EB30)
#define RPG_CLIENT_UIPOLYGON_GETPOLYGONRECT_OFFSET UNITYSDK_OFFSET(0xF88F180)
#define RPG_CLIENT_UIPOLYGON_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xF88F390)
#define RPG_CLIENT_UIPOLYGON_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0xF88F640)

namespace RPG::Client {
namespace offsets {
struct UIPolygon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75996u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sprite = 0xF0u;
    static constexpr ::std::size_t kField_StartValue = 0xF8u;
    static constexpr ::std::size_t kField_EndValue = 0xFCu;
    static constexpr ::std::size_t kField_antiAliasing = 0x100u;
    static constexpr ::std::size_t kField_lineRenderer = 0x108u;
    static constexpr ::std::size_t kField_vertexArray = 0x110u;
    static constexpr ::std::size_t kField_projectorOffset = 0x118u;
    static constexpr ::std::size_t kField_projectorArray = 0x128u;
    static constexpr ::std::size_t kField_xmin = 0x130u;
    static constexpr ::std::size_t kField_xmax = 0x134u;
    static constexpr ::std::size_t kField_ymin = 0x138u;
    static constexpr ::std::size_t kField_ymax = 0x13Cu;
    static constexpr ::std::size_t kField_width = 0x140u;
    static constexpr ::std::size_t kField_height = 0x144u;
    static constexpr ::std::uint32_t kStatic_UINormal = 0xF3F0u;
    static constexpr ::std::uint32_t kStatic_UITangent = 0xF3FCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF88F7C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF88F9F0u;
    static constexpr ::std::uintptr_t kRva_ForceMeshUpdate = 0xF88EA60u;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xF88EB30u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_GetPolygonRect = 0xF88F180u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0xF88F390u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_SetProgress = 0xF88F640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPolygon_TypeDefinitionIndex = 75996u;
#pragma pack(push, 1)
class UIPolygon : public ::UnityEngine::UI::MaskableGraphic {
public:
    using VertexAttribute = ::RPG::Client::UIPolygon__VertexAttribute;
    ::UnityEngine::Sprite* sprite; // 0xF0
    ::System::Single StartValue; // 0xF8
    ::System::Single EndValue; // 0xFC
    ::System::Single antiAliasing; // 0x100
    ::std::uint8_t _pad_0x104[0x4];
    ::RPG::Client::UILineRenderer* lineRenderer; // 0x108
    ::Il2CppArray<::RPG::Client::UIPolygon__VertexAttribute>* vertexArray; // 0x110
    ::UnityEngine::Vector4 projectorOffset; // 0x118
    ::Il2CppArray<::RPG::Client::UIPolygon__VertexAttribute>* projectorArray; // 0x128
    ::System::Single xmin; // 0x130
    ::System::Single xmax; // 0x134
    ::System::Single ymin; // 0x138
    ::System::Single ymax; // 0x13C
    ::System::Single width; // 0x140
    ::System::Single height; // 0x144
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_UINormal() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(UIPolygon_TypeDefinitionIndex, 0xF3F0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector4* StaticGet_UITangent() noexcept {
        return reinterpret_cast<::UnityEngine::Vector4*>(::Il2CppClass::GetStaticFieldFromIndex(UIPolygon_TypeDefinitionIndex, 0xF3FCu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF88F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOLYGON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOLYGON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF88F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOLYGON_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOLYGON_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ForceMeshUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceMeshUpdate { static constexpr ::std::uintptr_t rva = 0xF88EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceMeshUpdate"; using Fn = Fn_ForceMeshUpdate; };
    ::System::Void ForceMeshUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOLYGON_FORCEMESHUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOLYGON_FORCEMESHUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xF88EB30u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOLYGON_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOLYGON_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_GetPolygonRect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetPolygonRect { static constexpr ::std::uintptr_t rva = 0xF88F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPolygonRect"; using Fn = Fn_GetPolygonRect; };
    ::System::Void GetPolygonRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOLYGON_GETPOLYGONRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOLYGON_GETPOLYGONRECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0xF88F390u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOLYGON_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOLYGON_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_SetProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetProgress { static constexpr ::std::uintptr_t rva = 0xF88F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgress"; using Fn = Fn_SetProgress; };
    ::System::Void SetProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOLYGON_SETPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOLYGON_SETPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPolygon) == 0x148, "UIPolygon size mismatch");
static_assert(offsetof(UIPolygon, sprite) == 0xF0, "UIPolygon.sprite offset mismatch");
static_assert(offsetof(UIPolygon, StartValue) == 0xF8, "UIPolygon.StartValue offset mismatch");
static_assert(offsetof(UIPolygon, EndValue) == 0xFC, "UIPolygon.EndValue offset mismatch");
static_assert(offsetof(UIPolygon, antiAliasing) == 0x100, "UIPolygon.antiAliasing offset mismatch");
static_assert(offsetof(UIPolygon, lineRenderer) == 0x108, "UIPolygon.lineRenderer offset mismatch");
static_assert(offsetof(UIPolygon, vertexArray) == 0x110, "UIPolygon.vertexArray offset mismatch");
static_assert(offsetof(UIPolygon, projectorOffset) == 0x118, "UIPolygon.projectorOffset offset mismatch");
static_assert(offsetof(UIPolygon, projectorArray) == 0x128, "UIPolygon.projectorArray offset mismatch");
static_assert(offsetof(UIPolygon, xmin) == 0x130, "UIPolygon.xmin offset mismatch");
static_assert(offsetof(UIPolygon, xmax) == 0x134, "UIPolygon.xmax offset mismatch");
static_assert(offsetof(UIPolygon, ymin) == 0x138, "UIPolygon.ymin offset mismatch");
static_assert(offsetof(UIPolygon, ymax) == 0x13C, "UIPolygon.ymax offset mismatch");
static_assert(offsetof(UIPolygon, width) == 0x140, "UIPolygon.width offset mismatch");
static_assert(offsetof(UIPolygon, height) == 0x144, "UIPolygon.height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
