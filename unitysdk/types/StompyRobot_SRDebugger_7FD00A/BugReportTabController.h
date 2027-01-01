#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F10B50)
#define SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x20EE8C40)
#define SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x20F108C0)
#define SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_TAKINGSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x20F10A30)
#define SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_SCREENSHOTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20F10AD0)

namespace SRDebugger::UI::Tabs {
namespace offsets {
struct BugReportTabController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39573u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BugReportSheetPrefab = 0x48u;
    static constexpr ::std::size_t kField_Container = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F10B50u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0x20EE8C40u;
    static constexpr int kSlot_get_IsEnabled = 11;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F108C0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_TakingScreenshot = 0x20F10A30u;
    static constexpr ::std::uintptr_t kRva_ScreenshotComplete = 0x20F10AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BugReportTabController_TypeDefinitionIndex = 39573u;
#pragma pack(push, 1)
class BugReportTabController : public ::SRF::SRMonoBehaviourEx {
public:
    ::SRDebugger::UI::Other::BugReportSheetController* BugReportSheetPrefab; // 0x48
    ::UnityEngine::RectTransform* Container; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F10B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0x20EE8C40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F108C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TakingScreenshot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakingScreenshot { static constexpr ::std::uintptr_t rva = 0x20F10A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakingScreenshot"; using Fn = Fn_TakingScreenshot; };
    ::System::Void TakingScreenshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_TAKINGSCREENSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_TAKINGSCREENSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScreenshotComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ScreenshotComplete { static constexpr ::std::uintptr_t rva = 0x20F10AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenshotComplete"; using Fn = Fn_ScreenshotComplete; };
    ::System::Void ScreenshotComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_SCREENSHOTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_BUGREPORTTABCONTROLLER_SCREENSHOTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BugReportTabController) == 0x58, "BugReportTabController size mismatch");
static_assert(offsetof(BugReportTabController, BugReportSheetPrefab) == 0x48, "BugReportTabController.BugReportSheetPrefab offset mismatch");
static_assert(offsetof(BugReportTabController, Container) == 0x50, "BugReportTabController.Container offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Tabs
