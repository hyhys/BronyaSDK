#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_GUISTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21604010)
#define UNITYENGINE_GUISTYLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x216080C0)
#define UNITYENGINE_GUISTYLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21608E80)
#define UNITYENGINE_GUISTYLE_GET_RAWNAME_OFFSET UNITYSDK_OFFSET(0x21607D50)
#define UNITYENGINE_GUISTYLE_SET_RAWNAME_OFFSET UNITYSDK_OFFSET(0x21607D60)
#define UNITYENGINE_GUISTYLE_GET_FONT_OFFSET UNITYSDK_OFFSET(0x215F24F0)
#define UNITYENGINE_GUISTYLE_GET_IMAGEPOSITION_OFFSET UNITYSDK_OFFSET(0x21607D70)
#define UNITYENGINE_GUISTYLE_SET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x21607D80)
#define UNITYENGINE_GUISTYLE_GET_WORDWRAP_OFFSET UNITYSDK_OFFSET(0x21607D90)
#define UNITYENGINE_GUISTYLE_SET_WORDWRAP_OFFSET UNITYSDK_OFFSET(0x21607DA0)
#define UNITYENGINE_GUISTYLE_SET_CLIPPING_OFFSET UNITYSDK_OFFSET(0x21607DB0)
#define UNITYENGINE_GUISTYLE_GET_CONTENTOFFSET_OFFSET UNITYSDK_OFFSET(0x21607DC0)
#define UNITYENGINE_GUISTYLE_SET_CONTENTOFFSET_OFFSET UNITYSDK_OFFSET(0x21607E00)
#define UNITYENGINE_GUISTYLE_GET_FIXEDWIDTH_OFFSET UNITYSDK_OFFSET(0x215F4640)
#define UNITYENGINE_GUISTYLE_GET_FIXEDHEIGHT_OFFSET UNITYSDK_OFFSET(0x215F4650)
#define UNITYENGINE_GUISTYLE_GET_STRETCHWIDTH_OFFSET UNITYSDK_OFFSET(0x215FDE50)
#define UNITYENGINE_GUISTYLE_SET_STRETCHWIDTH_OFFSET UNITYSDK_OFFSET(0x21604050)
#define UNITYENGINE_GUISTYLE_GET_STRETCHHEIGHT_OFFSET UNITYSDK_OFFSET(0x215FDE60)
#define UNITYENGINE_GUISTYLE_SET_STRETCHHEIGHT_OFFSET UNITYSDK_OFFSET(0x216077E0)
#define UNITYENGINE_GUISTYLE_SET_INTERNAL_CLIPOFFSET_OFFSET UNITYSDK_OFFSET(0x21607E30)
#define UNITYENGINE_GUISTYLE_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x21607E60)
#define UNITYENGINE_GUISTYLE_INTERNAL_COPY_OFFSET UNITYSDK_OFFSET(0x21607E70)
#define UNITYENGINE_GUISTYLE_INTERNAL_DESTROY_OFFSET UNITYSDK_OFFSET(0x21607E80)
#define UNITYENGINE_GUISTYLE_GETSTYLESTATEPTR_OFFSET UNITYSDK_OFFSET(0x21607E90)
#define UNITYENGINE_GUISTYLE_GETRECTOFFSETPTR_OFFSET UNITYSDK_OFFSET(0x21607EA0)
#define UNITYENGINE_GUISTYLE_INTERNAL_GETLINEHEIGHT_OFFSET UNITYSDK_OFFSET(0x21607EB0)
#define UNITYENGINE_GUISTYLE_INTERNAL_DRAW_OFFSET UNITYSDK_OFFSET(0x21607EC0)
#define UNITYENGINE_GUISTYLE_INTERNAL_DRAW2_OFFSET UNITYSDK_OFFSET(0x21607EE0)
#define UNITYENGINE_GUISTYLE_INTERNAL_DRAWCURSOR_OFFSET UNITYSDK_OFFSET(0x21607F00)
#define UNITYENGINE_GUISTYLE_INTERNAL_DRAWWITHTEXTSELECTION_OFFSET UNITYSDK_OFFSET(0x21607F20)
#define UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORPIXELPOSITION_OFFSET UNITYSDK_OFFSET(0x21607F40)
#define UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORSTRINGINDEX_OFFSET UNITYSDK_OFFSET(0x21607F80)
#define UNITYENGINE_GUISTYLE_INTERNAL_GETSELECTEDRENDEREDTEXT_OFFSET UNITYSDK_OFFSET(0x21607FB0)
#define UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZE_OFFSET UNITYSDK_OFFSET(0x21607FD0)
#define UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZEWITHCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x21608010)
#define UNITYENGINE_GUISTYLE_INTERNAL_CALCHEIGHT_OFFSET UNITYSDK_OFFSET(0x21608050)
#define UNITYENGINE_GUISTYLE_INTERNAL_CALCMINMAXWIDTH_OFFSET UNITYSDK_OFFSET(0x21608060)
#define UNITYENGINE_GUISTYLE_SETMOUSETOOLTIP_OFFSET UNITYSDK_OFFSET(0x215F4600)
#define UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORFLASHOFFSET_OFFSET UNITYSDK_OFFSET(0x216080B0)
#define UNITYENGINE_GUISTYLE_SETDEFAULTFONT_OFFSET UNITYSDK_OFFSET(0x21604B40)
#define UNITYENGINE_GUISTYLE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21608270)
#define UNITYENGINE_GUISTYLE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x215F5190)
#define UNITYENGINE_GUISTYLE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x21605F80)
#define UNITYENGINE_GUISTYLE_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x216077F0)
#define UNITYENGINE_GUISTYLE_GET_HOVER_OFFSET UNITYSDK_OFFSET(0x21608360)
#define UNITYENGINE_GUISTYLE_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x216083C0)
#define UNITYENGINE_GUISTYLE_GET_ONNORMAL_OFFSET UNITYSDK_OFFSET(0x21608420)
#define UNITYENGINE_GUISTYLE_GET_ONHOVER_OFFSET UNITYSDK_OFFSET(0x21608480)
#define UNITYENGINE_GUISTYLE_GET_ONACTIVE_OFFSET UNITYSDK_OFFSET(0x216084E0)
#define UNITYENGINE_GUISTYLE_GET_MARGIN_OFFSET UNITYSDK_OFFSET(0x215F3F90)
#define UNITYENGINE_GUISTYLE_GET_PADDING_OFFSET UNITYSDK_OFFSET(0x215FF220)
#define UNITYENGINE_GUISTYLE_GET_LINEHEIGHT_OFFSET UNITYSDK_OFFSET(0x21608540)
#define UNITYENGINE_GUISTYLE_DRAW_OFFSET UNITYSDK_OFFSET(0x215F7AC0)
#define UNITYENGINE_GUISTYLE_DRAW_OFFSET_2 UNITYSDK_OFFSET(0x215F4570)
#define UNITYENGINE_GUISTYLE_DRAW_OFFSET_3 UNITYSDK_OFFSET(0x215F6790)
#define UNITYENGINE_GUISTYLE_DRAW_OFFSET_4 UNITYSDK_OFFSET(0x215F1900)
#define UNITYENGINE_GUISTYLE_DRAW_OFFSET_5 UNITYSDK_OFFSET(0x215EF2A0)
#define UNITYENGINE_GUISTYLE_DRAW_OFFSET_6 UNITYSDK_OFFSET(0x21608620)
#define UNITYENGINE_GUISTYLE_DRAWCURSOR_OFFSET UNITYSDK_OFFSET(0x216086F0)
#define UNITYENGINE_GUISTYLE_DRAWWITHTEXTSELECTION_OFFSET UNITYSDK_OFFSET(0x216088C0)
#define UNITYENGINE_GUISTYLE_DRAWWITHTEXTSELECTION_OFFSET_2 UNITYSDK_OFFSET(0x21608B60)
#define UNITYENGINE_GUISTYLE_DRAWWITHTEXTSELECTION_OFFSET_3 UNITYSDK_OFFSET(0x21608CB0)
#define UNITYENGINE_GUISTYLE_GET_NONE_OFFSET UNITYSDK_OFFSET(0x215F6330)
#define UNITYENGINE_GUISTYLE_GETCURSORPIXELPOSITION_OFFSET UNITYSDK_OFFSET(0x21608CF0)
#define UNITYENGINE_GUISTYLE_GETCURSORSTRINGINDEX_OFFSET UNITYSDK_OFFSET(0x21608D30)
#define UNITYENGINE_GUISTYLE_CALCSIZE_OFFSET UNITYSDK_OFFSET(0x215F4B30)
#define UNITYENGINE_GUISTYLE_CALCSIZEWITHCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x21603DD0)
#define UNITYENGINE_GUISTYLE_CALCHEIGHT_OFFSET UNITYSDK_OFFSET(0x21608D60)
#define UNITYENGINE_GUISTYLE_GET_ISHEIGHTDEPENDANTONWIDTH_OFFSET UNITYSDK_OFFSET(0x21603C90)
#define UNITYENGINE_GUISTYLE_CALCMINMAXWIDTH_OFFSET UNITYSDK_OFFSET(0x21608D70)
#define UNITYENGINE_GUISTYLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21608DB0)
#define UNITYENGINE_GUISTYLE_GET_CONTENTOFFSET_INJECTED_OFFSET UNITYSDK_OFFSET(0x21607DF0)
#define UNITYENGINE_GUISTYLE_SET_CONTENTOFFSET_INJECTED_OFFSET UNITYSDK_OFFSET(0x21607E20)
#define UNITYENGINE_GUISTYLE_SET_INTERNAL_CLIPOFFSET_INJECTED_OFFSET UNITYSDK_OFFSET(0x21607E50)
#define UNITYENGINE_GUISTYLE_INTERNAL_DRAW_INJECTED_OFFSET UNITYSDK_OFFSET(0x21607ED0)
#define UNITYENGINE_GUISTYLE_INTERNAL_DRAW2_INJECTED_OFFSET UNITYSDK_OFFSET(0x21607EF0)
#define UNITYENGINE_GUISTYLE_INTERNAL_DRAWCURSOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21607F10)
#define UNITYENGINE_GUISTYLE_INTERNAL_DRAWWITHTEXTSELECTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21607F30)
#define UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORPIXELPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21607F70)
#define UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORSTRINGINDEX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21607FA0)
#define UNITYENGINE_GUISTYLE_INTERNAL_GETSELECTEDRENDEREDTEXT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21607FC0)
#define UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21608000)
#define UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZEWITHCONSTRAINTS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21608040)
#define UNITYENGINE_GUISTYLE_INTERNAL_CALCMINMAXWIDTH_INJECTED_OFFSET UNITYSDK_OFFSET(0x21608090)
#define UNITYENGINE_GUISTYLE_SETMOUSETOOLTIP_INJECTED_OFFSET UNITYSDK_OFFSET(0x216080A0)

namespace UnityEngine {
namespace offsets {
struct GUIStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5200u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_Normal = 0x18u;
    static constexpr ::std::size_t kField_m_Hover = 0x20u;
    static constexpr ::std::size_t kField_m_Active = 0x28u;
    static constexpr ::std::size_t kField_m_Focused = 0x30u;
    static constexpr ::std::size_t kField_m_OnNormal = 0x38u;
    static constexpr ::std::size_t kField_m_OnHover = 0x40u;
    static constexpr ::std::size_t kField_m_OnActive = 0x48u;
    static constexpr ::std::size_t kField_m_OnFocused = 0x50u;
    static constexpr ::std::size_t kField_m_Border = 0x58u;
    static constexpr ::std::size_t kField_m_Padding = 0x60u;
    static constexpr ::std::size_t kField_m_Margin = 0x68u;
    static constexpr ::std::size_t kField_m_Overflow = 0x70u;
    static constexpr ::std::size_t kField_m_Name = 0x78u;
    static constexpr ::std::uint32_t kStatic_s_None = 0xE840u;
    static constexpr ::std::uint32_t kStatic_showKeyboardFocus = 0x5470u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21604010u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x216080C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21608E80u;
    static constexpr ::std::uintptr_t kRva_get_rawName = 0x21607D50u;
    static constexpr ::std::uintptr_t kRva_set_rawName = 0x21607D60u;
    static constexpr ::std::uintptr_t kRva_get_font = 0x215F24F0u;
    static constexpr ::std::uintptr_t kRva_get_imagePosition = 0x21607D70u;
    static constexpr ::std::uintptr_t kRva_set_alignment = 0x21607D80u;
    static constexpr ::std::uintptr_t kRva_get_wordWrap = 0x21607D90u;
    static constexpr ::std::uintptr_t kRva_set_wordWrap = 0x21607DA0u;
    static constexpr ::std::uintptr_t kRva_set_clipping = 0x21607DB0u;
    static constexpr ::std::uintptr_t kRva_get_contentOffset = 0x21607DC0u;
    static constexpr ::std::uintptr_t kRva_set_contentOffset = 0x21607E00u;
    static constexpr ::std::uintptr_t kRva_get_fixedWidth = 0x215F4640u;
    static constexpr ::std::uintptr_t kRva_get_fixedHeight = 0x215F4650u;
    static constexpr ::std::uintptr_t kRva_get_stretchWidth = 0x215FDE50u;
    static constexpr ::std::uintptr_t kRva_set_stretchWidth = 0x21604050u;
    static constexpr ::std::uintptr_t kRva_get_stretchHeight = 0x215FDE60u;
    static constexpr ::std::uintptr_t kRva_set_stretchHeight = 0x216077E0u;
    static constexpr ::std::uintptr_t kRva_set_Internal_clipOffset = 0x21607E30u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x21607E60u;
    static constexpr ::std::uintptr_t kRva_Internal_Copy = 0x21607E70u;
    static constexpr ::std::uintptr_t kRva_Internal_Destroy = 0x21607E80u;
    static constexpr ::std::uintptr_t kRva_GetStyleStatePtr = 0x21607E90u;
    static constexpr ::std::uintptr_t kRva_GetRectOffsetPtr = 0x21607EA0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetLineHeight = 0x21607EB0u;
    static constexpr ::std::uintptr_t kRva_Internal_Draw = 0x21607EC0u;
    static constexpr ::std::uintptr_t kRva_Internal_Draw2 = 0x21607EE0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawCursor = 0x21607F00u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawWithTextSelection = 0x21607F20u;
    static constexpr ::std::uintptr_t kRva_Internal_GetCursorPixelPosition = 0x21607F40u;
    static constexpr ::std::uintptr_t kRva_Internal_GetCursorStringIndex = 0x21607F80u;
    static constexpr ::std::uintptr_t kRva_Internal_GetSelectedRenderedText = 0x21607FB0u;
    static constexpr ::std::uintptr_t kRva_Internal_CalcSize = 0x21607FD0u;
    static constexpr ::std::uintptr_t kRva_Internal_CalcSizeWithConstraints = 0x21608010u;
    static constexpr ::std::uintptr_t kRva_Internal_CalcHeight = 0x21608050u;
    static constexpr ::std::uintptr_t kRva_Internal_CalcMinMaxWidth = 0x21608060u;
    static constexpr ::std::uintptr_t kRva_SetMouseTooltip = 0x215F4600u;
    static constexpr ::std::uintptr_t kRva_Internal_GetCursorFlashOffset = 0x216080B0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultFont = 0x21604B40u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21608270u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_get_name = 0x215F5190u;
    static constexpr ::std::uintptr_t kRva_set_name = 0x21605F80u;
    static constexpr ::std::uintptr_t kRva_get_normal = 0x216077F0u;
    static constexpr ::std::uintptr_t kRva_get_hover = 0x21608360u;
    static constexpr ::std::uintptr_t kRva_get_active = 0x216083C0u;
    static constexpr ::std::uintptr_t kRva_get_onNormal = 0x21608420u;
    static constexpr ::std::uintptr_t kRva_get_onHover = 0x21608480u;
    static constexpr ::std::uintptr_t kRva_get_onActive = 0x216084E0u;
    static constexpr ::std::uintptr_t kRva_get_margin = 0x215F3F90u;
    static constexpr ::std::uintptr_t kRva_get_padding = 0x215FF220u;
    static constexpr ::std::uintptr_t kRva_get_lineHeight = 0x21608540u;
    static constexpr ::std::uintptr_t kRva_Draw = 0x215F7AC0u;
    static constexpr ::std::uintptr_t kRva_Draw_2 = 0x215F4570u;
    static constexpr ::std::uintptr_t kRva_Draw_3 = 0x215F6790u;
    static constexpr ::std::uintptr_t kRva_Draw_4 = 0x215F1900u;
    static constexpr ::std::uintptr_t kRva_Draw_5 = 0x215EF2A0u;
    static constexpr ::std::uintptr_t kRva_Draw_6 = 0x21608620u;
    static constexpr ::std::uintptr_t kRva_DrawCursor = 0x216086F0u;
    static constexpr ::std::uintptr_t kRva_DrawWithTextSelection = 0x216088C0u;
    static constexpr ::std::uintptr_t kRva_DrawWithTextSelection_2 = 0x21608B60u;
    static constexpr ::std::uintptr_t kRva_DrawWithTextSelection_3 = 0x21608CB0u;
    static constexpr ::std::uintptr_t kRva_get_none = 0x215F6330u;
    static constexpr ::std::uintptr_t kRva_GetCursorPixelPosition = 0x21608CF0u;
    static constexpr ::std::uintptr_t kRva_GetCursorStringIndex = 0x21608D30u;
    static constexpr ::std::uintptr_t kRva_CalcSize = 0x215F4B30u;
    static constexpr ::std::uintptr_t kRva_CalcSizeWithConstraints = 0x21603DD0u;
    static constexpr ::std::uintptr_t kRva_CalcHeight = 0x21608D60u;
    static constexpr ::std::uintptr_t kRva_get_isHeightDependantOnWidth = 0x21603C90u;
    static constexpr ::std::uintptr_t kRva_CalcMinMaxWidth = 0x21608D70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21608DB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_contentOffset_Injected = 0x21607DF0u;
    static constexpr ::std::uintptr_t kRva_set_contentOffset_Injected = 0x21607E20u;
    static constexpr ::std::uintptr_t kRva_set_Internal_clipOffset_Injected = 0x21607E50u;
    static constexpr ::std::uintptr_t kRva_Internal_Draw_Injected = 0x21607ED0u;
    static constexpr ::std::uintptr_t kRva_Internal_Draw2_Injected = 0x21607EF0u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawCursor_Injected = 0x21607F10u;
    static constexpr ::std::uintptr_t kRva_Internal_DrawWithTextSelection_Injected = 0x21607F30u;
    static constexpr ::std::uintptr_t kRva_Internal_GetCursorPixelPosition_Injected = 0x21607F70u;
    static constexpr ::std::uintptr_t kRva_Internal_GetCursorStringIndex_Injected = 0x21607FA0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetSelectedRenderedText_Injected = 0x21607FC0u;
    static constexpr ::std::uintptr_t kRva_Internal_CalcSize_Injected = 0x21608000u;
    static constexpr ::std::uintptr_t kRva_Internal_CalcSizeWithConstraints_Injected = 0x21608040u;
    static constexpr ::std::uintptr_t kRva_Internal_CalcMinMaxWidth_Injected = 0x21608090u;
    static constexpr ::std::uintptr_t kRva_SetMouseTooltip_Injected = 0x216080A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIStyle_TypeDefinitionIndex = 5200u;
#pragma pack(push, 1)
class GUIStyle : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
    ::UnityEngine::GUIStyleState* m_Normal; // 0x18
    ::UnityEngine::GUIStyleState* m_Hover; // 0x20
    ::UnityEngine::GUIStyleState* m_Active; // 0x28
    ::UnityEngine::GUIStyleState* m_Focused; // 0x30
    ::UnityEngine::GUIStyleState* m_OnNormal; // 0x38
    ::UnityEngine::GUIStyleState* m_OnHover; // 0x40
    ::UnityEngine::GUIStyleState* m_OnActive; // 0x48
    ::UnityEngine::GUIStyleState* m_OnFocused; // 0x50
    ::UnityEngine::RectOffset* m_Border; // 0x58
    ::UnityEngine::RectOffset* m_Padding; // 0x60
    ::UnityEngine::RectOffset* m_Margin; // 0x68
    ::UnityEngine::RectOffset* m_Overflow; // 0x70
    ::System::String* m_Name; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GUIStyle** StaticGet_s_None() noexcept {
        return reinterpret_cast<::UnityEngine::GUIStyle**>(::Il2CppClass::GetStaticFieldFromIndex(GUIStyle_TypeDefinitionIndex, 0xE840u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_showKeyboardFocus() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GUIStyle_TypeDefinitionIndex, 0x5470u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21604010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x216080C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::GUIStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21608E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_rawName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rawName { static constexpr ::std::uintptr_t rva = 0x21607D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rawName"; using Fn = Fn_get_rawName; };
    ::System::String* get_rawName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_RAWNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_RAWNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rawName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_rawName { static constexpr ::std::uintptr_t rva = 0x21607D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rawName"; using Fn = Fn_set_rawName; };
    ::System::Void set_rawName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_RAWNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_RAWNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_font = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_get_font { static constexpr ::std::uintptr_t rva = 0x215F24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_font"; using Fn = Fn_get_font; };
    ::UnityEngine::Font* get_font(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_FONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_FONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_imagePosition = ::UnityEngine::ImagePosition (*)(void*, const ::MethodInfo*);
    struct Hook_get_imagePosition { static constexpr ::std::uintptr_t rva = 0x21607D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_imagePosition"; using Fn = Fn_get_imagePosition; };
    ::UnityEngine::ImagePosition get_imagePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_IMAGEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ImagePosition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_IMAGEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alignment = ::System::Void (*)(void*, ::UnityEngine::TextAnchor, const ::MethodInfo*);
    struct Hook_set_alignment { static constexpr ::std::uintptr_t rva = 0x21607D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alignment"; using Fn = Fn_set_alignment; };
    ::System::Void set_alignment(::UnityEngine::TextAnchor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_ALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextAnchor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_ALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wordWrap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_wordWrap { static constexpr ::std::uintptr_t rva = 0x21607D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wordWrap"; using Fn = Fn_get_wordWrap; };
    ::System::Boolean get_wordWrap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_WORDWRAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_WORDWRAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wordWrap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_wordWrap { static constexpr ::std::uintptr_t rva = 0x21607DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wordWrap"; using Fn = Fn_set_wordWrap; };
    ::System::Void set_wordWrap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_WORDWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_WORDWRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_clipping = ::System::Void (*)(void*, ::UnityEngine::TextClipping, const ::MethodInfo*);
    struct Hook_set_clipping { static constexpr ::std::uintptr_t rva = 0x21607DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clipping"; using Fn = Fn_set_clipping; };
    ::System::Void set_clipping(::UnityEngine::TextClipping a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_CLIPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextClipping, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_CLIPPING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_contentOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_contentOffset { static constexpr ::std::uintptr_t rva = 0x21607DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_contentOffset"; using Fn = Fn_get_contentOffset; };
    ::UnityEngine::Vector2 get_contentOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_CONTENTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_CONTENTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_contentOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_contentOffset { static constexpr ::std::uintptr_t rva = 0x21607E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_contentOffset"; using Fn = Fn_set_contentOffset; };
    ::System::Void set_contentOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_CONTENTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_CONTENTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fixedWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fixedWidth { static constexpr ::std::uintptr_t rva = 0x215F4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fixedWidth"; using Fn = Fn_get_fixedWidth; };
    ::System::Single get_fixedWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_FIXEDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_FIXEDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fixedHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fixedHeight { static constexpr ::std::uintptr_t rva = 0x215F4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fixedHeight"; using Fn = Fn_get_fixedHeight; };
    ::System::Single get_fixedHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_FIXEDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_FIXEDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_stretchWidth = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_stretchWidth { static constexpr ::std::uintptr_t rva = 0x215FDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stretchWidth"; using Fn = Fn_get_stretchWidth; };
    ::System::Boolean get_stretchWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_STRETCHWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_STRETCHWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stretchWidth = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_stretchWidth { static constexpr ::std::uintptr_t rva = 0x21604050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stretchWidth"; using Fn = Fn_set_stretchWidth; };
    ::System::Void set_stretchWidth(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_STRETCHWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_STRETCHWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stretchHeight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_stretchHeight { static constexpr ::std::uintptr_t rva = 0x215FDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stretchHeight"; using Fn = Fn_get_stretchHeight; };
    ::System::Boolean get_stretchHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_STRETCHHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_STRETCHHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stretchHeight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_stretchHeight { static constexpr ::std::uintptr_t rva = 0x216077E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stretchHeight"; using Fn = Fn_set_stretchHeight; };
    ::System::Void set_stretchHeight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_STRETCHHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_STRETCHHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Internal_clipOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_Internal_clipOffset { static constexpr ::std::uintptr_t rva = 0x21607E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Internal_clipOffset"; using Fn = Fn_set_Internal_clipOffset; };
    ::System::Void set_Internal_clipOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_INTERNAL_CLIPOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_INTERNAL_CLIPOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::IntPtr (*)(::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x21607E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::IntPtr Internal_Create(::UnityEngine::GUIStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_Copy = ::System::IntPtr (*)(::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_Internal_Copy { static constexpr ::std::uintptr_t rva = 0x21607E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Copy"; using Fn = Fn_Internal_Copy; };
    static ::System::IntPtr Internal_Copy(::UnityEngine::GUIStyle* a1, ::UnityEngine::GUIStyle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_COPY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_COPY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Destroy { static constexpr ::std::uintptr_t rva = 0x21607E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Destroy"; using Fn = Fn_Internal_Destroy; };
    static ::System::Void Internal_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStyleStatePtr = ::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStyleStatePtr { static constexpr ::std::uintptr_t rva = 0x21607E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyleStatePtr"; using Fn = Fn_GetStyleStatePtr; };
    ::System::IntPtr GetStyleStatePtr(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GETSTYLESTATEPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GETSTYLESTATEPTR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRectOffsetPtr = ::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRectOffsetPtr { static constexpr ::std::uintptr_t rva = 0x21607EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRectOffsetPtr"; using Fn = Fn_GetRectOffsetPtr; };
    ::System::IntPtr GetRectOffsetPtr(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GETRECTOFFSETPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GETRECTOFFSETPTR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_GetLineHeight = ::System::Single (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_GetLineHeight { static constexpr ::std::uintptr_t rva = 0x21607EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetLineHeight"; using Fn = Fn_Internal_GetLineHeight; };
    static ::System::Single Internal_GetLineHeight(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_GETLINEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_GETLINEHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_Draw = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_Draw { static constexpr ::std::uintptr_t rva = 0x21607EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Draw"; using Fn = Fn_Internal_Draw; };
    ::System::Void Internal_Draw(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_DRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_DRAW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Internal_Draw2 = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_Draw2 { static constexpr ::std::uintptr_t rva = 0x21607EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Draw2"; using Fn = Fn_Internal_Draw2; };
    ::System::Void Internal_Draw2(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_DRAW2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_DRAW2_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_DrawCursor = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_Internal_DrawCursor { static constexpr ::std::uintptr_t rva = 0x21607F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawCursor"; using Fn = Fn_Internal_DrawCursor; };
    ::System::Void Internal_DrawCursor(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::UnityEngine::Color a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_DRAWCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_DRAWCURSOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_DrawWithTextSelection = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_Internal_DrawWithTextSelection { static constexpr ::std::uintptr_t rva = 0x21607F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawWithTextSelection"; using Fn = Fn_Internal_DrawWithTextSelection; };
    ::System::Void Internal_DrawWithTextSelection(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Int32 a8, ::System::Int32 a9, ::UnityEngine::Color a10, ::UnityEngine::Color a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_DRAWWITHTEXTSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_DRAWWITHTEXTSELECTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_Internal_GetCursorPixelPosition = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_GetCursorPixelPosition { static constexpr ::std::uintptr_t rva = 0x21607F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetCursorPixelPosition"; using Fn = Fn_Internal_GetCursorPixelPosition; };
    ::UnityEngine::Vector2 Internal_GetCursorPixelPosition(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORPIXELPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORPIXELPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_GetCursorStringIndex = ::System::Int32 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Internal_GetCursorStringIndex { static constexpr ::std::uintptr_t rva = 0x21607F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetCursorStringIndex"; using Fn = Fn_Internal_GetCursorStringIndex; };
    ::System::Int32 Internal_GetCursorStringIndex(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORSTRINGINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORSTRINGINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_GetSelectedRenderedText = ::System::String* (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_GetSelectedRenderedText { static constexpr ::std::uintptr_t rva = 0x21607FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetSelectedRenderedText"; using Fn = Fn_Internal_GetSelectedRenderedText; };
    ::System::String* Internal_GetSelectedRenderedText(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_GETSELECTEDRENDEREDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_GETSELECTEDRENDEREDTEXT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_CalcSize = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GUIContent*, const ::MethodInfo*);
    struct Hook_Internal_CalcSize { static constexpr ::std::uintptr_t rva = 0x21607FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CalcSize"; using Fn = Fn_Internal_CalcSize; };
    ::UnityEngine::Vector2 Internal_CalcSize(::UnityEngine::GUIContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GUIContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_CalcSizeWithConstraints = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Internal_CalcSizeWithConstraints { static constexpr ::std::uintptr_t rva = 0x21608010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CalcSizeWithConstraints"; using Fn = Fn_Internal_CalcSizeWithConstraints; };
    ::UnityEngine::Vector2 Internal_CalcSizeWithConstraints(::UnityEngine::GUIContent* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZEWITHCONSTRAINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZEWITHCONSTRAINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Internal_CalcHeight = ::System::Single (*)(void*, ::UnityEngine::GUIContent*, ::System::Single, const ::MethodInfo*);
    struct Hook_Internal_CalcHeight { static constexpr ::std::uintptr_t rva = 0x21608050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CalcHeight"; using Fn = Fn_Internal_CalcHeight; };
    ::System::Single Internal_CalcHeight(::UnityEngine::GUIContent* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_CALCHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::GUIContent*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_CALCHEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Internal_CalcMinMaxWidth = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GUIContent*, const ::MethodInfo*);
    struct Hook_Internal_CalcMinMaxWidth { static constexpr ::std::uintptr_t rva = 0x21608060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CalcMinMaxWidth"; using Fn = Fn_Internal_CalcMinMaxWidth; };
    ::UnityEngine::Vector2 Internal_CalcMinMaxWidth(::UnityEngine::GUIContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_CALCMINMAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GUIContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_CALCMINMAXWIDTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMouseTooltip = ::System::Void (*)(::System::String*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_SetMouseTooltip { static constexpr ::std::uintptr_t rva = 0x215F4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMouseTooltip"; using Fn = Fn_SetMouseTooltip; };
    static ::System::Void SetMouseTooltip(::System::String* a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SETMOUSETOOLTIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SETMOUSETOOLTIP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_GetCursorFlashOffset = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_Internal_GetCursorFlashOffset { static constexpr ::std::uintptr_t rva = 0x216080B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetCursorFlashOffset"; using Fn = Fn_Internal_GetCursorFlashOffset; };
    static ::System::Single Internal_GetCursorFlashOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORFLASHOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORFLASHOFFSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetDefaultFont = ::System::Void (*)(::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_SetDefaultFont { static constexpr ::std::uintptr_t rva = 0x21604B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultFont"; using Fn = Fn_SetDefaultFont; };
    static ::System::Void SetDefaultFont(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SETDEFAULTFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SETDEFAULTFONT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21608270u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x215F5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_name { static constexpr ::std::uintptr_t rva = 0x21605F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_name"; using Fn = Fn_set_name; };
    ::System::Void set_name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normal = ::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_normal { static constexpr ::std::uintptr_t rva = 0x216077F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normal"; using Fn = Fn_get_normal; };
    ::UnityEngine::GUIStyleState* get_normal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_NORMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_NORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hover = ::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_hover { static constexpr ::std::uintptr_t rva = 0x21608360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hover"; using Fn = Fn_get_hover; };
    ::UnityEngine::GUIStyleState* get_hover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_HOVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_HOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_active = ::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_active { static constexpr ::std::uintptr_t rva = 0x216083C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_active"; using Fn = Fn_get_active; };
    ::UnityEngine::GUIStyleState* get_active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_ACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_onNormal = ::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onNormal { static constexpr ::std::uintptr_t rva = 0x21608420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onNormal"; using Fn = Fn_get_onNormal; };
    ::UnityEngine::GUIStyleState* get_onNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_ONNORMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_ONNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_onHover = ::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onHover { static constexpr ::std::uintptr_t rva = 0x21608480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onHover"; using Fn = Fn_get_onHover; };
    ::UnityEngine::GUIStyleState* get_onHover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_ONHOVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_ONHOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_onActive = ::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onActive { static constexpr ::std::uintptr_t rva = 0x216084E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onActive"; using Fn = Fn_get_onActive; };
    ::UnityEngine::GUIStyleState* get_onActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_ONACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIStyleState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_ONACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_margin = ::UnityEngine::RectOffset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_margin { static constexpr ::std::uintptr_t rva = 0x215F3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_margin"; using Fn = Fn_get_margin; };
    ::UnityEngine::RectOffset* get_margin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_MARGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectOffset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_MARGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_padding = ::UnityEngine::RectOffset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_padding { static constexpr ::std::uintptr_t rva = 0x215FF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_padding"; using Fn = Fn_get_padding; };
    ::UnityEngine::RectOffset* get_padding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_PADDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectOffset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_PADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lineHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineHeight { static constexpr ::std::uintptr_t rva = 0x21608540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineHeight"; using Fn = Fn_get_lineHeight; };
    ::System::Single get_lineHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_LINEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_LINEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Draw = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Draw { static constexpr ::std::uintptr_t rva = 0x215F7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Draw"; using Fn = Fn_Draw; };
    ::System::Void Draw(::UnityEngine::Rect a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_DRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_DRAW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Draw_2 = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Draw_2 { static constexpr ::std::uintptr_t rva = 0x215F4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Draw"; using Fn = Fn_Draw_2; };
    ::System::Void Draw_2(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_DRAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_DRAW_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Draw_3 = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Draw_3 { static constexpr ::std::uintptr_t rva = 0x215F6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Draw"; using Fn = Fn_Draw_3; };
    ::System::Void Draw_3(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_DRAW_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_DRAW_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Draw_4 = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Draw_4 { static constexpr ::std::uintptr_t rva = 0x215F1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Draw"; using Fn = Fn_Draw_4; };
    ::System::Void Draw_4(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_DRAW_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_DRAW_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Draw_5 = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Draw_5 { static constexpr ::std::uintptr_t rva = 0x215EF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Draw"; using Fn = Fn_Draw_5; };
    ::System::Void Draw_5(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_DRAW_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_DRAW_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Draw_6 = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Draw_6 { static constexpr ::std::uintptr_t rva = 0x21608620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Draw"; using Fn = Fn_Draw_6; };
    ::System::Void Draw_6(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_DRAW_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_DRAW_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DrawCursor = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawCursor { static constexpr ::std::uintptr_t rva = 0x216086F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawCursor"; using Fn = Fn_DrawCursor; };
    ::System::Void DrawCursor(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_DRAWCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_DRAWCURSOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawWithTextSelection = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_DrawWithTextSelection { static constexpr ::std::uintptr_t rva = 0x216088C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWithTextSelection"; using Fn = Fn_DrawWithTextSelection; };
    ::System::Void DrawWithTextSelection(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::UnityEngine::Color a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_DRAWWITHTEXTSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_DRAWWITHTEXTSELECTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawWithTextSelection_2 = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawWithTextSelection_2 { static constexpr ::std::uintptr_t rva = 0x21608B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWithTextSelection"; using Fn = Fn_DrawWithTextSelection_2; };
    ::System::Void DrawWithTextSelection_2(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_DRAWWITHTEXTSELECTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_DRAWWITHTEXTSELECTION_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawWithTextSelection_3 = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawWithTextSelection_3 { static constexpr ::std::uintptr_t rva = 0x21608CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWithTextSelection"; using Fn = Fn_DrawWithTextSelection_3; };
    ::System::Void DrawWithTextSelection_3(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_DRAWWITHTEXTSELECTION_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_DRAWWITHTEXTSELECTION_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_none = ::UnityEngine::GUIStyle* (*)(const ::MethodInfo*);
    struct Hook_get_none { static constexpr ::std::uintptr_t rva = 0x215F6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_none"; using Fn = Fn_get_none; };
    static ::UnityEngine::GUIStyle* get_none(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_NONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIStyle* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_NONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCursorPixelPosition = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCursorPixelPosition { static constexpr ::std::uintptr_t rva = 0x21608CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCursorPixelPosition"; using Fn = Fn_GetCursorPixelPosition; };
    ::UnityEngine::Vector2 GetCursorPixelPosition(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GETCURSORPIXELPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GETCURSORPIXELPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCursorStringIndex = ::System::Int32 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetCursorStringIndex { static constexpr ::std::uintptr_t rva = 0x21608D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCursorStringIndex"; using Fn = Fn_GetCursorStringIndex; };
    ::System::Int32 GetCursorStringIndex(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GETCURSORSTRINGINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GETCURSORSTRINGINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CalcSize = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GUIContent*, const ::MethodInfo*);
    struct Hook_CalcSize { static constexpr ::std::uintptr_t rva = 0x215F4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcSize"; using Fn = Fn_CalcSize; };
    ::UnityEngine::Vector2 CalcSize(::UnityEngine::GUIContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_CALCSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GUIContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_CALCSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcSizeWithConstraints = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CalcSizeWithConstraints { static constexpr ::std::uintptr_t rva = 0x21603DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcSizeWithConstraints"; using Fn = Fn_CalcSizeWithConstraints; };
    ::UnityEngine::Vector2 CalcSizeWithConstraints(::UnityEngine::GUIContent* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_CALCSIZEWITHCONSTRAINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_CALCSIZEWITHCONSTRAINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CalcHeight = ::System::Single (*)(void*, ::UnityEngine::GUIContent*, ::System::Single, const ::MethodInfo*);
    struct Hook_CalcHeight { static constexpr ::std::uintptr_t rva = 0x21608D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcHeight"; using Fn = Fn_CalcHeight; };
    ::System::Single CalcHeight(::UnityEngine::GUIContent* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_CALCHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::GUIContent*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_CALCHEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_isHeightDependantOnWidth = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isHeightDependantOnWidth { static constexpr ::std::uintptr_t rva = 0x21603C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isHeightDependantOnWidth"; using Fn = Fn_get_isHeightDependantOnWidth; };
    ::System::Boolean get_isHeightDependantOnWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_ISHEIGHTDEPENDANTONWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_ISHEIGHTDEPENDANTONWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalcMinMaxWidth = ::System::Void (*)(void*, ::UnityEngine::GUIContent*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_CalcMinMaxWidth { static constexpr ::std::uintptr_t rva = 0x21608D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcMinMaxWidth"; using Fn = Fn_CalcMinMaxWidth; };
    ::System::Void CalcMinMaxWidth(::UnityEngine::GUIContent* a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_CALCMINMAXWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIContent*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_CALCMINMAXWIDTH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21608DB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_contentOffset_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_contentOffset_Injected { static constexpr ::std::uintptr_t rva = 0x21607DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_contentOffset_Injected"; using Fn = Fn_get_contentOffset_Injected; };
    ::System::Void get_contentOffset_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_GET_CONTENTOFFSET_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_GET_CONTENTOFFSET_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_contentOffset_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_contentOffset_Injected { static constexpr ::std::uintptr_t rva = 0x21607E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_contentOffset_Injected"; using Fn = Fn_set_contentOffset_Injected; };
    ::System::Void set_contentOffset_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_CONTENTOFFSET_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_CONTENTOFFSET_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Internal_clipOffset_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_Internal_clipOffset_Injected { static constexpr ::std::uintptr_t rva = 0x21607E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Internal_clipOffset_Injected"; using Fn = Fn_set_Internal_clipOffset_Injected; };
    ::System::Void set_Internal_clipOffset_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SET_INTERNAL_CLIPOFFSET_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SET_INTERNAL_CLIPOFFSET_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_Draw_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_Draw_Injected { static constexpr ::std::uintptr_t rva = 0x21607ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Draw_Injected"; using Fn = Fn_Internal_Draw_Injected; };
    ::System::Void Internal_Draw_Injected(::UnityEngine::Rect* a1, ::UnityEngine::GUIContent* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_DRAW_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_DRAW_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Internal_Draw2_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_Draw2_Injected { static constexpr ::std::uintptr_t rva = 0x21607EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Draw2_Injected"; using Fn = Fn_Internal_Draw2_Injected; };
    ::System::Void Internal_Draw2_Injected(::UnityEngine::Rect* a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_DRAW2_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_DRAW2_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_DrawCursor_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_Internal_DrawCursor_Injected { static constexpr ::std::uintptr_t rva = 0x21607F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawCursor_Injected"; using Fn = Fn_Internal_DrawCursor_Injected; };
    ::System::Void Internal_DrawCursor_Injected(::UnityEngine::Rect* a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::UnityEngine::Color* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_DRAWCURSOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_DRAWCURSOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_DrawWithTextSelection_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_Internal_DrawWithTextSelection_Injected { static constexpr ::std::uintptr_t rva = 0x21607F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DrawWithTextSelection_Injected"; using Fn = Fn_Internal_DrawWithTextSelection_Injected; };
    ::System::Void Internal_DrawWithTextSelection_Injected(::UnityEngine::Rect* a1, ::UnityEngine::GUIContent* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Int32 a8, ::System::Int32 a9, ::UnityEngine::Color* a10, ::UnityEngine::Color* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_DRAWWITHTEXTSELECTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_DRAWWITHTEXTSELECTION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_Internal_GetCursorPixelPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_Internal_GetCursorPixelPosition_Injected { static constexpr ::std::uintptr_t rva = 0x21607F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetCursorPixelPosition_Injected"; using Fn = Fn_Internal_GetCursorPixelPosition_Injected; };
    ::System::Void Internal_GetCursorPixelPosition_Injected(::UnityEngine::Rect* a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::UnityEngine::Vector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORPIXELPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORPIXELPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_GetCursorStringIndex_Injected = ::System::Int32 (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_Internal_GetCursorStringIndex_Injected { static constexpr ::std::uintptr_t rva = 0x21607FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetCursorStringIndex_Injected"; using Fn = Fn_Internal_GetCursorStringIndex_Injected; };
    ::System::Int32 Internal_GetCursorStringIndex_Injected(::UnityEngine::Rect* a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORSTRINGINDEX_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_GETCURSORSTRINGINDEX_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_GetSelectedRenderedText_Injected = ::System::String* (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_GetSelectedRenderedText_Injected { static constexpr ::std::uintptr_t rva = 0x21607FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetSelectedRenderedText_Injected"; using Fn = Fn_Internal_GetSelectedRenderedText_Injected; };
    ::System::String* Internal_GetSelectedRenderedText_Injected(::UnityEngine::Rect* a1, ::UnityEngine::GUIContent* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_GETSELECTEDRENDEREDTEXT_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::GUIContent*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_GETSELECTEDRENDEREDTEXT_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_CalcSize_Injected = ::System::Void (*)(void*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_Internal_CalcSize_Injected { static constexpr ::std::uintptr_t rva = 0x21608000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CalcSize_Injected"; using Fn = Fn_Internal_CalcSize_Injected; };
    ::System::Void Internal_CalcSize_Injected(::UnityEngine::GUIContent* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Internal_CalcSizeWithConstraints_Injected = ::System::Void (*)(void*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_Internal_CalcSizeWithConstraints_Injected { static constexpr ::std::uintptr_t rva = 0x21608040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CalcSizeWithConstraints_Injected"; using Fn = Fn_Internal_CalcSizeWithConstraints_Injected; };
    ::System::Void Internal_CalcSizeWithConstraints_Injected(::UnityEngine::GUIContent* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZEWITHCONSTRAINTS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_CALCSIZEWITHCONSTRAINTS_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_CalcMinMaxWidth_Injected = ::System::Void (*)(void*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_Internal_CalcMinMaxWidth_Injected { static constexpr ::std::uintptr_t rva = 0x21608090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CalcMinMaxWidth_Injected"; using Fn = Fn_Internal_CalcMinMaxWidth_Injected; };
    ::System::Void Internal_CalcMinMaxWidth_Injected(::UnityEngine::GUIContent* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_INTERNAL_CALCMINMAXWIDTH_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIContent*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_INTERNAL_CALCMINMAXWIDTH_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMouseTooltip_Injected = ::System::Void (*)(::System::String*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_SetMouseTooltip_Injected { static constexpr ::std::uintptr_t rva = 0x216080A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMouseTooltip_Injected"; using Fn = Fn_SetMouseTooltip_Injected; };
    static ::System::Void SetMouseTooltip_Injected(::System::String* a1, ::UnityEngine::Rect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLE_SETMOUSETOOLTIP_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLE_SETMOUSETOOLTIP_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIStyle) == 0x80, "GUIStyle size mismatch");
static_assert(offsetof(GUIStyle, m_Ptr) == 0x10, "GUIStyle.m_Ptr offset mismatch");
static_assert(offsetof(GUIStyle, m_Normal) == 0x18, "GUIStyle.m_Normal offset mismatch");
static_assert(offsetof(GUIStyle, m_Hover) == 0x20, "GUIStyle.m_Hover offset mismatch");
static_assert(offsetof(GUIStyle, m_Active) == 0x28, "GUIStyle.m_Active offset mismatch");
static_assert(offsetof(GUIStyle, m_Focused) == 0x30, "GUIStyle.m_Focused offset mismatch");
static_assert(offsetof(GUIStyle, m_OnNormal) == 0x38, "GUIStyle.m_OnNormal offset mismatch");
static_assert(offsetof(GUIStyle, m_OnHover) == 0x40, "GUIStyle.m_OnHover offset mismatch");
static_assert(offsetof(GUIStyle, m_OnActive) == 0x48, "GUIStyle.m_OnActive offset mismatch");
static_assert(offsetof(GUIStyle, m_OnFocused) == 0x50, "GUIStyle.m_OnFocused offset mismatch");
static_assert(offsetof(GUIStyle, m_Border) == 0x58, "GUIStyle.m_Border offset mismatch");
static_assert(offsetof(GUIStyle, m_Padding) == 0x60, "GUIStyle.m_Padding offset mismatch");
static_assert(offsetof(GUIStyle, m_Margin) == 0x68, "GUIStyle.m_Margin offset mismatch");
static_assert(offsetof(GUIStyle, m_Overflow) == 0x70, "GUIStyle.m_Overflow offset mismatch");
static_assert(offsetof(GUIStyle, m_Name) == 0x78, "GUIStyle.m_Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
