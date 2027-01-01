#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/DataBoundControl.h"

#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F04B90)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_START_OFFSET UNITYSDK_OFFSET(0x20F04670)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F04750)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_ONBIND_OFFSET UNITYSDK_OFFSET(0x20F04760)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_ONVALUEUPDATED_OFFSET UNITYSDK_OFFSET(0x20F04AE0)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_CANBIND_OFFSET UNITYSDK_OFFSET(0x20F04B40)

namespace SRDebugger::UI::Controls::Data {
namespace offsets {
struct StringControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39636u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InputField = 0x98u;
    static constexpr ::std::size_t kField_Title = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F04B90u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F04670u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_OnValueChanged = 0x20F04750u;
    static constexpr ::std::uintptr_t kRva_OnBind = 0x20F04760u;
    static constexpr int kSlot_OnBind = 13;
    static constexpr ::std::uintptr_t kRva_OnValueUpdated = 0x20F04AE0u;
    static constexpr int kSlot_OnValueUpdated = 14;
    static constexpr ::std::uintptr_t kRva_CanBind = 0x20F04B40u;
    static constexpr int kSlot_CanBind = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringControl_TypeDefinitionIndex = 39636u;
#pragma pack(push, 1)
class StringControl : public ::SRDebugger::UI::Controls::DataBoundControl {
public:
    ::UnityEngine::UI::InputField* InputField; // 0x98
    ::UnityEngine::UI::Text* Title; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F04B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F04670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnValueChanged { static constexpr ::std::uintptr_t rva = 0x20F04750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChanged"; using Fn = Fn_OnValueChanged; };
    ::System::Void OnValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_ONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_ONVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBind = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_OnBind { static constexpr ::std::uintptr_t rva = 0x20F04760u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnBind"; using Fn = Fn_OnBind; };
    ::System::Void OnBind(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_ONBIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBind(::System::String* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_OnValueUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnValueUpdated { static constexpr ::std::uintptr_t rva = 0x20F04AE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnValueUpdated"; using Fn = Fn_OnValueUpdated; };
    ::System::Void OnValueUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_ONVALUEUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_ONVALUEUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValueUpdated(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CanBind = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanBind { static constexpr ::std::uintptr_t rva = 0x20F04B40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CanBind"; using Fn = Fn_CanBind; };
    ::System::Boolean CanBind(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_CANBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGCONTROL_CANBIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanBind(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringControl) == 0xA8, "StringControl size mismatch");
static_assert(offsetof(StringControl, InputField) == 0x98, "StringControl.InputField offset mismatch");
static_assert(offsetof(StringControl, Title) == 0xA0, "StringControl.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls::Data
