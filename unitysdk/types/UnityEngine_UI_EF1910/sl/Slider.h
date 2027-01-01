#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dr/DrivenRectTransformTracker.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/se/Selectable.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sl/Slider__Direction.h"

#define UNITYENGINE_UI_SLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x216F5090)
#define UNITYENGINE_UI_SLIDER_GET_FILLRECT_OFFSET UNITYSDK_OFFSET(0x216F40E0)
#define UNITYENGINE_UI_SLIDER_SET_FILLRECT_OFFSET UNITYSDK_OFFSET(0x216F40F0)
#define UNITYENGINE_UI_SLIDER_GET_HANDLERECT_OFFSET UNITYSDK_OFFSET(0x216F4840)
#define UNITYENGINE_UI_SLIDER_SET_HANDLERECT_OFFSET UNITYSDK_OFFSET(0x216F4850)
#define UNITYENGINE_UI_SLIDER_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x216F4950)
#define UNITYENGINE_UI_SLIDER_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x216F4960)
#define UNITYENGINE_UI_SLIDER_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x216F49C0)
#define UNITYENGINE_UI_SLIDER_SET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x216F49D0)
#define UNITYENGINE_UI_SLIDER_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x216F4A90)
#define UNITYENGINE_UI_SLIDER_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x216F4AA0)
#define UNITYENGINE_UI_SLIDER_GET_WHOLENUMBERS_OFFSET UNITYSDK_OFFSET(0x216F4B60)
#define UNITYENGINE_UI_SLIDER_SET_WHOLENUMBERS_OFFSET UNITYSDK_OFFSET(0x216F4B70)
#define UNITYENGINE_UI_SLIDER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x216F4C30)
#define UNITYENGINE_UI_SLIDER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x216F4CF0)
#define UNITYENGINE_UI_SLIDER_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x216F4D90)
#define UNITYENGINE_UI_SLIDER_GET_NORMALIZEDVALUE_OFFSET UNITYSDK_OFFSET(0x216F4E30)
#define UNITYENGINE_UI_SLIDER_SET_NORMALIZEDVALUE_OFFSET UNITYSDK_OFFSET(0x216F4F60)
#define UNITYENGINE_UI_SLIDER_GET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x216F5040)
#define UNITYENGINE_UI_SLIDER_SET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x216F5050)
#define UNITYENGINE_UI_SLIDER_GET_STEPSIZE_OFFSET UNITYSDK_OFFSET(0x216F5060)
#define UNITYENGINE_UI_SLIDER_REBUILD_OFFSET UNITYSDK_OFFSET(0x216F5230)
#define UNITYENGINE_UI_SLIDER_LAYOUTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x216F5240)
#define UNITYENGINE_UI_SLIDER_GRAPHICUPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x216F5250)
#define UNITYENGINE_UI_SLIDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216F5260)
#define UNITYENGINE_UI_SLIDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216F5310)
#define UNITYENGINE_UI_SLIDER_UPDATE_OFFSET UNITYSDK_OFFSET(0x216F5320)
#define UNITYENGINE_UI_SLIDER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x216F53E0)
#define UNITYENGINE_UI_SLIDER_UPDATECACHEDREFERENCES_OFFSET UNITYSDK_OFFSET(0x216F41F0)
#define UNITYENGINE_UI_SLIDER_CLAMPVALUE_OFFSET UNITYSDK_OFFSET(0x216F5660)
#define UNITYENGINE_UI_SLIDER_SET_OFFSET UNITYSDK_OFFSET(0x216F5760)
#define UNITYENGINE_UI_SLIDER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x216F58D0)
#define UNITYENGINE_UI_SLIDER_ONDRAGMOVED_OFFSET UNITYSDK_OFFSET(0x216F5900)
#define UNITYENGINE_UI_SLIDER_GET_AXIS_OFFSET UNITYSDK_OFFSET(0x216F5750)
#define UNITYENGINE_UI_SLIDER_GET_REVERSEVALUE_OFFSET UNITYSDK_OFFSET(0x216F5740)
#define UNITYENGINE_UI_SLIDER_UPDATEVISUALS_OFFSET UNITYSDK_OFFSET(0x216F4570)
#define UNITYENGINE_UI_SLIDER_UPDATEDRAG_OFFSET UNITYSDK_OFFSET(0x216F5910)
#define UNITYENGINE_UI_SLIDER_MAYDRAG_OFFSET UNITYSDK_OFFSET(0x216F5F60)
#define UNITYENGINE_UI_SLIDER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x216F5FC0)
#define UNITYENGINE_UI_SLIDER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x216F6200)
#define UNITYENGINE_UI_SLIDER_ONDRAG_OFFSET UNITYSDK_OFFSET(0x216F6560)
#define UNITYENGINE_UI_SLIDER_ONMOVE_OFFSET UNITYSDK_OFFSET(0x216F6650)
#define UNITYENGINE_UI_SLIDER_FINDSELECTABLEONLEFT_OFFSET UNITYSDK_OFFSET(0x216F6A60)
#define UNITYENGINE_UI_SLIDER_FINDSELECTABLEONRIGHT_OFFSET UNITYSDK_OFFSET(0x216F6A80)
#define UNITYENGINE_UI_SLIDER_FINDSELECTABLEONUP_OFFSET UNITYSDK_OFFSET(0x216F6AA0)
#define UNITYENGINE_UI_SLIDER_FINDSELECTABLEONDOWN_OFFSET UNITYSDK_OFFSET(0x216F6AC0)
#define UNITYENGINE_UI_SLIDER_ONINITIALIZEPOTENTIALDRAG_OFFSET UNITYSDK_OFFSET(0x216F6AE0)
#define UNITYENGINE_UI_SLIDER_SETDIRECTION_OFFSET UNITYSDK_OFFSET(0x216F6B00)
#define UNITYENGINE_UI_SLIDER_GET_SHAREDRAG_OFFSET UNITYSDK_OFFSET(0x216F6C50)
#define UNITYENGINE_UI_SLIDER_SET_SHAREDRAG_OFFSET UNITYSDK_OFFSET(0x216F6C60)
#define UNITYENGINE_UI_SLIDER_IGNOREHANDLER_OFFSET UNITYSDK_OFFSET(0x216F6C70)
#define UNITYENGINE_UI_SLIDER_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x216F6D80)

namespace UnityEngine::UI {
namespace offsets {
struct Slider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6867u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FillRect = 0x108u;
    static constexpr ::std::size_t kField_m_HandleRect = 0x110u;
    static constexpr ::std::size_t kField_m_Direction = 0x118u;
    static constexpr ::std::size_t kField_m_MinValue = 0x11Cu;
    static constexpr ::std::size_t kField_m_MaxValue = 0x120u;
    static constexpr ::std::size_t kField_m_WholeNumbers = 0x124u;
    static constexpr ::std::size_t kField_m_Value = 0x128u;
    static constexpr ::std::size_t kField_m_OnValueChanged = 0x130u;
    static constexpr ::std::size_t kField_m_FillImage = 0x138u;
    static constexpr ::std::size_t kField_m_FillTransform = 0x140u;
    static constexpr ::std::size_t kField_m_FillContainerRect = 0x148u;
    static constexpr ::std::size_t kField_m_HandleTransform = 0x150u;
    static constexpr ::std::size_t kField_m_HandleContainerRect = 0x158u;
    static constexpr ::std::size_t kField_m_Offset = 0x160u;
    static constexpr ::std::size_t kField_m_Tracker = 0x168u;
    static constexpr ::std::size_t kField_m_DelayedUpdateVisuals = 0x169u;
    static constexpr ::std::size_t kField_touchFilter = 0x170u;
    static constexpr ::std::size_t kField_m_shareDrag = 0x178u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216F5090u;
    static constexpr ::std::uintptr_t kRva_get_fillRect = 0x216F40E0u;
    static constexpr ::std::uintptr_t kRva_set_fillRect = 0x216F40F0u;
    static constexpr ::std::uintptr_t kRva_get_handleRect = 0x216F4840u;
    static constexpr ::std::uintptr_t kRva_set_handleRect = 0x216F4850u;
    static constexpr ::std::uintptr_t kRva_get_direction = 0x216F4950u;
    static constexpr ::std::uintptr_t kRva_set_direction = 0x216F4960u;
    static constexpr ::std::uintptr_t kRva_get_minValue = 0x216F49C0u;
    static constexpr ::std::uintptr_t kRva_set_minValue = 0x216F49D0u;
    static constexpr ::std::uintptr_t kRva_get_maxValue = 0x216F4A90u;
    static constexpr ::std::uintptr_t kRva_set_maxValue = 0x216F4AA0u;
    static constexpr ::std::uintptr_t kRva_get_wholeNumbers = 0x216F4B60u;
    static constexpr ::std::uintptr_t kRva_set_wholeNumbers = 0x216F4B70u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x216F4C30u;
    static constexpr int kSlot_get_value = 49;
    static constexpr ::std::uintptr_t kRva_set_value = 0x216F4CF0u;
    static constexpr int kSlot_set_value = 50;
    static constexpr ::std::uintptr_t kRva_SetValueWithoutNotify = 0x216F4D90u;
    static constexpr int kSlot_SetValueWithoutNotify = 51;
    static constexpr ::std::uintptr_t kRva_get_normalizedValue = 0x216F4E30u;
    static constexpr ::std::uintptr_t kRva_set_normalizedValue = 0x216F4F60u;
    static constexpr ::std::uintptr_t kRva_get_onValueChanged = 0x216F5040u;
    static constexpr ::std::uintptr_t kRva_set_onValueChanged = 0x216F5050u;
    static constexpr ::std::uintptr_t kRva_get_stepSize = 0x216F5060u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x216F5230u;
    static constexpr int kSlot_Rebuild = 52;
    static constexpr ::std::uintptr_t kRva_LayoutComplete = 0x216F5240u;
    static constexpr int kSlot_LayoutComplete = 53;
    static constexpr ::std::uintptr_t kRva_GraphicUpdateComplete = 0x216F5250u;
    static constexpr int kSlot_GraphicUpdateComplete = 54;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216F5260u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216F5310u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_Update = 0x216F5320u;
    static constexpr int kSlot_Update = 55;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x216F53E0u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_UpdateCachedReferences = 0x216F41F0u;
    static constexpr ::std::uintptr_t kRva_ClampValue = 0x216F5660u;
    static constexpr ::std::uintptr_t kRva_Set = 0x216F5760u;
    static constexpr int kSlot_Set = 56;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x216F58D0u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_OnDragMoved = 0x216F5900u;
    static constexpr int kSlot_OnDragMoved = 57;
    static constexpr ::std::uintptr_t kRva_get_axis = 0x216F5750u;
    static constexpr ::std::uintptr_t kRva_get_reverseValue = 0x216F5740u;
    static constexpr ::std::uintptr_t kRva_UpdateVisuals = 0x216F4570u;
    static constexpr ::std::uintptr_t kRva_UpdateDrag = 0x216F5910u;
    static constexpr ::std::uintptr_t kRva_MayDrag = 0x216F5F60u;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0x216F5FC0u;
    static constexpr int kSlot_OnPointerUp = 34;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x216F6200u;
    static constexpr int kSlot_OnPointerDown = 33;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0x216F6560u;
    static constexpr int kSlot_OnDrag = 58;
    static constexpr ::std::uintptr_t kRva_OnMove = 0x216F6650u;
    static constexpr int kSlot_OnMove = 32;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnLeft = 0x216F6A60u;
    static constexpr int kSlot_FindSelectableOnLeft = 28;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnRight = 0x216F6A80u;
    static constexpr int kSlot_FindSelectableOnRight = 29;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnUp = 0x216F6AA0u;
    static constexpr int kSlot_FindSelectableOnUp = 30;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnDown = 0x216F6AC0u;
    static constexpr int kSlot_FindSelectableOnDown = 31;
    static constexpr ::std::uintptr_t kRva_OnInitializePotentialDrag = 0x216F6AE0u;
    static constexpr int kSlot_OnInitializePotentialDrag = 59;
    static constexpr ::std::uintptr_t kRva_SetDirection = 0x216F6B00u;
    static constexpr ::std::uintptr_t kRva_get_ShareDrag = 0x216F6C50u;
    static constexpr ::std::uintptr_t kRva_set_ShareDrag = 0x216F6C60u;
    static constexpr ::std::uintptr_t kRva_IgnoreHandler = 0x216F6C70u;
    static constexpr int kSlot_IgnoreHandler = 48;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UI_ICanvasElement_get_transform = 0x216F6D80u;
    static constexpr int kSlot_UnityEngine_UI_ICanvasElement_get_transform = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Slider_TypeDefinitionIndex = 6867u;
#pragma pack(push, 1)
class Slider : public ::UnityEngine::UI::Selectable {
public:
    using Direction = ::UnityEngine::UI::Slider__Direction;
    using SliderEvent = ::UnityEngine::UI::Slider__SliderEvent;
    using Axis = ::UnityEngine::UI::Slider__Axis;
    ::UnityEngine::RectTransform* m_FillRect; // 0x108
    ::UnityEngine::RectTransform* m_HandleRect; // 0x110
    ::UnityEngine::UI::Slider__Direction m_Direction; // 0x118
    ::System::Single m_MinValue; // 0x11C
    ::System::Single m_MaxValue; // 0x120
    ::System::Boolean m_WholeNumbers; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::System::Single m_Value; // 0x128
    ::std::uint8_t _pad_0x12C[0x4];
    ::UnityEngine::UI::Slider__SliderEvent* m_OnValueChanged; // 0x130
    ::UnityEngine::UI::Image* m_FillImage; // 0x138
    ::UnityEngine::Transform* m_FillTransform; // 0x140
    ::UnityEngine::RectTransform* m_FillContainerRect; // 0x148
    ::UnityEngine::Transform* m_HandleTransform; // 0x150
    ::UnityEngine::RectTransform* m_HandleContainerRect; // 0x158
    ::UnityEngine::Vector2 m_Offset; // 0x160
    ::UnityEngine::DrivenRectTransformTracker m_Tracker; // 0x168
    ::System::Boolean m_DelayedUpdateVisuals; // 0x169
    ::std::uint8_t _pad_0x16A[0x6];
    ::UnityEngine::UI::TouchFilter* touchFilter; // 0x170
    ::System::Boolean m_shareDrag; // 0x178
    ::std::uint8_t _tail_pad_0x179[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216F5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fillRect = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillRect { static constexpr ::std::uintptr_t rva = 0x216F40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillRect"; using Fn = Fn_get_fillRect; };
    ::UnityEngine::RectTransform* get_fillRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_FILLRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_FILLRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillRect = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_fillRect { static constexpr ::std::uintptr_t rva = 0x216F40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillRect"; using Fn = Fn_set_fillRect; };
    ::System::Void set_fillRect(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_FILLRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_FILLRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_handleRect = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_handleRect { static constexpr ::std::uintptr_t rva = 0x216F4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_handleRect"; using Fn = Fn_get_handleRect; };
    ::UnityEngine::RectTransform* get_handleRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_HANDLERECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_HANDLERECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_handleRect = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_handleRect { static constexpr ::std::uintptr_t rva = 0x216F4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_handleRect"; using Fn = Fn_set_handleRect; };
    ::System::Void set_handleRect(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_HANDLERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_HANDLERECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_direction = ::UnityEngine::UI::Slider__Direction (*)(void*, const ::MethodInfo*);
    struct Hook_get_direction { static constexpr ::std::uintptr_t rva = 0x216F4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_direction"; using Fn = Fn_get_direction; };
    ::UnityEngine::UI::Slider__Direction get_direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Slider__Direction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_direction = ::System::Void (*)(void*, ::UnityEngine::UI::Slider__Direction, const ::MethodInfo*);
    struct Hook_set_direction { static constexpr ::std::uintptr_t rva = 0x216F4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_direction"; using Fn = Fn_set_direction; };
    ::System::Void set_direction(::UnityEngine::UI::Slider__Direction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_DIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Slider__Direction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_DIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_minValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minValue { static constexpr ::std::uintptr_t rva = 0x216F49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minValue"; using Fn = Fn_get_minValue; };
    ::System::Single get_minValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_MINVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_MINVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_minValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_minValue { static constexpr ::std::uintptr_t rva = 0x216F49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_minValue"; using Fn = Fn_set_minValue; };
    ::System::Void set_minValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_MINVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_MINVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxValue { static constexpr ::std::uintptr_t rva = 0x216F4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxValue"; using Fn = Fn_get_maxValue; };
    ::System::Single get_maxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_MAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_MAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxValue { static constexpr ::std::uintptr_t rva = 0x216F4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxValue"; using Fn = Fn_set_maxValue; };
    ::System::Void set_maxValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_MAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_MAXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wholeNumbers = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_wholeNumbers { static constexpr ::std::uintptr_t rva = 0x216F4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wholeNumbers"; using Fn = Fn_get_wholeNumbers; };
    ::System::Boolean get_wholeNumbers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_WHOLENUMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_WHOLENUMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wholeNumbers = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_wholeNumbers { static constexpr ::std::uintptr_t rva = 0x216F4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wholeNumbers"; using Fn = Fn_set_wholeNumbers; };
    ::System::Void set_wholeNumbers(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_WHOLENUMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_WHOLENUMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x216F4C30u; static constexpr int slot = 49; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Single get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0x216F4CF0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_value(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_SetValueWithoutNotify = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetValueWithoutNotify { static constexpr ::std::uintptr_t rva = 0x216F4D90u; static constexpr int slot = 51; static constexpr ::std::string_view name = "SetValueWithoutNotify"; using Fn = Fn_SetValueWithoutNotify; };
    ::System::Void SetValueWithoutNotify(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SETVALUEWITHOUTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SETVALUEWITHOUTNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValueWithoutNotify(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_get_normalizedValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalizedValue { static constexpr ::std::uintptr_t rva = 0x216F4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalizedValue"; using Fn = Fn_get_normalizedValue; };
    ::System::Single get_normalizedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_NORMALIZEDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_NORMALIZEDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalizedValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_normalizedValue { static constexpr ::std::uintptr_t rva = 0x216F4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalizedValue"; using Fn = Fn_set_normalizedValue; };
    ::System::Void set_normalizedValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_NORMALIZEDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_NORMALIZEDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onValueChanged = ::UnityEngine::UI::Slider__SliderEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onValueChanged { static constexpr ::std::uintptr_t rva = 0x216F5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onValueChanged"; using Fn = Fn_get_onValueChanged; };
    ::UnityEngine::UI::Slider__SliderEvent* get_onValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_ONVALUECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Slider__SliderEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_ONVALUECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onValueChanged = ::System::Void (*)(void*, ::UnityEngine::UI::Slider__SliderEvent*, const ::MethodInfo*);
    struct Hook_set_onValueChanged { static constexpr ::std::uintptr_t rva = 0x216F5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onValueChanged"; using Fn = Fn_set_onValueChanged; };
    ::System::Void set_onValueChanged(::UnityEngine::UI::Slider__SliderEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_ONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Slider__SliderEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_ONVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stepSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_stepSize { static constexpr ::std::uintptr_t rva = 0x216F5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stepSize"; using Fn = Fn_get_stepSize; };
    ::System::Single get_stepSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_STEPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_STEPSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x216F5230u; static constexpr int slot = 52; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_LayoutComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LayoutComplete { static constexpr ::std::uintptr_t rva = 0x216F5240u; static constexpr int slot = 53; static constexpr ::std::string_view name = "LayoutComplete"; using Fn = Fn_LayoutComplete; };
    ::System::Void LayoutComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_LAYOUTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_LAYOUTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LayoutComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_GraphicUpdateComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GraphicUpdateComplete { static constexpr ::std::uintptr_t rva = 0x216F5250u; static constexpr int slot = 54; static constexpr ::std::string_view name = "GraphicUpdateComplete"; using Fn = Fn_GraphicUpdateComplete; };
    ::System::Void GraphicUpdateComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GRAPHICUPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GRAPHICUPDATECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GraphicUpdateComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216F5260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216F5310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x216F5320u; static constexpr int slot = 55; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x216F53E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_UpdateCachedReferences = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCachedReferences { static constexpr ::std::uintptr_t rva = 0x216F41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCachedReferences"; using Fn = Fn_UpdateCachedReferences; };
    ::System::Void UpdateCachedReferences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_UPDATECACHEDREFERENCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_UPDATECACHEDREFERENCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClampValue = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ClampValue { static constexpr ::std::uintptr_t rva = 0x216F5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampValue"; using Fn = Fn_ClampValue; };
    ::System::Single ClampValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_CLAMPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_CLAMPVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x216F5760u; static constexpr int slot = 56; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1, a2);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x216F58D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnDragMoved = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OnDragMoved { static constexpr ::std::uintptr_t rva = 0x216F5900u; static constexpr int slot = 57; static constexpr ::std::string_view name = "OnDragMoved"; using Fn = Fn_OnDragMoved; };
    ::System::Void OnDragMoved(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_ONDRAGMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_ONDRAGMOVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDragMoved(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2);
    }
    using Fn_get_axis = ::UnityEngine::UI::Slider__Axis (*)(void*, const ::MethodInfo*);
    struct Hook_get_axis { static constexpr ::std::uintptr_t rva = 0x216F5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_axis"; using Fn = Fn_get_axis; };
    ::UnityEngine::UI::Slider__Axis get_axis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_AXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Slider__Axis (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_AXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_reverseValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_reverseValue { static constexpr ::std::uintptr_t rva = 0x216F5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_reverseValue"; using Fn = Fn_get_reverseValue; };
    ::System::Boolean get_reverseValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_REVERSEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_REVERSEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVisuals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVisuals { static constexpr ::std::uintptr_t rva = 0x216F4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVisuals"; using Fn = Fn_UpdateVisuals; };
    ::System::Void UpdateVisuals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_UPDATEVISUALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_UPDATEVISUALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateDrag { static constexpr ::std::uintptr_t rva = 0x216F5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDrag"; using Fn = Fn_UpdateDrag; };
    ::System::Void UpdateDrag(::UnityEngine::EventSystems::PointerEventData* a1, ::UnityEngine::Camera* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_UPDATEDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_UPDATEDRAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MayDrag = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_MayDrag { static constexpr ::std::uintptr_t rva = 0x216F5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MayDrag"; using Fn = Fn_MayDrag; };
    ::System::Boolean MayDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_MAYDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_MAYDRAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0x216F5FC0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x216F6200u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0x216F6560u; static constexpr int slot = 58; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 58, a1);
    }
    using Fn_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_OnMove { static constexpr ::std::uintptr_t rva = 0x216F6650u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnMove"; using Fn = Fn_OnMove; };
    ::System::Void OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_FindSelectableOnLeft = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnLeft { static constexpr ::std::uintptr_t rva = 0x216F6A60u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FindSelectableOnLeft"; using Fn = Fn_FindSelectableOnLeft; };
    ::UnityEngine::UI::Selectable* FindSelectableOnLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_FINDSELECTABLEONLEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_FINDSELECTABLEONLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnLeft() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_FindSelectableOnRight = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnRight { static constexpr ::std::uintptr_t rva = 0x216F6A80u; static constexpr int slot = 29; static constexpr ::std::string_view name = "FindSelectableOnRight"; using Fn = Fn_FindSelectableOnRight; };
    ::UnityEngine::UI::Selectable* FindSelectableOnRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_FINDSELECTABLEONRIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_FINDSELECTABLEONRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnRight() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_FindSelectableOnUp = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnUp { static constexpr ::std::uintptr_t rva = 0x216F6AA0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "FindSelectableOnUp"; using Fn = Fn_FindSelectableOnUp; };
    ::UnityEngine::UI::Selectable* FindSelectableOnUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_FINDSELECTABLEONUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_FINDSELECTABLEONUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnUp() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_FindSelectableOnDown = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnDown { static constexpr ::std::uintptr_t rva = 0x216F6AC0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "FindSelectableOnDown"; using Fn = Fn_FindSelectableOnDown; };
    ::UnityEngine::UI::Selectable* FindSelectableOnDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_FINDSELECTABLEONDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_FINDSELECTABLEONDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnDown() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_OnInitializePotentialDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnInitializePotentialDrag { static constexpr ::std::uintptr_t rva = 0x216F6AE0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "OnInitializePotentialDrag"; using Fn = Fn_OnInitializePotentialDrag; };
    ::System::Void OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_ONINITIALIZEPOTENTIALDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_ONINITIALIZEPOTENTIALDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_SetDirection = ::System::Void (*)(void*, ::UnityEngine::UI::Slider__Direction, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDirection { static constexpr ::std::uintptr_t rva = 0x216F6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirection"; using Fn = Fn_SetDirection; };
    ::System::Void SetDirection(::UnityEngine::UI::Slider__Direction a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SETDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Slider__Direction, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SETDIRECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ShareDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShareDrag { static constexpr ::std::uintptr_t rva = 0x216F6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShareDrag"; using Fn = Fn_get_ShareDrag; };
    ::System::Boolean get_ShareDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_GET_SHAREDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_GET_SHAREDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShareDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShareDrag { static constexpr ::std::uintptr_t rva = 0x216F6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShareDrag"; using Fn = Fn_set_ShareDrag; };
    ::System::Void set_ShareDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_SET_SHAREDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_SET_SHAREDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IgnoreHandler = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_IgnoreHandler { static constexpr ::std::uintptr_t rva = 0x216F6C70u; static constexpr int slot = 48; static constexpr ::std::string_view name = "IgnoreHandler"; using Fn = Fn_IgnoreHandler; };
    ::System::Boolean IgnoreHandler(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_IGNOREHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_IGNOREHANDLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreHandler(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
    using Fn_UnityEngine_UI_ICanvasElement_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UI_ICanvasElement_get_transform { static constexpr ::std::uintptr_t rva = 0x216F6D80u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UnityEngine.UI.ICanvasElement.get_transform"; using Fn = Fn_UnityEngine_UI_ICanvasElement_get_transform; };
    ::UnityEngine::Transform* UnityEngine_UI_ICanvasElement_get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SLIDER_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SLIDER_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_UnityEngine_UI_ICanvasElement_get_transform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Slider) == 0x180, "Slider size mismatch");
static_assert(offsetof(Slider, m_FillRect) == 0x108, "Slider.m_FillRect offset mismatch");
static_assert(offsetof(Slider, m_HandleRect) == 0x110, "Slider.m_HandleRect offset mismatch");
static_assert(offsetof(Slider, m_Direction) == 0x118, "Slider.m_Direction offset mismatch");
static_assert(offsetof(Slider, m_MinValue) == 0x11C, "Slider.m_MinValue offset mismatch");
static_assert(offsetof(Slider, m_MaxValue) == 0x120, "Slider.m_MaxValue offset mismatch");
static_assert(offsetof(Slider, m_WholeNumbers) == 0x124, "Slider.m_WholeNumbers offset mismatch");
static_assert(offsetof(Slider, m_Value) == 0x128, "Slider.m_Value offset mismatch");
static_assert(offsetof(Slider, m_OnValueChanged) == 0x130, "Slider.m_OnValueChanged offset mismatch");
static_assert(offsetof(Slider, m_FillImage) == 0x138, "Slider.m_FillImage offset mismatch");
static_assert(offsetof(Slider, m_FillTransform) == 0x140, "Slider.m_FillTransform offset mismatch");
static_assert(offsetof(Slider, m_FillContainerRect) == 0x148, "Slider.m_FillContainerRect offset mismatch");
static_assert(offsetof(Slider, m_HandleTransform) == 0x150, "Slider.m_HandleTransform offset mismatch");
static_assert(offsetof(Slider, m_HandleContainerRect) == 0x158, "Slider.m_HandleContainerRect offset mismatch");
static_assert(offsetof(Slider, m_Offset) == 0x160, "Slider.m_Offset offset mismatch");
static_assert(offsetof(Slider, m_Tracker) == 0x168, "Slider.m_Tracker offset mismatch");
static_assert(offsetof(Slider, m_DelayedUpdateVisuals) == 0x169, "Slider.m_DelayedUpdateVisuals offset mismatch");
static_assert(offsetof(Slider, touchFilter) == 0x170, "Slider.touchFilter offset mismatch");
static_assert(offsetof(Slider, m_shareDrag) == 0x178, "Slider.m_shareDrag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
