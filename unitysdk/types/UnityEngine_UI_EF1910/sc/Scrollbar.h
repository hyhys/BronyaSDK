#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dr/DrivenRectTransformTracker.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sc/Scrollbar__Direction.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/se/Selectable.h"

#define UNITYENGINE_UI_SCROLLBAR_CTOR_OFFSET UNITYSDK_OFFSET(0x216EECE0)
#define UNITYENGINE_UI_SCROLLBAR_GET_HANDLERECT_OFFSET UNITYSDK_OFFSET(0x216EE860)
#define UNITYENGINE_UI_SCROLLBAR_SET_HANDLERECT_OFFSET UNITYSDK_OFFSET(0x216EE870)
#define UNITYENGINE_UI_SCROLLBAR_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x216EEC70)
#define UNITYENGINE_UI_SCROLLBAR_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x216EEC80)
#define UNITYENGINE_UI_SCROLLBAR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x216EEE50)
#define UNITYENGINE_UI_SCROLLBAR_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x216EACF0)
#define UNITYENGINE_UI_SCROLLBAR_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x216EF170)
#define UNITYENGINE_UI_SCROLLBAR_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x216EF290)
#define UNITYENGINE_UI_SCROLLBAR_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x216EABC0)
#define UNITYENGINE_UI_SCROLLBAR_GET_NUMBEROFSTEPS_OFFSET UNITYSDK_OFFSET(0x216EF2A0)
#define UNITYENGINE_UI_SCROLLBAR_SET_NUMBEROFSTEPS_OFFSET UNITYSDK_OFFSET(0x216EF2B0)
#define UNITYENGINE_UI_SCROLLBAR_GET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x216EF300)
#define UNITYENGINE_UI_SCROLLBAR_SET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x216EF310)
#define UNITYENGINE_UI_SCROLLBAR_GET_STEPSIZE_OFFSET UNITYSDK_OFFSET(0x216EF320)
#define UNITYENGINE_UI_SCROLLBAR_REBUILD_OFFSET UNITYSDK_OFFSET(0x216EF350)
#define UNITYENGINE_UI_SCROLLBAR_LAYOUTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x216EF360)
#define UNITYENGINE_UI_SCROLLBAR_GRAPHICUPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x216EF370)
#define UNITYENGINE_UI_SCROLLBAR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216EF380)
#define UNITYENGINE_UI_SCROLLBAR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216EF490)
#define UNITYENGINE_UI_SCROLLBAR_UPDATE_OFFSET UNITYSDK_OFFSET(0x216EF4A0)
#define UNITYENGINE_UI_SCROLLBAR_UPDATECACHEDREFERENCES_OFFSET UNITYSDK_OFFSET(0x216EE970)
#define UNITYENGINE_UI_SCROLLBAR_SET_OFFSET UNITYSDK_OFFSET(0x216EEF40)
#define UNITYENGINE_UI_SCROLLBAR_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x216EF4C0)
#define UNITYENGINE_UI_SCROLLBAR_GET_AXIS_OFFSET UNITYSDK_OFFSET(0x216EF4F0)
#define UNITYENGINE_UI_SCROLLBAR_GET_REVERSEVALUE_OFFSET UNITYSDK_OFFSET(0x216EF500)
#define UNITYENGINE_UI_SCROLLBAR_UPDATEVISUALS_OFFSET UNITYSDK_OFFSET(0x216EEA40)
#define UNITYENGINE_UI_SCROLLBAR_UPDATEDRAG_OFFSET UNITYSDK_OFFSET(0x216EF510)
#define UNITYENGINE_UI_SCROLLBAR_DOUPDATEDRAG_OFFSET UNITYSDK_OFFSET(0x216EF990)
#define UNITYENGINE_UI_SCROLLBAR_MAYDRAG_OFFSET UNITYSDK_OFFSET(0x216EFA20)
#define UNITYENGINE_UI_SCROLLBAR_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x216EFA80)
#define UNITYENGINE_UI_SCROLLBAR_ONDRAG_OFFSET UNITYSDK_OFFSET(0x216EFC40)
#define UNITYENGINE_UI_SCROLLBAR_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x216EFCC0)
#define UNITYENGINE_UI_SCROLLBAR_CLICKREPEAT_OFFSET UNITYSDK_OFFSET(0x216EFE80)
#define UNITYENGINE_UI_SCROLLBAR_CLICKREPEAT_OFFSET_2 UNITYSDK_OFFSET(0x216EFE20)
#define UNITYENGINE_UI_SCROLLBAR_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x216EFF80)
#define UNITYENGINE_UI_SCROLLBAR_ONMOVE_OFFSET UNITYSDK_OFFSET(0x216EFFF0)
#define UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONLEFT_OFFSET UNITYSDK_OFFSET(0x216F03F0)
#define UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONRIGHT_OFFSET UNITYSDK_OFFSET(0x216F0410)
#define UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONUP_OFFSET UNITYSDK_OFFSET(0x216F0430)
#define UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONDOWN_OFFSET UNITYSDK_OFFSET(0x216F0450)
#define UNITYENGINE_UI_SCROLLBAR_ONINITIALIZEPOTENTIALDRAG_OFFSET UNITYSDK_OFFSET(0x216F0AF0)
#define UNITYENGINE_UI_SCROLLBAR_SETDIRECTION_OFFSET UNITYSDK_OFFSET(0x216F0B10)
#define UNITYENGINE_UI_SCROLLBAR_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x216F0C60)

namespace UnityEngine::UI {
namespace offsets {
struct Scrollbar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6857u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleRect = 0x108u;
    static constexpr ::std::size_t kField_m_Direction = 0x110u;
    static constexpr ::std::size_t kField_m_Value = 0x114u;
    static constexpr ::std::size_t kField_m_Size = 0x118u;
    static constexpr ::std::size_t kField_m_NumberOfSteps = 0x11Cu;
    static constexpr ::std::size_t kField_m_OnValueChanged = 0x120u;
    static constexpr ::std::size_t kField_m_ContainerRect = 0x128u;
    static constexpr ::std::size_t kField_m_Offset = 0x130u;
    static constexpr ::std::size_t kField_m_Tracker = 0x138u;
    static constexpr ::std::size_t kField_m_PointerDownRepeat = 0x140u;
    static constexpr ::std::size_t kField_isPointerDownAndNotDragging = 0x148u;
    static constexpr ::std::size_t kField_m_DelayedUpdateVisuals = 0x149u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216EECE0u;
    static constexpr ::std::uintptr_t kRva_get_handleRect = 0x216EE860u;
    static constexpr ::std::uintptr_t kRva_set_handleRect = 0x216EE870u;
    static constexpr ::std::uintptr_t kRva_get_direction = 0x216EEC70u;
    static constexpr ::std::uintptr_t kRva_set_direction = 0x216EEC80u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x216EEE50u;
    static constexpr ::std::uintptr_t kRva_set_value = 0x216EACF0u;
    static constexpr ::std::uintptr_t kRva_SetValueWithoutNotify = 0x216EF170u;
    static constexpr int kSlot_SetValueWithoutNotify = 49;
    static constexpr ::std::uintptr_t kRva_get_size = 0x216EF290u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x216EABC0u;
    static constexpr ::std::uintptr_t kRva_get_numberOfSteps = 0x216EF2A0u;
    static constexpr ::std::uintptr_t kRva_set_numberOfSteps = 0x216EF2B0u;
    static constexpr ::std::uintptr_t kRva_get_onValueChanged = 0x216EF300u;
    static constexpr ::std::uintptr_t kRva_set_onValueChanged = 0x216EF310u;
    static constexpr ::std::uintptr_t kRva_get_stepSize = 0x216EF320u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x216EF350u;
    static constexpr int kSlot_Rebuild = 50;
    static constexpr ::std::uintptr_t kRva_LayoutComplete = 0x216EF360u;
    static constexpr int kSlot_LayoutComplete = 51;
    static constexpr ::std::uintptr_t kRva_GraphicUpdateComplete = 0x216EF370u;
    static constexpr int kSlot_GraphicUpdateComplete = 52;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216EF380u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216EF490u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_Update = 0x216EF4A0u;
    static constexpr int kSlot_Update = 53;
    static constexpr ::std::uintptr_t kRva_UpdateCachedReferences = 0x216EE970u;
    static constexpr ::std::uintptr_t kRva_Set = 0x216EEF40u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x216EF4C0u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_get_axis = 0x216EF4F0u;
    static constexpr ::std::uintptr_t kRva_get_reverseValue = 0x216EF500u;
    static constexpr ::std::uintptr_t kRva_UpdateVisuals = 0x216EEA40u;
    static constexpr ::std::uintptr_t kRva_UpdateDrag = 0x216EF510u;
    static constexpr ::std::uintptr_t kRva_DoUpdateDrag = 0x216EF990u;
    static constexpr ::std::uintptr_t kRva_MayDrag = 0x216EFA20u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0x216EFA80u;
    static constexpr int kSlot_OnBeginDrag = 54;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0x216EFC40u;
    static constexpr int kSlot_OnDrag = 55;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x216EFCC0u;
    static constexpr int kSlot_OnPointerDown = 33;
    static constexpr ::std::uintptr_t kRva_ClickRepeat = 0x216EFE80u;
    static constexpr ::std::uintptr_t kRva_ClickRepeat_2 = 0x216EFE20u;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0x216EFF80u;
    static constexpr int kSlot_OnPointerUp = 34;
    static constexpr ::std::uintptr_t kRva_OnMove = 0x216EFFF0u;
    static constexpr int kSlot_OnMove = 32;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnLeft = 0x216F03F0u;
    static constexpr int kSlot_FindSelectableOnLeft = 28;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnRight = 0x216F0410u;
    static constexpr int kSlot_FindSelectableOnRight = 29;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnUp = 0x216F0430u;
    static constexpr int kSlot_FindSelectableOnUp = 30;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnDown = 0x216F0450u;
    static constexpr int kSlot_FindSelectableOnDown = 31;
    static constexpr ::std::uintptr_t kRva_OnInitializePotentialDrag = 0x216F0AF0u;
    static constexpr int kSlot_OnInitializePotentialDrag = 56;
    static constexpr ::std::uintptr_t kRva_SetDirection = 0x216F0B10u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UI_ICanvasElement_get_transform = 0x216F0C60u;
    static constexpr int kSlot_UnityEngine_UI_ICanvasElement_get_transform = 45;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scrollbar_TypeDefinitionIndex = 6857u;
#pragma pack(push, 1)
class Scrollbar : public ::UnityEngine::UI::Selectable {
public:
    using Direction = ::UnityEngine::UI::Scrollbar__Direction;
    using ScrollEvent = ::UnityEngine::UI::Scrollbar__ScrollEvent;
    using Axis = ::UnityEngine::UI::Scrollbar__Axis;
    using m_ClickRepeat_d_u_58 = ::UnityEngine::UI::Scrollbar__m_ClickRepeat_d_u_58;
    ::UnityEngine::RectTransform* m_HandleRect; // 0x108
    ::UnityEngine::UI::Scrollbar__Direction m_Direction; // 0x110
    ::System::Single m_Value; // 0x114
    ::System::Single m_Size; // 0x118
    ::System::Int32 m_NumberOfSteps; // 0x11C
    ::UnityEngine::UI::Scrollbar__ScrollEvent* m_OnValueChanged; // 0x120
    ::UnityEngine::RectTransform* m_ContainerRect; // 0x128
    ::UnityEngine::Vector2 m_Offset; // 0x130
    ::UnityEngine::DrivenRectTransformTracker m_Tracker; // 0x138
    ::std::uint8_t _pad_0x139[0x7];
    ::UnityEngine::Coroutine* m_PointerDownRepeat; // 0x140
    ::System::Boolean isPointerDownAndNotDragging; // 0x148
    ::System::Boolean m_DelayedUpdateVisuals; // 0x149
    ::std::uint8_t _tail_pad_0x14A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216EECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_handleRect = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_handleRect { static constexpr ::std::uintptr_t rva = 0x216EE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_handleRect"; using Fn = Fn_get_handleRect; };
    ::UnityEngine::RectTransform* get_handleRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_GET_HANDLERECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_GET_HANDLERECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_handleRect = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_handleRect { static constexpr ::std::uintptr_t rva = 0x216EE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_handleRect"; using Fn = Fn_set_handleRect; };
    ::System::Void set_handleRect(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_SET_HANDLERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_SET_HANDLERECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_direction = ::UnityEngine::UI::Scrollbar__Direction (*)(void*, const ::MethodInfo*);
    struct Hook_get_direction { static constexpr ::std::uintptr_t rva = 0x216EEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_direction"; using Fn = Fn_get_direction; };
    ::UnityEngine::UI::Scrollbar__Direction get_direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Scrollbar__Direction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_direction = ::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar__Direction, const ::MethodInfo*);
    struct Hook_set_direction { static constexpr ::std::uintptr_t rva = 0x216EEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_direction"; using Fn = Fn_set_direction; };
    ::System::Void set_direction(::UnityEngine::UI::Scrollbar__Direction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_SET_DIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar__Direction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_SET_DIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x216EEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Single get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0x216EACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValueWithoutNotify = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetValueWithoutNotify { static constexpr ::std::uintptr_t rva = 0x216EF170u; static constexpr int slot = 49; static constexpr ::std::string_view name = "SetValueWithoutNotify"; using Fn = Fn_SetValueWithoutNotify; };
    ::System::Void SetValueWithoutNotify(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_SETVALUEWITHOUTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_SETVALUEWITHOUTNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValueWithoutNotify(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_get_size = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x216EF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::System::Single get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x216EABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_numberOfSteps = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numberOfSteps { static constexpr ::std::uintptr_t rva = 0x216EF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numberOfSteps"; using Fn = Fn_get_numberOfSteps; };
    ::System::Int32 get_numberOfSteps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_GET_NUMBEROFSTEPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_GET_NUMBEROFSTEPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_numberOfSteps = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_numberOfSteps { static constexpr ::std::uintptr_t rva = 0x216EF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_numberOfSteps"; using Fn = Fn_set_numberOfSteps; };
    ::System::Void set_numberOfSteps(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_SET_NUMBEROFSTEPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_SET_NUMBEROFSTEPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onValueChanged = ::UnityEngine::UI::Scrollbar__ScrollEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onValueChanged { static constexpr ::std::uintptr_t rva = 0x216EF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onValueChanged"; using Fn = Fn_get_onValueChanged; };
    ::UnityEngine::UI::Scrollbar__ScrollEvent* get_onValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_GET_ONVALUECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Scrollbar__ScrollEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_GET_ONVALUECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onValueChanged = ::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar__ScrollEvent*, const ::MethodInfo*);
    struct Hook_set_onValueChanged { static constexpr ::std::uintptr_t rva = 0x216EF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onValueChanged"; using Fn = Fn_set_onValueChanged; };
    ::System::Void set_onValueChanged(::UnityEngine::UI::Scrollbar__ScrollEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_SET_ONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar__ScrollEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_SET_ONVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stepSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_stepSize { static constexpr ::std::uintptr_t rva = 0x216EF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stepSize"; using Fn = Fn_get_stepSize; };
    ::System::Single get_stepSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_GET_STEPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_GET_STEPSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x216EF350u; static constexpr int slot = 50; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_LayoutComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LayoutComplete { static constexpr ::std::uintptr_t rva = 0x216EF360u; static constexpr int slot = 51; static constexpr ::std::string_view name = "LayoutComplete"; using Fn = Fn_LayoutComplete; };
    ::System::Void LayoutComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_LAYOUTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_LAYOUTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LayoutComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_GraphicUpdateComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GraphicUpdateComplete { static constexpr ::std::uintptr_t rva = 0x216EF370u; static constexpr int slot = 52; static constexpr ::std::string_view name = "GraphicUpdateComplete"; using Fn = Fn_GraphicUpdateComplete; };
    ::System::Void GraphicUpdateComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_GRAPHICUPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_GRAPHICUPDATECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GraphicUpdateComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216EF380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216EF490u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x216EF4A0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_UpdateCachedReferences = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCachedReferences { static constexpr ::std::uintptr_t rva = 0x216EE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCachedReferences"; using Fn = Fn_UpdateCachedReferences; };
    ::System::Void UpdateCachedReferences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_UPDATECACHEDREFERENCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_UPDATECACHEDREFERENCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x216EEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x216EF4C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_axis = ::UnityEngine::UI::Scrollbar__Axis (*)(void*, const ::MethodInfo*);
    struct Hook_get_axis { static constexpr ::std::uintptr_t rva = 0x216EF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_axis"; using Fn = Fn_get_axis; };
    ::UnityEngine::UI::Scrollbar__Axis get_axis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_GET_AXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Scrollbar__Axis (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_GET_AXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_reverseValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_reverseValue { static constexpr ::std::uintptr_t rva = 0x216EF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_reverseValue"; using Fn = Fn_get_reverseValue; };
    ::System::Boolean get_reverseValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_GET_REVERSEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_GET_REVERSEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVisuals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVisuals { static constexpr ::std::uintptr_t rva = 0x216EEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVisuals"; using Fn = Fn_UpdateVisuals; };
    ::System::Void UpdateVisuals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_UPDATEVISUALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_UPDATEVISUALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_UpdateDrag { static constexpr ::std::uintptr_t rva = 0x216EF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDrag"; using Fn = Fn_UpdateDrag; };
    ::System::Void UpdateDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_UPDATEDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_UPDATEDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoUpdateDrag = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_DoUpdateDrag { static constexpr ::std::uintptr_t rva = 0x216EF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoUpdateDrag"; using Fn = Fn_DoUpdateDrag; };
    ::System::Void DoUpdateDrag(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_DOUPDATEDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_DOUPDATEDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MayDrag = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_MayDrag { static constexpr ::std::uintptr_t rva = 0x216EFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MayDrag"; using Fn = Fn_MayDrag; };
    ::System::Boolean MayDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_MAYDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_MAYDRAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0x216EFA80u; static constexpr int slot = 54; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0x216EFC40u; static constexpr int slot = 55; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x216EFCC0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_ClickRepeat = ::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_ClickRepeat { static constexpr ::std::uintptr_t rva = 0x216EFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickRepeat"; using Fn = Fn_ClickRepeat; };
    ::System::Collections::IEnumerator* ClickRepeat(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_CLICKREPEAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_CLICKREPEAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickRepeat_2 = ::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_ClickRepeat_2 { static constexpr ::std::uintptr_t rva = 0x216EFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickRepeat"; using Fn = Fn_ClickRepeat_2; };
    ::System::Collections::IEnumerator* ClickRepeat_2(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_CLICKREPEAT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_CLICKREPEAT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0x216EFF80u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_OnMove { static constexpr ::std::uintptr_t rva = 0x216EFFF0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnMove"; using Fn = Fn_OnMove; };
    ::System::Void OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_FindSelectableOnLeft = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnLeft { static constexpr ::std::uintptr_t rva = 0x216F03F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FindSelectableOnLeft"; using Fn = Fn_FindSelectableOnLeft; };
    ::UnityEngine::UI::Selectable* FindSelectableOnLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONLEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnLeft() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_FindSelectableOnRight = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnRight { static constexpr ::std::uintptr_t rva = 0x216F0410u; static constexpr int slot = 29; static constexpr ::std::string_view name = "FindSelectableOnRight"; using Fn = Fn_FindSelectableOnRight; };
    ::UnityEngine::UI::Selectable* FindSelectableOnRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONRIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnRight() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_FindSelectableOnUp = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnUp { static constexpr ::std::uintptr_t rva = 0x216F0430u; static constexpr int slot = 30; static constexpr ::std::string_view name = "FindSelectableOnUp"; using Fn = Fn_FindSelectableOnUp; };
    ::UnityEngine::UI::Selectable* FindSelectableOnUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnUp() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_FindSelectableOnDown = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnDown { static constexpr ::std::uintptr_t rva = 0x216F0450u; static constexpr int slot = 31; static constexpr ::std::string_view name = "FindSelectableOnDown"; using Fn = Fn_FindSelectableOnDown; };
    ::UnityEngine::UI::Selectable* FindSelectableOnDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_FINDSELECTABLEONDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnDown() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_OnInitializePotentialDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnInitializePotentialDrag { static constexpr ::std::uintptr_t rva = 0x216F0AF0u; static constexpr int slot = 56; static constexpr ::std::string_view name = "OnInitializePotentialDrag"; using Fn = Fn_OnInitializePotentialDrag; };
    ::System::Void OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_ONINITIALIZEPOTENTIALDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_ONINITIALIZEPOTENTIALDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_SetDirection = ::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar__Direction, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDirection { static constexpr ::std::uintptr_t rva = 0x216F0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirection"; using Fn = Fn_SetDirection; };
    ::System::Void SetDirection(::UnityEngine::UI::Scrollbar__Direction a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_SETDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar__Direction, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_SETDIRECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnityEngine_UI_ICanvasElement_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UI_ICanvasElement_get_transform { static constexpr ::std::uintptr_t rva = 0x216F0C60u; static constexpr int slot = 45; static constexpr ::std::string_view name = "UnityEngine.UI.ICanvasElement.get_transform"; using Fn = Fn_UnityEngine_UI_ICanvasElement_get_transform; };
    ::UnityEngine::Transform* UnityEngine_UI_ICanvasElement_get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLBAR_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLBAR_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_UnityEngine_UI_ICanvasElement_get_transform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scrollbar) == 0x150, "Scrollbar size mismatch");
static_assert(offsetof(Scrollbar, m_HandleRect) == 0x108, "Scrollbar.m_HandleRect offset mismatch");
static_assert(offsetof(Scrollbar, m_Direction) == 0x110, "Scrollbar.m_Direction offset mismatch");
static_assert(offsetof(Scrollbar, m_Value) == 0x114, "Scrollbar.m_Value offset mismatch");
static_assert(offsetof(Scrollbar, m_Size) == 0x118, "Scrollbar.m_Size offset mismatch");
static_assert(offsetof(Scrollbar, m_NumberOfSteps) == 0x11C, "Scrollbar.m_NumberOfSteps offset mismatch");
static_assert(offsetof(Scrollbar, m_OnValueChanged) == 0x120, "Scrollbar.m_OnValueChanged offset mismatch");
static_assert(offsetof(Scrollbar, m_ContainerRect) == 0x128, "Scrollbar.m_ContainerRect offset mismatch");
static_assert(offsetof(Scrollbar, m_Offset) == 0x130, "Scrollbar.m_Offset offset mismatch");
static_assert(offsetof(Scrollbar, m_Tracker) == 0x138, "Scrollbar.m_Tracker offset mismatch");
static_assert(offsetof(Scrollbar, m_PointerDownRepeat) == 0x140, "Scrollbar.m_PointerDownRepeat offset mismatch");
static_assert(offsetof(Scrollbar, isPointerDownAndNotDragging) == 0x148, "Scrollbar.isPointerDownAndNotDragging offset mismatch");
static_assert(offsetof(Scrollbar, m_DelayedUpdateVisuals) == 0x149, "Scrollbar.m_DelayedUpdateVisuals offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
