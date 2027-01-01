#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F064E0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_START_OFFSET UNITYSDK_OFFSET(0x20F05ED0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_UPDATELABELS_OFFSET UNITYSDK_OFFSET(0x20F06140)
#define SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F063E0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_TOGGLEPROFILER_OFFSET UNITYSDK_OFFSET(0x20F06410)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct ProfilerEnableControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39624u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__previousState = 0x48u;
    static constexpr ::std::size_t kField_ButtonText = 0x50u;
    static constexpr ::std::size_t kField_EnableButton = 0x58u;
    static constexpr ::std::size_t kField_Text = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F064E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F05ED0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_UpdateLabels = 0x20F06140u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F063E0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_ToggleProfiler = 0x20F06410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerEnableControl_TypeDefinitionIndex = 39624u;
#pragma pack(push, 1)
class ProfilerEnableControl : public ::SRF::SRMonoBehaviourEx {
public:
    ::System::Boolean _previousState; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::UnityEngine::UI::Text* ButtonText; // 0x50
    ::UnityEngine::UI::Button* EnableButton; // 0x58
    ::UnityEngine::UI::Text* Text; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F064E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F05ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UpdateLabels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLabels { static constexpr ::std::uintptr_t rva = 0x20F06140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLabels"; using Fn = Fn_UpdateLabels; };
    ::System::Void UpdateLabels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_UPDATELABELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_UPDATELABELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F063E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ToggleProfiler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ToggleProfiler { static constexpr ::std::uintptr_t rva = 0x20F06410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleProfiler"; using Fn = Fn_ToggleProfiler; };
    ::System::Void ToggleProfiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_TOGGLEPROFILER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERENABLECONTROL_TOGGLEPROFILER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerEnableControl) == 0x68, "ProfilerEnableControl size mismatch");
static_assert(offsetof(ProfilerEnableControl, _previousState) == 0x48, "ProfilerEnableControl._previousState offset mismatch");
static_assert(offsetof(ProfilerEnableControl, ButtonText) == 0x50, "ProfilerEnableControl.ButtonText offset mismatch");
static_assert(offsetof(ProfilerEnableControl, EnableButton) == 0x58, "ProfilerEnableControl.EnableButton offset mismatch");
static_assert(offsetof(ProfilerEnableControl, Text) == 0x60, "ProfilerEnableControl.Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
