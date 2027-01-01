#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_PRESSEDTEXTBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7C2A0)
#define MIHOYO_SDK_PRESSEDTEXTBUTTON_START_OFFSET UNITYSDK_OFFSET(0x1DF7BE10)
#define MIHOYO_SDK_PRESSEDTEXTBUTTON_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x1DF7BF90)
#define MIHOYO_SDK_PRESSEDTEXTBUTTON_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x1DF7C110)
#define MIHOYO_SDK_PRESSEDTEXTBUTTON_SETPRESSCOLOR_OFFSET UNITYSDK_OFFSET(0x1DF7C290)

namespace MiHoYo::SDK {
namespace offsets {
struct PressedTextButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8066u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_normalColor = 0x18u;
    static constexpr ::std::size_t kField_pressedColor = 0x28u;
    static constexpr ::std::size_t kField_buttonText = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7C2A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DF7BE10u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x1DF7BF90u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0x1DF7C110u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_SetPressColor = 0x1DF7C290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PressedTextButton_TypeDefinitionIndex = 8066u;
#pragma pack(push, 1)
class PressedTextButton : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Color normalColor; // 0x18
    ::UnityEngine::Color pressedColor; // 0x28
    ::UnityEngine::UI::Text* buttonText; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PRESSEDTEXTBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PRESSEDTEXTBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DF7BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PRESSEDTEXTBUTTON_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PRESSEDTEXTBUTTON_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x1DF7BF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PRESSEDTEXTBUTTON_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PRESSEDTEXTBUTTON_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0x1DF7C110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PRESSEDTEXTBUTTON_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PRESSEDTEXTBUTTON_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetPressColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetPressColor { static constexpr ::std::uintptr_t rva = 0x1DF7C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPressColor"; using Fn = Fn_SetPressColor; };
    ::System::Void SetPressColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PRESSEDTEXTBUTTON_SETPRESSCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PRESSEDTEXTBUTTON_SETPRESSCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PressedTextButton) == 0x40, "PressedTextButton size mismatch");
static_assert(offsetof(PressedTextButton, normalColor) == 0x18, "PressedTextButton.normalColor offset mismatch");
static_assert(offsetof(PressedTextButton, pressedColor) == 0x28, "PressedTextButton.pressedColor offset mismatch");
static_assert(offsetof(PressedTextButton, buttonText) == 0x38, "PressedTextButton.buttonText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
