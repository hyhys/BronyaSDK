#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/se/Selectable.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/to/Toggle__ToggleTransition.h"

#define UNITYENGINE_UI_TOGGLE_CTOR_OFFSET UNITYSDK_OFFSET(0x217054C0)
#define UNITYENGINE_UI_TOGGLE_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x21705080)
#define UNITYENGINE_UI_TOGGLE_SET_GROUP_OFFSET UNITYSDK_OFFSET(0x21705090)
#define UNITYENGINE_UI_TOGGLE_REBUILD_OFFSET UNITYSDK_OFFSET(0x21705660)
#define UNITYENGINE_UI_TOGGLE_LAYOUTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x21705670)
#define UNITYENGINE_UI_TOGGLE_GRAPHICUPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x21705680)
#define UNITYENGINE_UI_TOGGLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x21705690)
#define UNITYENGINE_UI_TOGGLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21705760)
#define UNITYENGINE_UI_TOGGLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x217058E0)
#define UNITYENGINE_UI_TOGGLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21705970)
#define UNITYENGINE_UI_TOGGLE_SETTOGGLEGROUP_OFFSET UNITYSDK_OFFSET(0x21705200)
#define UNITYENGINE_UI_TOGGLE_GET_ISON_OFFSET UNITYSDK_OFFSET(0x21706080)
#define UNITYENGINE_UI_TOGGLE_SET_ISON_OFFSET UNITYSDK_OFFSET(0x21706090)
#define UNITYENGINE_UI_TOGGLE_SETISONWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x217060A0)
#define UNITYENGINE_UI_TOGGLE_SET_OFFSET UNITYSDK_OFFSET(0x21705B10)
#define UNITYENGINE_UI_TOGGLE_PLAYEFFECT_OFFSET UNITYSDK_OFFSET(0x217053D0)
#define UNITYENGINE_UI_TOGGLE_START_OFFSET UNITYSDK_OFFSET(0x21706200)
#define UNITYENGINE_UI_TOGGLE_INTERNALTOGGLE_OFFSET UNITYSDK_OFFSET(0x21706360)
#define UNITYENGINE_UI_TOGGLE_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x217063C0)
#define UNITYENGINE_UI_TOGGLE_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x21706430)
#define UNITYENGINE_UI_TOGGLE_ONSELECT_OFFSET UNITYSDK_OFFSET(0x21706490)
#define UNITYENGINE_UI_TOGGLE_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x21706570)
#define UNITYENGINE_UI_TOGGLE_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x217065D0)

namespace UnityEngine::UI {
namespace offsets {
struct Toggle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6889u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_toggleTransition = 0x108u;
    static constexpr ::std::size_t kField_graphic = 0x110u;
    static constexpr ::std::size_t kField_m_Group = 0x118u;
    static constexpr ::std::size_t kField_onValueChanged = 0x120u;
    static constexpr ::std::size_t kField_m_IsOn = 0x128u;
    static constexpr ::std::size_t kField_onSelectEvent = 0x130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217054C0u;
    static constexpr ::std::uintptr_t kRva_get_group = 0x21705080u;
    static constexpr ::std::uintptr_t kRva_set_group = 0x21705090u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x21705660u;
    static constexpr int kSlot_Rebuild = 48;
    static constexpr ::std::uintptr_t kRva_LayoutComplete = 0x21705670u;
    static constexpr int kSlot_LayoutComplete = 49;
    static constexpr ::std::uintptr_t kRva_GraphicUpdateComplete = 0x21705680u;
    static constexpr int kSlot_GraphicUpdateComplete = 50;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x21705690u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21705760u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x217058E0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x21705970u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_SetToggleGroup = 0x21705200u;
    static constexpr ::std::uintptr_t kRva_get_isOn = 0x21706080u;
    static constexpr ::std::uintptr_t kRva_set_isOn = 0x21706090u;
    static constexpr ::std::uintptr_t kRva_SetIsOnWithoutNotify = 0x217060A0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x21705B10u;
    static constexpr ::std::uintptr_t kRva_PlayEffect = 0x217053D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x21706200u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_InternalToggle = 0x21706360u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0x217063C0u;
    static constexpr int kSlot_OnPointerClick = 51;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0x21706430u;
    static constexpr int kSlot_OnSubmit = 52;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x21706490u;
    static constexpr int kSlot_OnSelect = 37;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0x21706570u;
    static constexpr int kSlot_OnDeselect = 38;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UI_ICanvasElement_get_transform = 0x217065D0u;
    static constexpr int kSlot_UnityEngine_UI_ICanvasElement_get_transform = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Toggle_TypeDefinitionIndex = 6889u;
#pragma pack(push, 1)
class Toggle : public ::UnityEngine::UI::Selectable {
public:
    using ToggleTransition = ::UnityEngine::UI::Toggle__ToggleTransition;
    using ToggleEvent = ::UnityEngine::UI::Toggle__ToggleEvent;
    using ToggleSelectEvent = ::UnityEngine::UI::Toggle__ToggleSelectEvent;
    ::UnityEngine::UI::Toggle__ToggleTransition toggleTransition; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::UnityEngine::UI::Graphic* graphic; // 0x110
    ::UnityEngine::UI::ToggleGroup* m_Group; // 0x118
    ::UnityEngine::UI::Toggle__ToggleEvent* onValueChanged; // 0x120
    ::System::Boolean m_IsOn; // 0x128
    ::std::uint8_t _pad_0x129[0x7];
    ::UnityEngine::UI::Toggle__ToggleSelectEvent* onSelectEvent; // 0x130
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217054C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_group = ::UnityEngine::UI::ToggleGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_group { static constexpr ::std::uintptr_t rva = 0x21705080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_group"; using Fn = Fn_get_group; };
    ::UnityEngine::UI::ToggleGroup* get_group(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_GET_GROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ToggleGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_GET_GROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_group = ::System::Void (*)(void*, ::UnityEngine::UI::ToggleGroup*, const ::MethodInfo*);
    struct Hook_set_group { static constexpr ::std::uintptr_t rva = 0x21705090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_group"; using Fn = Fn_set_group; };
    ::System::Void set_group(::UnityEngine::UI::ToggleGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_SET_GROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ToggleGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_SET_GROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x21705660u; static constexpr int slot = 48; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
    using Fn_LayoutComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LayoutComplete { static constexpr ::std::uintptr_t rva = 0x21705670u; static constexpr int slot = 49; static constexpr ::std::string_view name = "LayoutComplete"; using Fn = Fn_LayoutComplete; };
    ::System::Void LayoutComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_LAYOUTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_LAYOUTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LayoutComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_GraphicUpdateComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GraphicUpdateComplete { static constexpr ::std::uintptr_t rva = 0x21705680u; static constexpr int slot = 50; static constexpr ::std::string_view name = "GraphicUpdateComplete"; using Fn = Fn_GraphicUpdateComplete; };
    ::System::Void GraphicUpdateComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_GRAPHICUPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_GRAPHICUPDATECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GraphicUpdateComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x21705690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21705760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x217058E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x21705970u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_SetToggleGroup = ::System::Void (*)(void*, ::UnityEngine::UI::ToggleGroup*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetToggleGroup { static constexpr ::std::uintptr_t rva = 0x21705200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToggleGroup"; using Fn = Fn_SetToggleGroup; };
    ::System::Void SetToggleGroup(::UnityEngine::UI::ToggleGroup* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_SETTOGGLEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ToggleGroup*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_SETTOGGLEGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_isOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isOn { static constexpr ::std::uintptr_t rva = 0x21706080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isOn"; using Fn = Fn_get_isOn; };
    ::System::Boolean get_isOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_GET_ISON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_GET_ISON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isOn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isOn { static constexpr ::std::uintptr_t rva = 0x21706090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isOn"; using Fn = Fn_set_isOn; };
    ::System::Void set_isOn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_SET_ISON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_SET_ISON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsOnWithoutNotify = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsOnWithoutNotify { static constexpr ::std::uintptr_t rva = 0x217060A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsOnWithoutNotify"; using Fn = Fn_SetIsOnWithoutNotify; };
    ::System::Void SetIsOnWithoutNotify(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_SETISONWITHOUTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_SETISONWITHOUTNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x21705B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayEffect { static constexpr ::std::uintptr_t rva = 0x217053D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEffect"; using Fn = Fn_PlayEffect; };
    ::System::Void PlayEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_PLAYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_PLAYEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21706200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_InternalToggle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalToggle { static constexpr ::std::uintptr_t rva = 0x21706360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalToggle"; using Fn = Fn_InternalToggle; };
    ::System::Void InternalToggle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_INTERNALTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_INTERNALTOGGLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0x217063C0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0x21706430u; static constexpr int slot = 52; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x21706490u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0x21706570u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_UnityEngine_UI_ICanvasElement_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UI_ICanvasElement_get_transform { static constexpr ::std::uintptr_t rva = 0x217065D0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UnityEngine.UI.ICanvasElement.get_transform"; using Fn = Fn_UnityEngine_UI_ICanvasElement_get_transform; };
    ::UnityEngine::Transform* UnityEngine_UI_ICanvasElement_get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLE_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLE_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_UnityEngine_UI_ICanvasElement_get_transform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Toggle) == 0x138, "Toggle size mismatch");
static_assert(offsetof(Toggle, toggleTransition) == 0x108, "Toggle.toggleTransition offset mismatch");
static_assert(offsetof(Toggle, graphic) == 0x110, "Toggle.graphic offset mismatch");
static_assert(offsetof(Toggle, m_Group) == 0x118, "Toggle.m_Group offset mismatch");
static_assert(offsetof(Toggle, onValueChanged) == 0x120, "Toggle.onValueChanged offset mismatch");
static_assert(offsetof(Toggle, m_IsOn) == 0x128, "Toggle.m_IsOn offset mismatch");
static_assert(offsetof(Toggle, onSelectEvent) == 0x130, "Toggle.onSelectEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
