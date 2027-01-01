#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EEC8B0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_GET_ISSHOWINGPOPOVER_OFFSET UNITYSDK_OFFSET(0x20EEB9F0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_SHOWBUGREPORTER_OFFSET UNITYSDK_OFFSET(0x20EEBA00)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_OPENCO_OFFSET UNITYSDK_OFFSET(0x20EEC3F0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_SUBMITCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EEC460)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_CANCELPRESSED_OFFSET UNITYSDK_OFFSET(0x20EEC5F0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EEC470)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_TAKINGSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x20EEC630)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_SCREENSHOTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EEC710)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EEC7F0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_LOAD_OFFSET UNITYSDK_OFFSET(0x20EEBBC0)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct BugReportPopoverService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39661u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__callback = 0x48u;
    static constexpr ::std::size_t kField__isVisible = 0x50u;
    static constexpr ::std::size_t kField__popover = 0x58u;
    static constexpr ::std::size_t kField__sheet = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EEC8B0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowingPopover = 0x20EEB9F0u;
    static constexpr ::std::uintptr_t kRva_ShowBugReporter = 0x20EEBA00u;
    static constexpr ::std::uintptr_t kRva_OpenCo = 0x20EEC3F0u;
    static constexpr ::std::uintptr_t kRva_SubmitComplete = 0x20EEC460u;
    static constexpr ::std::uintptr_t kRva_CancelPressed = 0x20EEC5F0u;
    static constexpr ::std::uintptr_t kRva_OnComplete = 0x20EEC470u;
    static constexpr ::std::uintptr_t kRva_TakingScreenshot = 0x20EEC630u;
    static constexpr ::std::uintptr_t kRva_ScreenshotComplete = 0x20EEC710u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EEC7F0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Load = 0x20EEBBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BugReportPopoverService_TypeDefinitionIndex = 39661u;
#pragma pack(push, 1)
class BugReportPopoverService : public ::Il2CppObject {
public:
    using m_OpenCo_d_u_7 = ::SRDebugger::Services::Implementation::BugReportPopoverService__m_OpenCo_d_u_7;
    ::std::uint8_t _pad_0x10[0x38];
    ::SRDebugger::Services::BugReportCompleteCallback* _callback; // 0x48
    ::System::Boolean _isVisible; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::SRDebugger::UI::Other::BugReportPopoverRoot* _popover; // 0x58
    ::SRDebugger::UI::Other::BugReportSheetController* _sheet; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EEC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowingPopover = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowingPopover { static constexpr ::std::uintptr_t rva = 0x20EEB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowingPopover"; using Fn = Fn_get_IsShowingPopover; };
    ::System::Boolean get_IsShowingPopover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_GET_ISSHOWINGPOPOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_GET_ISSHOWINGPOPOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBugReporter = ::System::Void (*)(void*, ::SRDebugger::Services::BugReportCompleteCallback*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBugReporter { static constexpr ::std::uintptr_t rva = 0x20EEBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBugReporter"; using Fn = Fn_ShowBugReporter; };
    ::System::Void ShowBugReporter(::SRDebugger::Services::BugReportCompleteCallback* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_SHOWBUGREPORTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::BugReportCompleteCallback*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_SHOWBUGREPORTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OpenCo = ::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_OpenCo { static constexpr ::std::uintptr_t rva = 0x20EEC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenCo"; using Fn = Fn_OpenCo; };
    ::System::Collections::IEnumerator* OpenCo(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_OPENCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_OPENCO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SubmitComplete = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SubmitComplete { static constexpr ::std::uintptr_t rva = 0x20EEC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitComplete"; using Fn = Fn_SubmitComplete; };
    ::System::Void SubmitComplete(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_SUBMITCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_SUBMITCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CancelPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelPressed { static constexpr ::std::uintptr_t rva = 0x20EEC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPressed"; using Fn = Fn_CancelPressed; };
    ::System::Void CancelPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_CANCELPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_CANCELPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnComplete = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnComplete { static constexpr ::std::uintptr_t rva = 0x20EEC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComplete"; using Fn = Fn_OnComplete; };
    ::System::Void OnComplete(::System::Boolean a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_ONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_ONCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TakingScreenshot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakingScreenshot { static constexpr ::std::uintptr_t rva = 0x20EEC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakingScreenshot"; using Fn = Fn_TakingScreenshot; };
    ::System::Void TakingScreenshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_TAKINGSCREENSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_TAKINGSCREENSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScreenshotComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ScreenshotComplete { static constexpr ::std::uintptr_t rva = 0x20EEC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenshotComplete"; using Fn = Fn_ScreenshotComplete; };
    ::System::Void ScreenshotComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_SCREENSHOTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_SCREENSHOTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EEC7F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Load = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x20EEBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTPOPOVERSERVICE_LOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BugReportPopoverService) == 0x68, "BugReportPopoverService size mismatch");
static_assert(offsetof(BugReportPopoverService, _callback) == 0x48, "BugReportPopoverService._callback offset mismatch");
static_assert(offsetof(BugReportPopoverService, _isVisible) == 0x50, "BugReportPopoverService._isVisible offset mismatch");
static_assert(offsetof(BugReportPopoverService, _popover) == 0x58, "BugReportPopoverService._popover offset mismatch");
static_assert(offsetof(BugReportPopoverService, _sheet) == 0x60, "BugReportPopoverService._sheet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
