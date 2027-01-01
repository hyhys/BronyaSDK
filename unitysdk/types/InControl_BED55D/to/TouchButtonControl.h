#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControlAnchor.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl__ButtonTarget.h"
#include "unitysdk/types/InControl_BED55D/to/TouchUnitType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INCONTROL_TOUCHBUTTONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA1E270)
#define INCONTROL_TOUCHBUTTONCONTROL_CREATECONTROL_OFFSET UNITYSDK_OFFSET(0x1DA1C1E0)
#define INCONTROL_TOUCHBUTTONCONTROL_DESTROYCONTROL_OFFSET UNITYSDK_OFFSET(0x1DA1C2A0)
#define INCONTROL_TOUCHBUTTONCONTROL_CONFIGURECONTROL_OFFSET UNITYSDK_OFFSET(0x1DA1C380)
#define INCONTROL_TOUCHBUTTONCONTROL_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x1DA1CB30)
#define INCONTROL_TOUCHBUTTONCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA1CFA0)
#define INCONTROL_TOUCHBUTTONCONTROL_SUBMITCONTROLSTATE_OFFSET UNITYSDK_OFFSET(0x1DA1D060)
#define INCONTROL_TOUCHBUTTONCONTROL_COMMITCONTROLSTATE_OFFSET UNITYSDK_OFFSET(0x1DA1DCC0)
#define INCONTROL_TOUCHBUTTONCONTROL_TOUCHBEGAN_OFFSET UNITYSDK_OFFSET(0x1DA1DF80)
#define INCONTROL_TOUCHBUTTONCONTROL_TOUCHMOVED_OFFSET UNITYSDK_OFFSET(0x1DA1DFE0)
#define INCONTROL_TOUCHBUTTONCONTROL_TOUCHENDED_OFFSET UNITYSDK_OFFSET(0x1DA1C330)
#define INCONTROL_TOUCHBUTTONCONTROL_GET_BUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x1DA1E050)
#define INCONTROL_TOUCHBUTTONCONTROL_SET_BUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x1DA1D660)
#define INCONTROL_TOUCHBUTTONCONTROL_GET_BUTTONPOSITION_OFFSET UNITYSDK_OFFSET(0x1DA1CD00)
#define INCONTROL_TOUCHBUTTONCONTROL_SET_BUTTONPOSITION_OFFSET UNITYSDK_OFFSET(0x1DA1E110)
#define INCONTROL_TOUCHBUTTONCONTROL_GET_ANCHOR_OFFSET UNITYSDK_OFFSET(0x1DA1E1D0)
#define INCONTROL_TOUCHBUTTONCONTROL_SET_ANCHOR_OFFSET UNITYSDK_OFFSET(0x1DA1E1E0)
#define INCONTROL_TOUCHBUTTONCONTROL_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1DA1E1F0)
#define INCONTROL_TOUCHBUTTONCONTROL_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1DA1E200)
#define INCONTROL_TOUCHBUTTONCONTROL_GET_OFFSETUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA1E250)
#define INCONTROL_TOUCHBUTTONCONTROL_SET_OFFSETUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA1E260)

namespace InControl {
namespace offsets {
struct TouchButtonControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42508u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anchor = 0x18u;
    static constexpr ::std::size_t kField_offsetUnitType = 0x1Cu;
    static constexpr ::std::size_t kField_offset = 0x20u;
    static constexpr ::std::size_t kField_lockAspectRatio = 0x28u;
    static constexpr ::std::size_t kField_target = 0x2Cu;
    static constexpr ::std::size_t kField_allowSlideToggle = 0x30u;
    static constexpr ::std::size_t kField_toggleOnLeave = 0x31u;
    static constexpr ::std::size_t kField_pressureSensitive = 0x32u;
    static constexpr ::std::size_t kField_button = 0x38u;
    static constexpr ::std::size_t kField_buttonState = 0x40u;
    static constexpr ::std::size_t kField_currentTouch = 0x48u;
    static constexpr ::std::size_t kField_dirty = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA1E270u;
    static constexpr ::std::uintptr_t kRva_CreateControl = 0x1DA1C1E0u;
    static constexpr int kSlot_CreateControl = 4;
    static constexpr ::std::uintptr_t kRva_DestroyControl = 0x1DA1C2A0u;
    static constexpr int kSlot_DestroyControl = 5;
    static constexpr ::std::uintptr_t kRva_ConfigureControl = 0x1DA1C380u;
    static constexpr int kSlot_ConfigureControl = 6;
    static constexpr ::std::uintptr_t kRva_DrawGizmos = 0x1DA1CB30u;
    static constexpr int kSlot_DrawGizmos = 12;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA1CFA0u;
    static constexpr ::std::uintptr_t kRva_SubmitControlState = 0x1DA1D060u;
    static constexpr int kSlot_SubmitControlState = 7;
    static constexpr ::std::uintptr_t kRva_CommitControlState = 0x1DA1DCC0u;
    static constexpr int kSlot_CommitControlState = 8;
    static constexpr ::std::uintptr_t kRva_TouchBegan = 0x1DA1DF80u;
    static constexpr int kSlot_TouchBegan = 9;
    static constexpr ::std::uintptr_t kRva_TouchMoved = 0x1DA1DFE0u;
    static constexpr int kSlot_TouchMoved = 10;
    static constexpr ::std::uintptr_t kRva_TouchEnded = 0x1DA1C330u;
    static constexpr int kSlot_TouchEnded = 11;
    static constexpr ::std::uintptr_t kRva_get_ButtonState = 0x1DA1E050u;
    static constexpr ::std::uintptr_t kRva_set_ButtonState = 0x1DA1D660u;
    static constexpr ::std::uintptr_t kRva_get_ButtonPosition = 0x1DA1CD00u;
    static constexpr ::std::uintptr_t kRva_set_ButtonPosition = 0x1DA1E110u;
    static constexpr ::std::uintptr_t kRva_get_Anchor = 0x1DA1E1D0u;
    static constexpr ::std::uintptr_t kRva_set_Anchor = 0x1DA1E1E0u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1DA1E1F0u;
    static constexpr ::std::uintptr_t kRva_set_Offset = 0x1DA1E200u;
    static constexpr ::std::uintptr_t kRva_get_OffsetUnitType = 0x1DA1E250u;
    static constexpr ::std::uintptr_t kRva_set_OffsetUnitType = 0x1DA1E260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchButtonControl_TypeDefinitionIndex = 42508u;
#pragma pack(push, 1)
class TouchButtonControl : public ::InControl::TouchControl {
public:
    ::InControl::TouchControlAnchor anchor; // 0x18
    ::InControl::TouchUnitType offsetUnitType; // 0x1C
    ::UnityEngine::Vector2 offset; // 0x20
    ::System::Boolean lockAspectRatio; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::InControl::TouchControl__ButtonTarget target; // 0x2C
    ::System::Boolean allowSlideToggle; // 0x30
    ::System::Boolean toggleOnLeave; // 0x31
    ::System::Boolean pressureSensitive; // 0x32
    ::std::uint8_t _pad_0x33[0x5];
    ::InControl::TouchSprite* button; // 0x38
    ::System::Boolean buttonState; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::InControl::Touch* currentTouch; // 0x48
    ::System::Boolean dirty; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA1E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateControl { static constexpr ::std::uintptr_t rva = 0x1DA1C1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateControl"; using Fn = Fn_CreateControl; };
    ::System::Void CreateControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_CREATECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_CREATECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DestroyControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyControl { static constexpr ::std::uintptr_t rva = 0x1DA1C2A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DestroyControl"; using Fn = Fn_DestroyControl; };
    ::System::Void DestroyControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_DESTROYCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_DESTROYCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ConfigureControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfigureControl { static constexpr ::std::uintptr_t rva = 0x1DA1C380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ConfigureControl"; using Fn = Fn_ConfigureControl; };
    ::System::Void ConfigureControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_CONFIGURECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_CONFIGURECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ConfigureControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DrawGizmos { static constexpr ::std::uintptr_t rva = 0x1DA1CB30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DrawGizmos"; using Fn = Fn_DrawGizmos; };
    ::System::Void DrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_DRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_DRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DrawGizmos() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA1CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitControlState = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SubmitControlState { static constexpr ::std::uintptr_t rva = 0x1DA1D060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SubmitControlState"; using Fn = Fn_SubmitControlState; };
    ::System::Void SubmitControlState(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_SUBMITCONTROLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_SUBMITCONTROLSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SubmitControlState(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CommitControlState = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_CommitControlState { static constexpr ::std::uintptr_t rva = 0x1DA1DCC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CommitControlState"; using Fn = Fn_CommitControlState; };
    ::System::Void CommitControlState(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_COMMITCONTROLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_COMMITCONTROLSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CommitControlState(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_TouchBegan = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchBegan { static constexpr ::std::uintptr_t rva = 0x1DA1DF80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TouchBegan"; using Fn = Fn_TouchBegan; };
    ::System::Void TouchBegan(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_TOUCHBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_TOUCHBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchBegan(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_TouchMoved = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchMoved { static constexpr ::std::uintptr_t rva = 0x1DA1DFE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "TouchMoved"; using Fn = Fn_TouchMoved; };
    ::System::Void TouchMoved(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_TOUCHMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_TOUCHMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchMoved(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_TouchEnded = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchEnded { static constexpr ::std::uintptr_t rva = 0x1DA1C330u; static constexpr int slot = 11; static constexpr ::std::string_view name = "TouchEnded"; using Fn = Fn_TouchEnded; };
    ::System::Void TouchEnded(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_TOUCHENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_TOUCHENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchEnded(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_ButtonState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ButtonState { static constexpr ::std::uintptr_t rva = 0x1DA1E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ButtonState"; using Fn = Fn_get_ButtonState; };
    ::System::Boolean get_ButtonState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_GET_BUTTONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_GET_BUTTONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ButtonState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ButtonState { static constexpr ::std::uintptr_t rva = 0x1DA1D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ButtonState"; using Fn = Fn_set_ButtonState; };
    ::System::Void set_ButtonState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_SET_BUTTONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_SET_BUTTONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ButtonPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ButtonPosition { static constexpr ::std::uintptr_t rva = 0x1DA1CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ButtonPosition"; using Fn = Fn_get_ButtonPosition; };
    ::UnityEngine::Vector3 get_ButtonPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_GET_BUTTONPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_GET_BUTTONPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ButtonPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ButtonPosition { static constexpr ::std::uintptr_t rva = 0x1DA1E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ButtonPosition"; using Fn = Fn_set_ButtonPosition; };
    ::System::Void set_ButtonPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_SET_BUTTONPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_SET_BUTTONPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Anchor = ::InControl::TouchControlAnchor (*)(void*, const ::MethodInfo*);
    struct Hook_get_Anchor { static constexpr ::std::uintptr_t rva = 0x1DA1E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Anchor"; using Fn = Fn_get_Anchor; };
    ::InControl::TouchControlAnchor get_Anchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_GET_ANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchControlAnchor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_GET_ANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Anchor = ::System::Void (*)(void*, ::InControl::TouchControlAnchor, const ::MethodInfo*);
    struct Hook_set_Anchor { static constexpr ::std::uintptr_t rva = 0x1DA1E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Anchor"; using Fn = Fn_set_Anchor; };
    ::System::Void set_Anchor(::InControl::TouchControlAnchor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_SET_ANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchControlAnchor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_SET_ANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Offset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1DA1E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::UnityEngine::Vector2 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Offset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_Offset { static constexpr ::std::uintptr_t rva = 0x1DA1E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Offset"; using Fn = Fn_set_Offset; };
    ::System::Void set_Offset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetUnitType = ::InControl::TouchUnitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetUnitType { static constexpr ::std::uintptr_t rva = 0x1DA1E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetUnitType"; using Fn = Fn_get_OffsetUnitType; };
    ::InControl::TouchUnitType get_OffsetUnitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_GET_OFFSETUNITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchUnitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_GET_OFFSETUNITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetUnitType = ::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*);
    struct Hook_set_OffsetUnitType { static constexpr ::std::uintptr_t rva = 0x1DA1E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetUnitType"; using Fn = Fn_set_OffsetUnitType; };
    ::System::Void set_OffsetUnitType(::InControl::TouchUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHBUTTONCONTROL_SET_OFFSETUNITTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHBUTTONCONTROL_SET_OFFSETUNITTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchButtonControl) == 0x58, "TouchButtonControl size mismatch");
static_assert(offsetof(TouchButtonControl, anchor) == 0x18, "TouchButtonControl.anchor offset mismatch");
static_assert(offsetof(TouchButtonControl, offsetUnitType) == 0x1C, "TouchButtonControl.offsetUnitType offset mismatch");
static_assert(offsetof(TouchButtonControl, offset) == 0x20, "TouchButtonControl.offset offset mismatch");
static_assert(offsetof(TouchButtonControl, lockAspectRatio) == 0x28, "TouchButtonControl.lockAspectRatio offset mismatch");
static_assert(offsetof(TouchButtonControl, target) == 0x2C, "TouchButtonControl.target offset mismatch");
static_assert(offsetof(TouchButtonControl, allowSlideToggle) == 0x30, "TouchButtonControl.allowSlideToggle offset mismatch");
static_assert(offsetof(TouchButtonControl, toggleOnLeave) == 0x31, "TouchButtonControl.toggleOnLeave offset mismatch");
static_assert(offsetof(TouchButtonControl, pressureSensitive) == 0x32, "TouchButtonControl.pressureSensitive offset mismatch");
static_assert(offsetof(TouchButtonControl, button) == 0x38, "TouchButtonControl.button offset mismatch");
static_assert(offsetof(TouchButtonControl, buttonState) == 0x40, "TouchButtonControl.buttonState offset mismatch");
static_assert(offsetof(TouchButtonControl, currentTouch) == 0x48, "TouchButtonControl.currentTouch offset mismatch");
static_assert(offsetof(TouchButtonControl, dirty) == 0x50, "TouchButtonControl.dirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
