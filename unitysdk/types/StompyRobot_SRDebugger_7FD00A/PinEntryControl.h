#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F05CF0)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ADD_COMPLETE_OFFSET UNITYSDK_OFFSET(0x20EF30C0)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_REMOVE_COMPLETE_OFFSET UNITYSDK_OFFSET(0x20F054E0)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0x20F05560)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F05880)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20F05890)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F058A0)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_HANDLECHARACTER_OFFSET UNITYSDK_OFFSET(0x20F059E0)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_SHOW_OFFSET UNITYSDK_OFFSET(0x20EF2F30)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_HIDE_OFFSET UNITYSDK_OFFSET(0x20EF3070)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EF2F00)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_PLAYINVALIDCODEANIMATION_OFFSET UNITYSDK_OFFSET(0x20EF3280)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20F05BD0)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONCANCEL_OFFSET UNITYSDK_OFFSET(0x20F05C50)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_CANCELBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x20F05C90)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_PUSHNUMBER_OFFSET UNITYSDK_OFFSET(0x20F05A50)
#define SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0x20F05710)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct PinEntryControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39616u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__isVisible = 0x48u;
    static constexpr ::std::size_t kField__numbers = 0x50u;
    static constexpr ::std::size_t kField_Background = 0x58u;
    static constexpr ::std::size_t kField_CanCancel = 0x60u;
    static constexpr ::std::size_t kField_CancelButton = 0x68u;
    static constexpr ::std::size_t kField_CancelButtonText = 0x70u;
    static constexpr ::std::size_t kField_CanvasGroup = 0x78u;
    static constexpr ::std::size_t kField_DotAnimator = 0x80u;
    static constexpr ::std::size_t kField_NumberButtons = 0x88u;
    static constexpr ::std::size_t kField_NumberDots = 0x90u;
    static constexpr ::std::size_t kField_PromptText = 0x98u;
    static constexpr ::std::size_t kField_Complete = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F05CF0u;
    static constexpr ::std::uintptr_t kRva_add_Complete = 0x20EF30C0u;
    static constexpr ::std::uintptr_t kRva_remove_Complete = 0x20F054E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20F05560u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F05880u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20F05890u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F058A0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_HandleCharacter = 0x20F059E0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x20EF2F30u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x20EF3070u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EF2F00u;
    static constexpr ::std::uintptr_t kRva_PlayInvalidCodeAnimation = 0x20EF3280u;
    static constexpr ::std::uintptr_t kRva_OnComplete = 0x20F05BD0u;
    static constexpr ::std::uintptr_t kRva_OnCancel = 0x20F05C50u;
    static constexpr ::std::uintptr_t kRva_CancelButtonPressed = 0x20F05C90u;
    static constexpr ::std::uintptr_t kRva_PushNumber = 0x20F05A50u;
    static constexpr ::std::uintptr_t kRva_RefreshState = 0x20F05710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinEntryControl_TypeDefinitionIndex = 39616u;
#pragma pack(push, 1)
class PinEntryControl : public ::SRF::SRMonoBehaviourEx {
public:
    using u_u_c_u_DisplayClass14_0 = ::SRDebugger::UI::Controls::PinEntryControl__u_u_c_u_DisplayClass14_0;
    ::System::Boolean _isVisible; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppList<::System::Int32>* _numbers; // 0x50
    ::UnityEngine::UI::Image* Background; // 0x58
    ::System::Boolean CanCancel; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::UnityEngine::UI::Button* CancelButton; // 0x68
    ::UnityEngine::UI::Text* CancelButtonText; // 0x70
    ::UnityEngine::CanvasGroup* CanvasGroup; // 0x78
    ::UnityEngine::Animator* DotAnimator; // 0x80
    ::Il2CppArray<::UnityEngine::UI::Button*>* NumberButtons; // 0x88
    ::Il2CppArray<::UnityEngine::UI::Toggle*>* NumberDots; // 0x90
    ::UnityEngine::UI::Text* PromptText; // 0x98
    ::SRDebugger::UI::Controls::PinEntryControlCallback* Complete; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F05CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_Complete = ::System::Void (*)(void*, ::SRDebugger::UI::Controls::PinEntryControlCallback*, const ::MethodInfo*);
    struct Hook_add_Complete { static constexpr ::std::uintptr_t rva = 0x20EF30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Complete"; using Fn = Fn_add_Complete; };
    ::System::Void add_Complete(::SRDebugger::UI::Controls::PinEntryControlCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ADD_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Controls::PinEntryControlCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ADD_COMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Complete = ::System::Void (*)(void*, ::SRDebugger::UI::Controls::PinEntryControlCallback*, const ::MethodInfo*);
    struct Hook_remove_Complete { static constexpr ::std::uintptr_t rva = 0x20F054E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Complete"; using Fn = Fn_remove_Complete; };
    ::System::Void remove_Complete(::SRDebugger::UI::Controls::PinEntryControlCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_REMOVE_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Controls::PinEntryControlCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_REMOVE_COMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20F05560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F05880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20F05890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F058A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HandleCharacter = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_HandleCharacter { static constexpr ::std::uintptr_t rva = 0x20F059E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleCharacter"; using Fn = Fn_HandleCharacter; };
    ::System::Void HandleCharacter(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_HANDLECHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_HANDLECHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x20EF2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x20EF3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EF2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayInvalidCodeAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayInvalidCodeAnimation { static constexpr ::std::uintptr_t rva = 0x20EF3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayInvalidCodeAnimation"; using Fn = Fn_PlayInvalidCodeAnimation; };
    ::System::Void PlayInvalidCodeAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_PLAYINVALIDCODEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_PLAYINVALIDCODEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnComplete { static constexpr ::std::uintptr_t rva = 0x20F05BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComplete"; using Fn = Fn_OnComplete; };
    ::System::Void OnComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancel { static constexpr ::std::uintptr_t rva = 0x20F05C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCancel"; using Fn = Fn_OnCancel; };
    ::System::Void OnCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_ONCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelButtonPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelButtonPressed { static constexpr ::std::uintptr_t rva = 0x20F05C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelButtonPressed"; using Fn = Fn_CancelButtonPressed; };
    ::System::Void CancelButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_CANCELBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_CANCELBUTTONPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PushNumber { static constexpr ::std::uintptr_t rva = 0x20F05A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushNumber"; using Fn = Fn_PushNumber; };
    ::System::Void PushNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_PUSHNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_PUSHNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshState { static constexpr ::std::uintptr_t rva = 0x20F05710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshState"; using Fn = Fn_RefreshState; };
    ::System::Void RefreshState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_REFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PINENTRYCONTROL_REFRESHSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinEntryControl) == 0xA8, "PinEntryControl size mismatch");
static_assert(offsetof(PinEntryControl, _isVisible) == 0x48, "PinEntryControl._isVisible offset mismatch");
static_assert(offsetof(PinEntryControl, _numbers) == 0x50, "PinEntryControl._numbers offset mismatch");
static_assert(offsetof(PinEntryControl, Background) == 0x58, "PinEntryControl.Background offset mismatch");
static_assert(offsetof(PinEntryControl, CanCancel) == 0x60, "PinEntryControl.CanCancel offset mismatch");
static_assert(offsetof(PinEntryControl, CancelButton) == 0x68, "PinEntryControl.CancelButton offset mismatch");
static_assert(offsetof(PinEntryControl, CancelButtonText) == 0x70, "PinEntryControl.CancelButtonText offset mismatch");
static_assert(offsetof(PinEntryControl, CanvasGroup) == 0x78, "PinEntryControl.CanvasGroup offset mismatch");
static_assert(offsetof(PinEntryControl, DotAnimator) == 0x80, "PinEntryControl.DotAnimator offset mismatch");
static_assert(offsetof(PinEntryControl, NumberButtons) == 0x88, "PinEntryControl.NumberButtons offset mismatch");
static_assert(offsetof(PinEntryControl, NumberDots) == 0x90, "PinEntryControl.NumberDots offset mismatch");
static_assert(offsetof(PinEntryControl, PromptText) == 0x98, "PinEntryControl.PromptText offset mismatch");
static_assert(offsetof(PinEntryControl, Complete) == 0xA0, "PinEntryControl.Complete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
