#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/OptionsControlBase.h"

#define SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F00540)
#define SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x20F001B0)
#define SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_START_OFFSET UNITYSDK_OFFSET(0x20F001C0)
#define SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_BUTTONONCLICK_OFFSET UNITYSDK_OFFSET(0x20F00260)
#define SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_SETMETHOD_OFFSET UNITYSDK_OFFSET(0x20EE5180)

namespace SRDebugger::UI::Controls::Data {
namespace offsets {
struct ActionControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39629u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__method = 0x78u;
    static constexpr ::std::size_t kField_Button = 0x80u;
    static constexpr ::std::size_t kField_Title = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F00540u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x20F001B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F001C0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_ButtonOnClick = 0x20F00260u;
    static constexpr ::std::uintptr_t kRva_SetMethod = 0x20EE5180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionControl_TypeDefinitionIndex = 39629u;
#pragma pack(push, 1)
class ActionControl : public ::SRDebugger::UI::Controls::OptionsControlBase {
public:
    ::SRF::Helpers::MethodReference* _method; // 0x78
    ::UnityEngine::UI::Button* Button; // 0x80
    ::UnityEngine::UI::Text* Title; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F00540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Method = ::SRF::Helpers::MethodReference* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x20F001B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::SRF::Helpers::MethodReference* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::Helpers::MethodReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F001C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ButtonOnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ButtonOnClick { static constexpr ::std::uintptr_t rva = 0x20F00260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ButtonOnClick"; using Fn = Fn_ButtonOnClick; };
    ::System::Void ButtonOnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_BUTTONONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_BUTTONONCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMethod = ::System::Void (*)(void*, ::System::String*, ::SRF::Helpers::MethodReference*, const ::MethodInfo*);
    struct Hook_SetMethod { static constexpr ::std::uintptr_t rva = 0x20EE5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMethod"; using Fn = Fn_SetMethod; };
    ::System::Void SetMethod(::System::String* a1, ::SRF::Helpers::MethodReference* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_SETMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::SRF::Helpers::MethodReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ACTIONCONTROL_SETMETHOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionControl) == 0x90, "ActionControl size mismatch");
static_assert(offsetof(ActionControl, _method) == 0x78, "ActionControl._method offset mismatch");
static_assert(offsetof(ActionControl, Button) == 0x80, "ActionControl.Button offset mismatch");
static_assert(offsetof(ActionControl, Title) == 0x88, "ActionControl.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls::Data
