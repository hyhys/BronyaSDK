#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/UIVertex.h"

#define UNITYENGINE_UI_RAMPCOLOREXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x216D9610)
#define UNITYENGINE_UI_RAMPCOLOREXT_APPLYVERTEXCOLOR_OFFSET UNITYSDK_OFFSET(0x216B2700)
#define UNITYENGINE_UI_RAMPCOLOREXT_APPLYVERTEXCOLORNOSCALE_OFFSET UNITYSDK_OFFSET(0x216D8300)
#define UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORSIMPLE_OFFSET UNITYSDK_OFFSET(0x216D79B0)
#define UNITYENGINE_UI_RAMPCOLOREXT_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x216D85B0)
#define UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL0_OFFSET UNITYSDK_OFFSET(0x216D3BE0)
#define UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL1_OFFSET UNITYSDK_OFFSET(0x216D4460)
#define UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL2_OFFSET UNITYSDK_OFFSET(0x216D5B30)
#define UNITYENGINE_UI_RAMPCOLOREXT_GETVERTEX_OFFSET UNITYSDK_OFFSET(0x216D92D0)
#define UNITYENGINE_UI_RAMPCOLOREXT_GETCOLOR_G_ROT_3_0_OFFSET UNITYSDK_OFFSET(0x216D9230)
#define UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL2_G_SETCOLOR_6_0_OFFSET UNITYSDK_OFFSET(0x216D9530)

namespace UnityEngine::UI {
namespace offsets {
struct RampColorExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6828u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Indices1 = 0x2D860u;
    static constexpr ::std::uint32_t kStatic_s_Indices0 = 0x2D868u;
    static constexpr ::std::uint32_t kStatic_s_Verts = 0x2D870u;
    static constexpr ::std::uint32_t kStatic_s_Indices2 = 0x2D878u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216D9610u;
    static constexpr ::std::uintptr_t kRva_ApplyVertexColor = 0x216B2700u;
    static constexpr ::std::uintptr_t kRva_ApplyVertexColorNoScale = 0x216D8300u;
    static constexpr ::std::uintptr_t kRva_ApplyColorSimple = 0x216D79B0u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x216D85B0u;
    static constexpr ::std::uintptr_t kRva_ApplyColorImpl0 = 0x216D3BE0u;
    static constexpr ::std::uintptr_t kRva_ApplyColorImpl1 = 0x216D4460u;
    static constexpr ::std::uintptr_t kRva_ApplyColorImpl2 = 0x216D5B30u;
    static constexpr ::std::uintptr_t kRva_GetVertex = 0x216D92D0u;
    static constexpr ::std::uintptr_t kRva_m_GetColor_g_u_rot_3_0 = 0x216D9230u;
    static constexpr ::std::uintptr_t kRva_m_ApplyColorImpl2_g_u_SetColor_6_0 = 0x216D9530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RampColorExt_TypeDefinitionIndex = 6828u;
#pragma pack(push, 1)
class RampColorExt : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::UnityEngine::UI::RampColorExt__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_Indices1() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(RampColorExt_TypeDefinitionIndex, 0x2D860u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_Indices0() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(RampColorExt_TypeDefinitionIndex, 0x2D868u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector2>** StaticGet_s_Verts() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>**>(::Il2CppClass::GetStaticFieldFromIndex(RampColorExt_TypeDefinitionIndex, 0x2D870u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_Indices2() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(RampColorExt_TypeDefinitionIndex, 0x2D878u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216D9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ApplyVertexColor = ::System::Void (*)(::UnityEngine::UI::IRampColor*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::UnityEngine::UI::ColorMode, ::UnityEngine::AdditionalCanvasShaderChannels, const ::MethodInfo*);
    struct Hook_ApplyVertexColor { static constexpr ::std::uintptr_t rva = 0x216B2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyVertexColor"; using Fn = Fn_ApplyVertexColor; };
    static ::System::Void ApplyVertexColor(::UnityEngine::UI::IRampColor* a1, ::UnityEngine::UI::VertexHelper* a2, ::Il2CppObject* a3, ::UnityEngine::UI::ColorMode a4, ::UnityEngine::AdditionalCanvasShaderChannels a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_APPLYVERTEXCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::IRampColor*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::UnityEngine::UI::ColorMode, ::UnityEngine::AdditionalCanvasShaderChannels, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_APPLYVERTEXCOLOR_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ApplyVertexColorNoScale = ::System::Void (*)(::UnityEngine::UI::IRampColor*, ::Il2CppObject*, ::UnityEngine::UI::ColorMode, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyVertexColorNoScale { static constexpr ::std::uintptr_t rva = 0x216D8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyVertexColorNoScale"; using Fn = Fn_ApplyVertexColorNoScale; };
    static ::System::Void ApplyVertexColorNoScale(::UnityEngine::UI::IRampColor* a1, ::Il2CppObject* a2, ::UnityEngine::UI::ColorMode a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_APPLYVERTEXCOLORNOSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::IRampColor*, ::Il2CppObject*, ::UnityEngine::UI::ColorMode, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_APPLYVERTEXCOLORNOSCALE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplyColorSimple = ::System::Void (*)(::UnityEngine::UI::IRampColor*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::UI::ColorMode, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyColorSimple { static constexpr ::std::uintptr_t rva = 0x216D79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyColorSimple"; using Fn = Fn_ApplyColorSimple; };
    static ::System::Void ApplyColorSimple(::UnityEngine::UI::IRampColor* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::UnityEngine::UI::ColorMode a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORSIMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::IRampColor*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::UI::ColorMode, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORSIMPLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetColor = ::UnityEngine::Color32 (*)(::UnityEngine::UI::IRampColor*, ::UnityEngine::Vector2, ::UnityEngine::Rect, ::UnityEngine::UI::ColorMode, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x216D85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    static ::UnityEngine::Color32 GetColor(::UnityEngine::UI::IRampColor* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Rect a3, ::UnityEngine::UI::ColorMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(::UnityEngine::UI::IRampColor*, ::UnityEngine::Vector2, ::UnityEngine::Rect, ::UnityEngine::UI::ColorMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_GETCOLOR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplyColorImpl0 = ::System::Void (*)(::UnityEngine::UI::IRampColor*, ::Il2CppObject*, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyColorImpl0 { static constexpr ::std::uintptr_t rva = 0x216D3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyColorImpl0"; using Fn = Fn_ApplyColorImpl0; };
    static ::System::Void ApplyColorImpl0(::UnityEngine::UI::IRampColor* a1, ::Il2CppObject* a2, ::System::Single a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::IRampColor*, ::Il2CppObject*, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL0_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ApplyColorImpl1 = ::System::Void (*)(::UnityEngine::UI::IRampColor*, ::Il2CppObject*, ::UnityEngine::AdditionalCanvasShaderChannels, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyColorImpl1 { static constexpr ::std::uintptr_t rva = 0x216D4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyColorImpl1"; using Fn = Fn_ApplyColorImpl1; };
    static ::System::Void ApplyColorImpl1(::UnityEngine::UI::IRampColor* a1, ::Il2CppObject* a2, ::UnityEngine::AdditionalCanvasShaderChannels a3, ::UnityEngine::Vector2 a4, ::System::Single a5, ::System::Single a6, ::Il2CppObject* a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::IRampColor*, ::Il2CppObject*, ::UnityEngine::AdditionalCanvasShaderChannels, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL1_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ApplyColorImpl2 = ::System::Void (*)(::UnityEngine::UI::IRampColor*, ::Il2CppObject*, ::UnityEngine::AdditionalCanvasShaderChannels, ::UnityEngine::Vector2, ::System::Boolean, ::System::Single, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyColorImpl2 { static constexpr ::std::uintptr_t rva = 0x216D5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyColorImpl2"; using Fn = Fn_ApplyColorImpl2; };
    static ::System::Void ApplyColorImpl2(::UnityEngine::UI::IRampColor* a1, ::Il2CppObject* a2, ::UnityEngine::AdditionalCanvasShaderChannels a3, ::UnityEngine::Vector2 a4, ::System::Boolean a5, ::System::Single a6, ::System::Single a7, ::Il2CppObject* a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::IRampColor*, ::Il2CppObject*, ::UnityEngine::AdditionalCanvasShaderChannels, ::UnityEngine::Vector2, ::System::Boolean, ::System::Single, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL2_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GetVertex = ::UnityEngine::UIVertex (*)(::UnityEngine::UIVertex*, ::UnityEngine::UIVertex*, ::UnityEngine::AdditionalCanvasShaderChannels, ::System::Single, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_GetVertex { static constexpr ::std::uintptr_t rva = 0x216D92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertex"; using Fn = Fn_GetVertex; };
    static ::UnityEngine::UIVertex GetVertex(::UnityEngine::UIVertex* a1, ::UnityEngine::UIVertex* a2, ::UnityEngine::AdditionalCanvasShaderChannels a3, ::System::Single a4, ::UnityEngine::Color32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_GETVERTEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIVertex (*)(::UnityEngine::UIVertex*, ::UnityEngine::UIVertex*, ::UnityEngine::AdditionalCanvasShaderChannels, ::System::Single, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_GETVERTEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GetColor_g_u_rot_3_0 = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetColor_g_u_rot_3_0 { static constexpr ::std::uintptr_t rva = 0x216D9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetColor>g__rot|3_0"; using Fn = Fn_m_GetColor_g_u_rot_3_0; };
    static ::UnityEngine::Vector2 m_GetColor_g_u_rot_3_0(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_GETCOLOR_G_ROT_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_GETCOLOR_G_ROT_3_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ApplyColorImpl2_g_u_SetColor_6_0 = ::System::Void (*)(::System::Int32, ::UnityEngine::Color32, ::UnityEngine::UI::RampColorExt__u_u_c_u_DisplayClass6_0*, const ::MethodInfo*);
    struct Hook_m_ApplyColorImpl2_g_u_SetColor_6_0 { static constexpr ::std::uintptr_t rva = 0x216D9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyColorImpl2>g__SetColor|6_0"; using Fn = Fn_m_ApplyColorImpl2_g_u_SetColor_6_0; };
    static ::System::Void m_ApplyColorImpl2_g_u_SetColor_6_0(::System::Int32 a1, ::UnityEngine::Color32 a2, ::UnityEngine::UI::RampColorExt__u_u_c_u_DisplayClass6_0* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL2_G_SETCOLOR_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Color32, ::UnityEngine::UI::RampColorExt__u_u_c_u_DisplayClass6_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPCOLOREXT_APPLYCOLORIMPL2_G_SETCOLOR_6_0_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RampColorExt) == 0x10, "RampColorExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
