#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFD720)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEERRORDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFD570)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEGENERALERRORDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFD590)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFD5C0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFD5E0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFD600)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEVERIFICATIONDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFD620)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFD640)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEAGEAPPEALOPTIONDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFD660)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATETEENPARENTALCONSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFD680)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATETEENPARENTALCONSENTSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFD6A0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_TOAST_OFFSET UNITYSDK_OFFSET(0x1DDFD6C0)

namespace MiHoYo::SDK::Console::UI::OS {
namespace offsets {
struct ConsoleUIFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDFD720u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateErrorDialog = 0x1DDFD570u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateGeneralErrorDialog = 0x1DDFD590u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentDialog = 0x1DDFD5C0u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentSentDialog = 0x1DDFD5E0u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentProcessDialog = 0x1DDFD600u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateVerificationDialog = 0x1DDFD620u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentRequiredDialog = 0x1DDFD640u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateAgeAppealOptionDialog = 0x1DDFD660u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateTeenParentalConsentDialog = 0x1DDFD680u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateTeenParentalConsentSentDialog = 0x1DDFD6A0u;
    static constexpr ::std::uintptr_t kRva_Toast = 0x1DDFD6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleUIFactory_TypeDefinitionIndex = 9175u;
#pragma pack(push, 1)
class ConsoleUIFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDFD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAgeGateErrorDialog = ::MiHoYo::SDK::UI::OS::IAgeGateErrorDialog* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAgeGateErrorDialog { static constexpr ::std::uintptr_t rva = 0x1DDFD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateErrorDialog"; using Fn = Fn_CreateAgeGateErrorDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateErrorDialog* CreateAgeGateErrorDialog(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEERRORDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateErrorDialog* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEERRORDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateAgeGateGeneralErrorDialog = ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAgeGateGeneralErrorDialog { static constexpr ::std::uintptr_t rva = 0x1DDFD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateGeneralErrorDialog"; using Fn = Fn_CreateAgeGateGeneralErrorDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* CreateAgeGateGeneralErrorDialog(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEGENERALERRORDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEGENERALERRORDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentDialog = ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* (*)(::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentDialog { static constexpr ::std::uintptr_t rva = 0x1DDFD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentDialog"; using Fn = Fn_CreateAgeGateParentalConsentDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* CreateAgeGateParentalConsentDialog(::MiHoYo::SDK::AgeGateFlowType a1, ::MiHoYo::SDK::AgeGateUIVariant a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* (*)(::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTDIALOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentSentDialog = ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentSentDialog* (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentSentDialog { static constexpr ::std::uintptr_t rva = 0x1DDFD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentSentDialog"; using Fn = Fn_CreateAgeGateParentalConsentSentDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentSentDialog* CreateAgeGateParentalConsentSentDialog(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::AgeGateFlowType a3, ::MiHoYo::SDK::AgeGateUIVariant a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentSentDialog* (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentProcessDialog = ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentProcessDialog* (*)(::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentProcessDialog { static constexpr ::std::uintptr_t rva = 0x1DDFD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentProcessDialog"; using Fn = Fn_CreateAgeGateParentalConsentProcessDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentProcessDialog* CreateAgeGateParentalConsentProcessDialog(::MiHoYo::SDK::AgeGateFlowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentProcessDialog* (*)(::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAgeGateVerificationDialog = ::MiHoYo::SDK::UI::OS::IAgeGateVerificationDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAgeGateVerificationDialog { static constexpr ::std::uintptr_t rva = 0x1DDFD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateVerificationDialog"; using Fn = Fn_CreateAgeGateVerificationDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateVerificationDialog* CreateAgeGateVerificationDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEVERIFICATIONDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateVerificationDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEVERIFICATIONDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentRequiredDialog = ::MiHoYo::SDK::UI::OS::IAgeGateParentalPermissionDialog* (*)(::System::String*, ::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentRequiredDialog { static constexpr ::std::uintptr_t rva = 0x1DDFD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentRequiredDialog"; using Fn = Fn_CreateAgeGateParentalConsentRequiredDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateParentalPermissionDialog* CreateAgeGateParentalConsentRequiredDialog(::System::String* a1, ::MiHoYo::SDK::AgeGateFlowType a2, ::MiHoYo::SDK::AgeGateUIVariant a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateParentalPermissionDialog* (*)(::System::String*, ::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateAgeGateAgeAppealOptionDialog = ::MiHoYo::SDK::UI::OS::IAgeGateAgeAppealOptionDialog* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CreateAgeGateAgeAppealOptionDialog { static constexpr ::std::uintptr_t rva = 0x1DDFD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateAgeAppealOptionDialog"; using Fn = Fn_CreateAgeGateAgeAppealOptionDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateAgeAppealOptionDialog* CreateAgeGateAgeAppealOptionDialog(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEAGEAPPEALOPTIONDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateAgeAppealOptionDialog* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATEAGEAPPEALOPTIONDIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAgeGateTeenParentalConsentDialog = ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAgeGateTeenParentalConsentDialog { static constexpr ::std::uintptr_t rva = 0x1DDFD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateTeenParentalConsentDialog"; using Fn = Fn_CreateAgeGateTeenParentalConsentDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* CreateAgeGateTeenParentalConsentDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATETEENPARENTALCONSENTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATETEENPARENTALCONSENTDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAgeGateTeenParentalConsentSentDialog = ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentSentDialog* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateAgeGateTeenParentalConsentSentDialog { static constexpr ::std::uintptr_t rva = 0x1DDFD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateTeenParentalConsentSentDialog"; using Fn = Fn_CreateAgeGateTeenParentalConsentSentDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentSentDialog* CreateAgeGateTeenParentalConsentSentDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATETEENPARENTALCONSENTSENTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentSentDialog* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_CREATEAGEGATETEENPARENTALCONSENTSENTDIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Toast = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Toast { static constexpr ::std::uintptr_t rva = 0x1DDFD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Toast"; using Fn = Fn_Toast; };
    static ::System::Void Toast(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_TOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEUIFACTORY_TOAST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleUIFactory) == 0x10, "ConsoleUIFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::UI::OS
