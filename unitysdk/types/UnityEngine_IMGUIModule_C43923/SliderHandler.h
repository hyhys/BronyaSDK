#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define UNITYENGINE_SLIDERHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x3F1AB60)
#define UNITYENGINE_SLIDERHANDLER_HANDLE_OFFSET UNITYSDK_OFFSET(0x3F1ABB0)
#define UNITYENGINE_SLIDERHANDLER_ONMOUSEDOWN_OFFSET UNITYSDK_OFFSET(0x3F1ABC0)
#define UNITYENGINE_SLIDERHANDLER_ONMOUSEDRAG_OFFSET UNITYSDK_OFFSET(0x3F1ABD0)
#define UNITYENGINE_SLIDERHANDLER_ONMOUSEUP_OFFSET UNITYSDK_OFFSET(0x3F1ABE0)
#define UNITYENGINE_SLIDERHANDLER_ONREPAINT_OFFSET UNITYSDK_OFFSET(0x3F1AC30)
#define UNITYENGINE_SLIDERHANDLER_CURRENTEVENTTYPE_OFFSET UNITYSDK_OFFSET(0x3F1AC40)
#define UNITYENGINE_SLIDERHANDLER_CURRENTSCROLLTROUGHSIDE_OFFSET UNITYSDK_OFFSET(0x3F1AC80)
#define UNITYENGINE_SLIDERHANDLER_ISEMPTYSLIDER_OFFSET UNITYSDK_OFFSET(0x3F1AC90)
#define UNITYENGINE_SLIDERHANDLER_SUPPORTSPAGEMOVEMENTS_OFFSET UNITYSDK_OFFSET(0x3F1ACB0)
#define UNITYENGINE_SLIDERHANDLER_PAGEMOVEMENTVALUE_OFFSET UNITYSDK_OFFSET(0x3F1AD20)
#define UNITYENGINE_SLIDERHANDLER_PAGEUPMOVEMENTBOUND_OFFSET UNITYSDK_OFFSET(0x3F1AD30)
#define UNITYENGINE_SLIDERHANDLER_CURRENTEVENT_OFFSET UNITYSDK_OFFSET(0x3F1ADA0)
#define UNITYENGINE_SLIDERHANDLER_VALUEFORCURRENTMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x3F1ADB0)
#define UNITYENGINE_SLIDERHANDLER_CLAMP_OFFSET UNITYSDK_OFFSET(0x3F1ADC0)
#define UNITYENGINE_SLIDERHANDLER_THUMBSELECTIONRECT_OFFSET UNITYSDK_OFFSET(0x3F1ADF0)
#define UNITYENGINE_SLIDERHANDLER_STARTDRAGGINGWITHVALUE_OFFSET UNITYSDK_OFFSET(0x3F1AE40)
#define UNITYENGINE_SLIDERHANDLER_SLIDERSTATE_OFFSET UNITYSDK_OFFSET(0x3F1AF00)
#define UNITYENGINE_SLIDERHANDLER_THUMBEXTRECT_OFFSET UNITYSDK_OFFSET(0x3F1AF10)
#define UNITYENGINE_SLIDERHANDLER_THUMBRECT_OFFSET UNITYSDK_OFFSET(0x3F1ADF0)
#define UNITYENGINE_SLIDERHANDLER_VERTICALTHUMBRECT_OFFSET UNITYSDK_OFFSET(0x3F1AF30)
#define UNITYENGINE_SLIDERHANDLER_HORIZONTALTHUMBRECT_OFFSET UNITYSDK_OFFSET(0x3F1AF50)
#define UNITYENGINE_SLIDERHANDLER_CLAMPEDCURRENTVALUE_OFFSET UNITYSDK_OFFSET(0x3F1AF70)
#define UNITYENGINE_SLIDERHANDLER_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x3F1AFA0)
#define UNITYENGINE_SLIDERHANDLER_VALUESPERPIXEL_OFFSET UNITYSDK_OFFSET(0x3F1B020)
#define UNITYENGINE_SLIDERHANDLER_THUMBSIZE_OFFSET UNITYSDK_OFFSET(0x3F1B030)
#define UNITYENGINE_SLIDERHANDLER_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x3F1B040)
#define UNITYENGINE_SLIDERHANDLER_MINVALUE_OFFSET UNITYSDK_OFFSET(0x3F1B050)

namespace UnityEngine {
namespace offsets {
struct SliderHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5214u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_currentValue = 0x10u;
    static constexpr ::std::size_t kField_size = 0x14u;
    static constexpr ::std::size_t kField_start = 0x18u;
    static constexpr ::std::size_t kField_end = 0x1Cu;
    static constexpr ::std::size_t kField_slider = 0x20u;
    static constexpr ::std::size_t kField_thumb = 0x28u;
    static constexpr ::std::size_t kField_thumbExtent = 0x30u;
    static constexpr ::std::size_t kField_horiz = 0x38u;
    static constexpr ::std::size_t kField_id = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F1AB60u;
    static constexpr ::std::uintptr_t kRva_Handle = 0x3F1ABB0u;
    static constexpr ::std::uintptr_t kRva_OnMouseDown = 0x3F1ABC0u;
    static constexpr ::std::uintptr_t kRva_OnMouseDrag = 0x3F1ABD0u;
    static constexpr ::std::uintptr_t kRva_OnMouseUp = 0x3F1ABE0u;
    static constexpr ::std::uintptr_t kRva_OnRepaint = 0x3F1AC30u;
    static constexpr ::std::uintptr_t kRva_CurrentEventType = 0x3F1AC40u;
    static constexpr ::std::uintptr_t kRva_CurrentScrollTroughSide = 0x3F1AC80u;
    static constexpr ::std::uintptr_t kRva_IsEmptySlider = 0x3F1AC90u;
    static constexpr ::std::uintptr_t kRva_SupportsPageMovements = 0x3F1ACB0u;
    static constexpr ::std::uintptr_t kRva_PageMovementValue = 0x3F1AD20u;
    static constexpr ::std::uintptr_t kRva_PageUpMovementBound = 0x3F1AD30u;
    static constexpr ::std::uintptr_t kRva_CurrentEvent = 0x3F1ADA0u;
    static constexpr ::std::uintptr_t kRva_ValueForCurrentMousePosition = 0x3F1ADB0u;
    static constexpr ::std::uintptr_t kRva_Clamp = 0x3F1ADC0u;
    static constexpr ::std::uintptr_t kRva_ThumbSelectionRect = 0x3F1ADF0u;
    static constexpr ::std::uintptr_t kRva_StartDraggingWithValue = 0x3F1AE40u;
    static constexpr ::std::uintptr_t kRva_SliderState = 0x3F1AF00u;
    static constexpr ::std::uintptr_t kRva_ThumbExtRect = 0x3F1AF10u;
    static constexpr ::std::uintptr_t kRva_ThumbRect = 0x3F1ADF0u;
    static constexpr ::std::uintptr_t kRva_VerticalThumbRect = 0x3F1AF30u;
    static constexpr ::std::uintptr_t kRva_HorizontalThumbRect = 0x3F1AF50u;
    static constexpr ::std::uintptr_t kRva_ClampedCurrentValue = 0x3F1AF70u;
    static constexpr ::std::uintptr_t kRva_MousePosition = 0x3F1AFA0u;
    static constexpr ::std::uintptr_t kRva_ValuesPerPixel = 0x3F1B020u;
    static constexpr ::std::uintptr_t kRva_ThumbSize = 0x3F1B030u;
    static constexpr ::std::uintptr_t kRva_MaxValue = 0x3F1B040u;
    static constexpr ::std::uintptr_t kRva_MinValue = 0x3F1B050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SliderHandler_TypeDefinitionIndex = 5214u;
#pragma pack(push, 1)
struct SliderHandler {
    ::UnityEngine::Rect position; // 0x0
    ::System::Single currentValue; // 0x10
    ::System::Single size; // 0x14
    ::System::Single start; // 0x18
    ::System::Single end; // 0x1C
    ::UnityEngine::GUIStyle* slider; // 0x20
    ::UnityEngine::GUIStyle* thumb; // 0x28
    ::UnityEngine::GUIStyle* thumbExtent; // 0x30
    ::System::Boolean horiz; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 id; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F1AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::GUIStyle* a6, ::UnityEngine::GUIStyle* a7, ::System::Boolean a8, ::System::Int32 a9, ::UnityEngine::GUIStyle* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Handle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_Handle { static constexpr ::std::uintptr_t rva = 0x3F1ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Handle"; using Fn = Fn_Handle; };
    ::System::Single Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_HANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseDown { static constexpr ::std::uintptr_t rva = 0x3F1ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseDown"; using Fn = Fn_OnMouseDown; };
    ::System::Single OnMouseDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_ONMOUSEDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_ONMOUSEDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseDrag = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseDrag { static constexpr ::std::uintptr_t rva = 0x3F1ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseDrag"; using Fn = Fn_OnMouseDrag; };
    ::System::Single OnMouseDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_ONMOUSEDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_ONMOUSEDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseUp = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseUp { static constexpr ::std::uintptr_t rva = 0x3F1ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseUp"; using Fn = Fn_OnMouseUp; };
    ::System::Single OnMouseUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_ONMOUSEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_ONMOUSEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRepaint = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OnRepaint { static constexpr ::std::uintptr_t rva = 0x3F1AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRepaint"; using Fn = Fn_OnRepaint; };
    ::System::Single OnRepaint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_ONREPAINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_ONREPAINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CurrentEventType = ::UnityEngine::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_CurrentEventType { static constexpr ::std::uintptr_t rva = 0x3F1AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentEventType"; using Fn = Fn_CurrentEventType; };
    ::UnityEngine::EventType CurrentEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_CURRENTEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_CURRENTEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CurrentScrollTroughSide = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CurrentScrollTroughSide { static constexpr ::std::uintptr_t rva = 0x3F1AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentScrollTroughSide"; using Fn = Fn_CurrentScrollTroughSide; };
    ::System::Int32 CurrentScrollTroughSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_CURRENTSCROLLTROUGHSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_CURRENTSCROLLTROUGHSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEmptySlider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmptySlider { static constexpr ::std::uintptr_t rva = 0x3F1AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmptySlider"; using Fn = Fn_IsEmptySlider; };
    ::System::Boolean IsEmptySlider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_ISEMPTYSLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_ISEMPTYSLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SupportsPageMovements = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SupportsPageMovements { static constexpr ::std::uintptr_t rva = 0x3F1ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsPageMovements"; using Fn = Fn_SupportsPageMovements; };
    ::System::Boolean SupportsPageMovements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_SUPPORTSPAGEMOVEMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_SUPPORTSPAGEMOVEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PageMovementValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PageMovementValue { static constexpr ::std::uintptr_t rva = 0x3F1AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PageMovementValue"; using Fn = Fn_PageMovementValue; };
    ::System::Single PageMovementValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_PAGEMOVEMENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_PAGEMOVEMENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PageUpMovementBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PageUpMovementBound { static constexpr ::std::uintptr_t rva = 0x3F1AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PageUpMovementBound"; using Fn = Fn_PageUpMovementBound; };
    ::System::Single PageUpMovementBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_PAGEUPMOVEMENTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_PAGEUPMOVEMENTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CurrentEvent = ::UnityEngine::Event* (*)(void*, const ::MethodInfo*);
    struct Hook_CurrentEvent { static constexpr ::std::uintptr_t rva = 0x3F1ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentEvent"; using Fn = Fn_CurrentEvent; };
    ::UnityEngine::Event* CurrentEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_CURRENTEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Event* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_CURRENTEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValueForCurrentMousePosition = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ValueForCurrentMousePosition { static constexpr ::std::uintptr_t rva = 0x3F1ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueForCurrentMousePosition"; using Fn = Fn_ValueForCurrentMousePosition; };
    ::System::Single ValueForCurrentMousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_VALUEFORCURRENTMOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_VALUEFORCURRENTMOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clamp = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Clamp { static constexpr ::std::uintptr_t rva = 0x3F1ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clamp"; using Fn = Fn_Clamp; };
    ::System::Single Clamp(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_CLAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_CLAMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ThumbSelectionRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_ThumbSelectionRect { static constexpr ::std::uintptr_t rva = 0x3F1ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThumbSelectionRect"; using Fn = Fn_ThumbSelectionRect; };
    ::UnityEngine::Rect ThumbSelectionRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_THUMBSELECTIONRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_THUMBSELECTIONRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartDraggingWithValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartDraggingWithValue { static constexpr ::std::uintptr_t rva = 0x3F1AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDraggingWithValue"; using Fn = Fn_StartDraggingWithValue; };
    ::System::Void StartDraggingWithValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_STARTDRAGGINGWITHVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_STARTDRAGGINGWITHVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SliderState = ::UnityEngine::SliderState* (*)(void*, const ::MethodInfo*);
    struct Hook_SliderState { static constexpr ::std::uintptr_t rva = 0x3F1AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SliderState"; using Fn = Fn_SliderState; };
    ::UnityEngine::SliderState* SliderState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_SLIDERSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SliderState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_SLIDERSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThumbExtRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_ThumbExtRect { static constexpr ::std::uintptr_t rva = 0x3F1AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThumbExtRect"; using Fn = Fn_ThumbExtRect; };
    ::UnityEngine::Rect ThumbExtRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_THUMBEXTRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_THUMBEXTRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThumbRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_ThumbRect { static constexpr ::std::uintptr_t rva = 0x3F1ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThumbRect"; using Fn = Fn_ThumbRect; };
    ::UnityEngine::Rect ThumbRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_THUMBRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_THUMBRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VerticalThumbRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_VerticalThumbRect { static constexpr ::std::uintptr_t rva = 0x3F1AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerticalThumbRect"; using Fn = Fn_VerticalThumbRect; };
    ::UnityEngine::Rect VerticalThumbRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_VERTICALTHUMBRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_VERTICALTHUMBRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HorizontalThumbRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_HorizontalThumbRect { static constexpr ::std::uintptr_t rva = 0x3F1AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HorizontalThumbRect"; using Fn = Fn_HorizontalThumbRect; };
    ::UnityEngine::Rect HorizontalThumbRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_HORIZONTALTHUMBRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_HORIZONTALTHUMBRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClampedCurrentValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ClampedCurrentValue { static constexpr ::std::uintptr_t rva = 0x3F1AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampedCurrentValue"; using Fn = Fn_ClampedCurrentValue; };
    ::System::Single ClampedCurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_CLAMPEDCURRENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_CLAMPEDCURRENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MousePosition = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MousePosition { static constexpr ::std::uintptr_t rva = 0x3F1AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MousePosition"; using Fn = Fn_MousePosition; };
    ::System::Single MousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_MOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValuesPerPixel = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ValuesPerPixel { static constexpr ::std::uintptr_t rva = 0x3F1B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValuesPerPixel"; using Fn = Fn_ValuesPerPixel; };
    ::System::Single ValuesPerPixel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_VALUESPERPIXEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_VALUESPERPIXEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThumbSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ThumbSize { static constexpr ::std::uintptr_t rva = 0x3F1B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThumbSize"; using Fn = Fn_ThumbSize; };
    ::System::Single ThumbSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_THUMBSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_THUMBSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MaxValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MaxValue { static constexpr ::std::uintptr_t rva = 0x3F1B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxValue"; using Fn = Fn_MaxValue; };
    ::System::Single MaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_MAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_MAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MinValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MinValue { static constexpr ::std::uintptr_t rva = 0x3F1B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MinValue"; using Fn = Fn_MinValue; };
    ::System::Single MinValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERHANDLER_MINVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERHANDLER_MINVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SliderHandler) == 0x40, "SliderHandler size mismatch");
static_assert(offsetof(SliderHandler, position) == 0x0, "SliderHandler.position offset mismatch");
static_assert(offsetof(SliderHandler, currentValue) == 0x10, "SliderHandler.currentValue offset mismatch");
static_assert(offsetof(SliderHandler, size) == 0x14, "SliderHandler.size offset mismatch");
static_assert(offsetof(SliderHandler, start) == 0x18, "SliderHandler.start offset mismatch");
static_assert(offsetof(SliderHandler, end) == 0x1C, "SliderHandler.end offset mismatch");
static_assert(offsetof(SliderHandler, slider) == 0x20, "SliderHandler.slider offset mismatch");
static_assert(offsetof(SliderHandler, thumb) == 0x28, "SliderHandler.thumb offset mismatch");
static_assert(offsetof(SliderHandler, thumbExtent) == 0x30, "SliderHandler.thumbExtent offset mismatch");
static_assert(offsetof(SliderHandler, horiz) == 0x38, "SliderHandler.horiz offset mismatch");
static_assert(offsetof(SliderHandler, id) == 0x3C, "SliderHandler.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
