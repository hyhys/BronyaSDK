#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_WINDOWSUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB1230)
#define MIHOYO_SDK_WIN_WINDOWSUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDB1240)
#define MIHOYO_SDK_WIN_WINDOWSUTILS_GETAUTHTICKETFROMCOMMANDLINE_OFFSET UNITYSDK_OFFSET(0x1DDB0350)
#define MIHOYO_SDK_WIN_WINDOWSUTILS_GETTRACEIDFROMCOMMANDLINE_OFFSET UNITYSDK_OFFSET(0x1DDB09A0)
#define MIHOYO_SDK_WIN_WINDOWSUTILS_GETTHIRDPARTYFROMCOMMANDLINE_OFFSET UNITYSDK_OFFSET(0x1DDB0BE0)
#define MIHOYO_SDK_WIN_WINDOWSUTILS_GETSTORAGETYPEFROMCOMMANDLINE_OFFSET UNITYSDK_OFFSET(0x1DDB0E20)
#define MIHOYO_SDK_WIN_WINDOWSUTILS_GETDEEPLINKFROMCOMMANDLINE_OFFSET UNITYSDK_OFFSET(0x1DDB0FD0)
#define MIHOYO_SDK_WIN_WINDOWSUTILS_GETCMDLINEMAP_OFFSET UNITYSDK_OFFSET(0x1DDB0590)
#define MIHOYO_SDK_WIN_WINDOWSUTILS_GETCOMMANDLINE_OFFSET UNITYSDK_OFFSET(0x1DDB1180)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct WindowsUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9610u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_commandLineArgs = 0x20DE0u;
    static constexpr ::std::uint32_t kStatic_LOGIN_STORAGE_SESSION_TYPE = 0x20DE8u;
    static constexpr ::std::uint32_t kStatic_LOGIN_STORAGE_LOCAL_TYPE = 0x20DF0u;
    static constexpr ::std::uint32_t kStatic_cmdLineMap = 0x20DF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDB1230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDB1240u;
    static constexpr ::std::uintptr_t kRva_GetAuthTicketFromCommandLine = 0x1DDB0350u;
    static constexpr ::std::uintptr_t kRva_GetTraceIdFromCommandLine = 0x1DDB09A0u;
    static constexpr ::std::uintptr_t kRva_GetThirdPartyFromCommandLine = 0x1DDB0BE0u;
    static constexpr ::std::uintptr_t kRva_GetStorageTypeFromCommandLine = 0x1DDB0E20u;
    static constexpr ::std::uintptr_t kRva_GetDeeplinkFromCommandLine = 0x1DDB0FD0u;
    static constexpr ::std::uintptr_t kRva_GetCmdLineMap = 0x1DDB0590u;
    static constexpr ::std::uintptr_t kRva_GetCommandLine_ = 0x1DDB1180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WindowsUtils_TypeDefinitionIndex = 9610u;
#pragma pack(push, 1)
class WindowsUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_commandLineArgs() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(WindowsUtils_TypeDefinitionIndex, 0x20DE0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LOGIN_STORAGE_SESSION_TYPE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(WindowsUtils_TypeDefinitionIndex, 0x20DE8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LOGIN_STORAGE_LOCAL_TYPE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(WindowsUtils_TypeDefinitionIndex, 0x20DF0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_cmdLineMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(WindowsUtils_TypeDefinitionIndex, 0x20DF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDB1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WINDOWSUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WINDOWSUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDB1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WINDOWSUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WINDOWSUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAuthTicketFromCommandLine = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAuthTicketFromCommandLine { static constexpr ::std::uintptr_t rva = 0x1DDB0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAuthTicketFromCommandLine"; using Fn = Fn_GetAuthTicketFromCommandLine; };
    static ::System::String* GetAuthTicketFromCommandLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WINDOWSUTILS_GETAUTHTICKETFROMCOMMANDLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WINDOWSUTILS_GETAUTHTICKETFROMCOMMANDLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTraceIdFromCommandLine = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetTraceIdFromCommandLine { static constexpr ::std::uintptr_t rva = 0x1DDB09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraceIdFromCommandLine"; using Fn = Fn_GetTraceIdFromCommandLine; };
    static ::System::String* GetTraceIdFromCommandLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WINDOWSUTILS_GETTRACEIDFROMCOMMANDLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WINDOWSUTILS_GETTRACEIDFROMCOMMANDLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetThirdPartyFromCommandLine = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetThirdPartyFromCommandLine { static constexpr ::std::uintptr_t rva = 0x1DDB0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThirdPartyFromCommandLine"; using Fn = Fn_GetThirdPartyFromCommandLine; };
    static ::System::String* GetThirdPartyFromCommandLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WINDOWSUTILS_GETTHIRDPARTYFROMCOMMANDLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WINDOWSUTILS_GETTHIRDPARTYFROMCOMMANDLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetStorageTypeFromCommandLine = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetStorageTypeFromCommandLine { static constexpr ::std::uintptr_t rva = 0x1DDB0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStorageTypeFromCommandLine"; using Fn = Fn_GetStorageTypeFromCommandLine; };
    static ::System::String* GetStorageTypeFromCommandLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WINDOWSUTILS_GETSTORAGETYPEFROMCOMMANDLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WINDOWSUTILS_GETSTORAGETYPEFROMCOMMANDLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDeeplinkFromCommandLine = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDeeplinkFromCommandLine { static constexpr ::std::uintptr_t rva = 0x1DDB0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeeplinkFromCommandLine"; using Fn = Fn_GetDeeplinkFromCommandLine; };
    static ::System::String* GetDeeplinkFromCommandLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WINDOWSUTILS_GETDEEPLINKFROMCOMMANDLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WINDOWSUTILS_GETDEEPLINKFROMCOMMANDLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCmdLineMap = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GetCmdLineMap { static constexpr ::std::uintptr_t rva = 0x1DDB0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCmdLineMap"; using Fn = Fn_GetCmdLineMap; };
    static ::System::Void GetCmdLineMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WINDOWSUTILS_GETCMDLINEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WINDOWSUTILS_GETCMDLINEMAP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCommandLine_ = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetCommandLine_ { static constexpr ::std::uintptr_t rva = 0x1DDB1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommandLine"; using Fn = Fn_GetCommandLine_; };
    static ::Il2CppArray<::System::String*>* GetCommandLine_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WINDOWSUTILS_GETCOMMANDLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WINDOWSUTILS_GETCOMMANDLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WindowsUtils) == 0x10, "WindowsUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
