#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0C5B0)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_GET_ISCANCELBUTTONENABLED_OFFSET UNITYSDK_OFFSET(0x20F0BAD0)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SET_ISCANCELBUTTONENABLED_OFFSET UNITYSDK_OFFSET(0x20F0BB10)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x20F0BB50)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SUBMIT_OFFSET UNITYSDK_OFFSET(0x20F0BDD0)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CANCEL_OFFSET UNITYSDK_OFFSET(0x20F0C1B0)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SUBMITCO_OFFSET UNITYSDK_OFFSET(0x20F0C160)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_ONBUGREPORTPROGRESS_OFFSET UNITYSDK_OFFSET(0x20F0C1E0)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_ONBUGREPORTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20F0C280)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SETLOADINGSPINNERVISIBLE_OFFSET UNITYSDK_OFFSET(0x20F0BC20)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CLEARFORM_OFFSET UNITYSDK_OFFSET(0x20F0BD50)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SHOWERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x20F0C3D0)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CLEARERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x20F0BC80)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SETFORMENABLED_OFFSET UNITYSDK_OFFSET(0x20F0C040)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_GETDEFAULTEMAILFIELDCONTENTS_OFFSET UNITYSDK_OFFSET(0x20F0C570)
#define SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SETDEFAULTEMAILFIELDCONTENTS_OFFSET UNITYSDK_OFFSET(0x20F0C0B0)

namespace SRDebugger::UI::Other {
namespace offsets {
struct BugReportSheetController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39585u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ButtonContainer = 0x48u;
    static constexpr ::std::size_t kField_ButtonText = 0x50u;
    static constexpr ::std::size_t kField_CancelButton = 0x58u;
    static constexpr ::std::size_t kField_CancelPressed = 0x60u;
    static constexpr ::std::size_t kField_DescriptionField = 0x68u;
    static constexpr ::std::size_t kField_EmailField = 0x70u;
    static constexpr ::std::size_t kField_ProgressBar = 0x78u;
    static constexpr ::std::size_t kField_ResultMessageText = 0x80u;
    static constexpr ::std::size_t kField_ScreenshotComplete = 0x88u;
    static constexpr ::std::size_t kField_SubmitButton = 0x90u;
    static constexpr ::std::size_t kField_SubmitComplete = 0x98u;
    static constexpr ::std::size_t kField_TakingScreenshot = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0C5B0u;
    static constexpr ::std::uintptr_t kRva_get_IsCancelButtonEnabled = 0x20F0BAD0u;
    static constexpr ::std::uintptr_t kRva_set_IsCancelButtonEnabled = 0x20F0BB10u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F0BB50u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Submit = 0x20F0BDD0u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0x20F0C1B0u;
    static constexpr ::std::uintptr_t kRva_SubmitCo = 0x20F0C160u;
    static constexpr ::std::uintptr_t kRva_OnBugReportProgress = 0x20F0C1E0u;
    static constexpr ::std::uintptr_t kRva_OnBugReportComplete = 0x20F0C280u;
    static constexpr ::std::uintptr_t kRva_SetLoadingSpinnerVisible = 0x20F0BC20u;
    static constexpr ::std::uintptr_t kRva_ClearForm = 0x20F0BD50u;
    static constexpr ::std::uintptr_t kRva_ShowErrorMessage = 0x20F0C3D0u;
    static constexpr ::std::uintptr_t kRva_ClearErrorMessage = 0x20F0BC80u;
    static constexpr ::std::uintptr_t kRva_SetFormEnabled = 0x20F0C040u;
    static constexpr ::std::uintptr_t kRva_GetDefaultEmailFieldContents = 0x20F0C570u;
    static constexpr ::std::uintptr_t kRva_SetDefaultEmailFieldContents = 0x20F0C0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BugReportSheetController_TypeDefinitionIndex = 39585u;
#pragma pack(push, 1)
class BugReportSheetController : public ::SRF::SRMonoBehaviourEx {
public:
    using m_SubmitCo_d_u_18 = ::SRDebugger::UI::Other::BugReportSheetController__m_SubmitCo_d_u_18;
    ::UnityEngine::GameObject* ButtonContainer; // 0x48
    ::UnityEngine::UI::Text* ButtonText; // 0x50
    ::UnityEngine::UI::Button* CancelButton; // 0x58
    ::System::Action* CancelPressed; // 0x60
    ::UnityEngine::UI::InputField* DescriptionField; // 0x68
    ::UnityEngine::UI::InputField* EmailField; // 0x70
    ::UnityEngine::UI::Slider* ProgressBar; // 0x78
    ::UnityEngine::UI::Text* ResultMessageText; // 0x80
    ::System::Action* ScreenshotComplete; // 0x88
    ::UnityEngine::UI::Button* SubmitButton; // 0x90
    ::Il2CppObject* SubmitComplete; // 0x98
    ::System::Action* TakingScreenshot; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCancelButtonEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCancelButtonEnabled { static constexpr ::std::uintptr_t rva = 0x20F0BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCancelButtonEnabled"; using Fn = Fn_get_IsCancelButtonEnabled; };
    ::System::Boolean get_IsCancelButtonEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_GET_ISCANCELBUTTONENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_GET_ISCANCELBUTTONENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCancelButtonEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCancelButtonEnabled { static constexpr ::std::uintptr_t rva = 0x20F0BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCancelButtonEnabled"; using Fn = Fn_set_IsCancelButtonEnabled; };
    ::System::Void set_IsCancelButtonEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SET_ISCANCELBUTTONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SET_ISCANCELBUTTONENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F0BB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Submit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0x20F0BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::System::Void Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0x20F0C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitCo = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_SubmitCo { static constexpr ::std::uintptr_t rva = 0x20F0C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitCo"; using Fn = Fn_SubmitCo; };
    ::System::Collections::IEnumerator* SubmitCo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SUBMITCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SUBMITCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBugReportProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnBugReportProgress { static constexpr ::std::uintptr_t rva = 0x20F0C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBugReportProgress"; using Fn = Fn_OnBugReportProgress; };
    ::System::Void OnBugReportProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_ONBUGREPORTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_ONBUGREPORTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBugReportComplete = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_OnBugReportComplete { static constexpr ::std::uintptr_t rva = 0x20F0C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBugReportComplete"; using Fn = Fn_OnBugReportComplete; };
    ::System::Void OnBugReportComplete(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_ONBUGREPORTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_ONBUGREPORTCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLoadingSpinnerVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLoadingSpinnerVisible { static constexpr ::std::uintptr_t rva = 0x20F0BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadingSpinnerVisible"; using Fn = Fn_SetLoadingSpinnerVisible; };
    ::System::Void SetLoadingSpinnerVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SETLOADINGSPINNERVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SETLOADINGSPINNERVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearForm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearForm { static constexpr ::std::uintptr_t rva = 0x20F0BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearForm"; using Fn = Fn_ClearForm; };
    ::System::Void ClearForm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CLEARFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CLEARFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowErrorMessage = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowErrorMessage { static constexpr ::std::uintptr_t rva = 0x20F0C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowErrorMessage"; using Fn = Fn_ShowErrorMessage; };
    ::System::Void ShowErrorMessage(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SHOWERRORMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SHOWERRORMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearErrorMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearErrorMessage { static constexpr ::std::uintptr_t rva = 0x20F0BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearErrorMessage"; using Fn = Fn_ClearErrorMessage; };
    ::System::Void ClearErrorMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CLEARERRORMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_CLEARERRORMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFormEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFormEnabled { static constexpr ::std::uintptr_t rva = 0x20F0C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFormEnabled"; using Fn = Fn_SetFormEnabled; };
    ::System::Void SetFormEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SETFORMENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SETFORMENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultEmailFieldContents = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultEmailFieldContents { static constexpr ::std::uintptr_t rva = 0x20F0C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultEmailFieldContents"; using Fn = Fn_GetDefaultEmailFieldContents; };
    ::System::String* GetDefaultEmailFieldContents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_GETDEFAULTEMAILFIELDCONTENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_GETDEFAULTEMAILFIELDCONTENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDefaultEmailFieldContents = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDefaultEmailFieldContents { static constexpr ::std::uintptr_t rva = 0x20F0C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultEmailFieldContents"; using Fn = Fn_SetDefaultEmailFieldContents; };
    ::System::Void SetDefaultEmailFieldContents(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SETDEFAULTEMAILFIELDCONTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_BUGREPORTSHEETCONTROLLER_SETDEFAULTEMAILFIELDCONTENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BugReportSheetController) == 0xA8, "BugReportSheetController size mismatch");
static_assert(offsetof(BugReportSheetController, ButtonContainer) == 0x48, "BugReportSheetController.ButtonContainer offset mismatch");
static_assert(offsetof(BugReportSheetController, ButtonText) == 0x50, "BugReportSheetController.ButtonText offset mismatch");
static_assert(offsetof(BugReportSheetController, CancelButton) == 0x58, "BugReportSheetController.CancelButton offset mismatch");
static_assert(offsetof(BugReportSheetController, CancelPressed) == 0x60, "BugReportSheetController.CancelPressed offset mismatch");
static_assert(offsetof(BugReportSheetController, DescriptionField) == 0x68, "BugReportSheetController.DescriptionField offset mismatch");
static_assert(offsetof(BugReportSheetController, EmailField) == 0x70, "BugReportSheetController.EmailField offset mismatch");
static_assert(offsetof(BugReportSheetController, ProgressBar) == 0x78, "BugReportSheetController.ProgressBar offset mismatch");
static_assert(offsetof(BugReportSheetController, ResultMessageText) == 0x80, "BugReportSheetController.ResultMessageText offset mismatch");
static_assert(offsetof(BugReportSheetController, ScreenshotComplete) == 0x88, "BugReportSheetController.ScreenshotComplete offset mismatch");
static_assert(offsetof(BugReportSheetController, SubmitButton) == 0x90, "BugReportSheetController.SubmitButton offset mismatch");
static_assert(offsetof(BugReportSheetController, SubmitComplete) == 0x98, "BugReportSheetController.SubmitComplete offset mismatch");
static_assert(offsetof(BugReportSheetController, TakingScreenshot) == 0xA0, "BugReportSheetController.TakingScreenshot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
