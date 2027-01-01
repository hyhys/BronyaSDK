#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_ENVIRONMENT_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x1E19E690)
#define SYSTEM_ENVIRONMENT_GETRESOURCESTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E1CF310)
#define SYSTEM_ENVIRONMENT_GETRESOURCESTRING_OFFSET_3 UNITYSDK_OFFSET(0x1E1A0950)
#define SYSTEM_ENVIRONMENT_GETRUNTIMERESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x1E1CF320)
#define SYSTEM_ENVIRONMENT_GETRUNTIMERESOURCESTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E1CF330)
#define SYSTEM_ENVIRONMENT_GETRESOURCESTRINGENCODINGNAME_OFFSET UNITYSDK_OFFSET(0x1E1CF3E0)
#define SYSTEM_ENVIRONMENT_GET_ISWINDOWS8ORABOVE_OFFSET UNITYSDK_OFFSET(0x1E1CF4E0)
#define SYSTEM_ENVIRONMENT_GET_COMMANDLINE_OFFSET UNITYSDK_OFFSET(0x1E1CF4F0)
#define SYSTEM_ENVIRONMENT_GET_CURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E1CF880)
#define SYSTEM_ENVIRONMENT_SET_CURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E1CF8C0)
#define SYSTEM_ENVIRONMENT_GET_CURRENTMANAGEDTHREADID_OFFSET UNITYSDK_OFFSET(0x1E19B500)
#define SYSTEM_ENVIRONMENT_GET_EXITCODE_OFFSET UNITYSDK_OFFSET(0x1E1CF8D0)
#define SYSTEM_ENVIRONMENT_SET_EXITCODE_OFFSET UNITYSDK_OFFSET(0x1E1CF8E0)
#define SYSTEM_ENVIRONMENT_GET_HASSHUTDOWNSTARTED_OFFSET UNITYSDK_OFFSET(0x1E1CF8F0)
#define SYSTEM_ENVIRONMENT_GET_MACHINENAME_OFFSET UNITYSDK_OFFSET(0x1E1CF900)
#define SYSTEM_ENVIRONMENT_GETNEWLINE_OFFSET UNITYSDK_OFFSET(0x1E1CF910)
#define SYSTEM_ENVIRONMENT_GET_NEWLINE_OFFSET UNITYSDK_OFFSET(0x1E198A50)
#define SYSTEM_ENVIRONMENT_GET_PLATFORM_OFFSET UNITYSDK_OFFSET(0x1E1CF950)
#define SYSTEM_ENVIRONMENT_GETOSVERSIONSTRING_OFFSET UNITYSDK_OFFSET(0x1E1CF960)
#define SYSTEM_ENVIRONMENT_GET_OSVERSION_OFFSET UNITYSDK_OFFSET(0x1E1AF8A0)
#define SYSTEM_ENVIRONMENT_CREATEVERSIONFROMSTRING_OFFSET UNITYSDK_OFFSET(0x1E1CF970)
#define SYSTEM_ENVIRONMENT_GET_STACKTRACE_OFFSET UNITYSDK_OFFSET(0x1E1CFBB0)
#define SYSTEM_ENVIRONMENT_GET_SYSTEMDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E1CFBF0)
#define SYSTEM_ENVIRONMENT_GET_TICKCOUNT_OFFSET UNITYSDK_OFFSET(0x1E19AA20)
#define SYSTEM_ENVIRONMENT_GET_USERDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x1E1CFC10)
#define SYSTEM_ENVIRONMENT_GET_USERINTERACTIVE_OFFSET UNITYSDK_OFFSET(0x1E1CFC20)
#define SYSTEM_ENVIRONMENT_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0x1E1CFC30)
#define SYSTEM_ENVIRONMENT_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1E1CFC40)
#define SYSTEM_ENVIRONMENT_GET_WORKINGSET_OFFSET UNITYSDK_OFFSET(0x1E1CFCD0)
#define SYSTEM_ENVIRONMENT_EXIT_OFFSET UNITYSDK_OFFSET(0x1E1CFCE0)
#define SYSTEM_ENVIRONMENT_EXIT_OFFSET_2 UNITYSDK_OFFSET(0x1E1CFD00)
#define SYSTEM_ENVIRONMENT_EXPANDENVIRONMENTVARIABLES_OFFSET UNITYSDK_OFFSET(0x1E1CFD20)
#define SYSTEM_ENVIRONMENT_GETCOMMANDLINEARGS_OFFSET UNITYSDK_OFFSET(0x1E1CF870)
#define SYSTEM_ENVIRONMENT_INTERNALGETENVIRONMENTVARIABLE_NATIVE_OFFSET UNITYSDK_OFFSET(0x1E1D0560)
#define SYSTEM_ENVIRONMENT_INTERNALGETENVIRONMENTVARIABLE_OFFSET UNITYSDK_OFFSET(0x1E1D0570)
#define SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLE_OFFSET UNITYSDK_OFFSET(0x1E1D01C0)
#define SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLESNOCASE_OFFSET UNITYSDK_OFFSET(0x1E1D0280)
#define SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLES_OFFSET UNITYSDK_OFFSET(0x1E1D0680)
#define SYSTEM_ENVIRONMENT_GETFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x1E1CFC00)
#define SYSTEM_ENVIRONMENT_GETWINDOWSFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x1E1D0920)
#define SYSTEM_ENVIRONMENT_GETFOLDERPATH_OFFSET_2 UNITYSDK_OFFSET(0x1E1D0910)
#define SYSTEM_ENVIRONMENT_READXDGUSERDIR_OFFSET UNITYSDK_OFFSET(0x1E1D0D40)
#define SYSTEM_ENVIRONMENT_UNIXGETFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x1E1D0930)
#define SYSTEM_ENVIRONMENT_GETLOGICALDRIVES_OFFSET UNITYSDK_OFFSET(0x1E1D1360)
#define SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLE_OFFSET_2 UNITYSDK_OFFSET(0x1E1D1420)
#define SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLES_OFFSET_2 UNITYSDK_OFFSET(0x1E1D14D0)
#define SYSTEM_ENVIRONMENT_SETENVIRONMENTVARIABLE_OFFSET UNITYSDK_OFFSET(0x1E1D1540)
#define SYSTEM_ENVIRONMENT_SETENVIRONMENTVARIABLE_OFFSET_2 UNITYSDK_OFFSET(0x1E1D16F0)
#define SYSTEM_ENVIRONMENT_INTERNALSETENVIRONMENTVARIABLE_OFFSET UNITYSDK_OFFSET(0x1E1D16E0)
#define SYSTEM_ENVIRONMENT_FAILFAST_OFFSET UNITYSDK_OFFSET(0x1E1D1700)
#define SYSTEM_ENVIRONMENT_FAILFAST_OFFSET_2 UNITYSDK_OFFSET(0x1E1D1750)
#define SYSTEM_ENVIRONMENT_FAILFAST_OFFSET_3 UNITYSDK_OFFSET(0x1E1D17A0)
#define SYSTEM_ENVIRONMENT_GETIS64BITOPERATINGSYSTEM_OFFSET UNITYSDK_OFFSET(0x1E1D1870)
#define SYSTEM_ENVIRONMENT_GET_IS64BITOPERATINGSYSTEM_OFFSET UNITYSDK_OFFSET(0x1E1D1880)
#define SYSTEM_ENVIRONMENT_GET_SYSTEMPAGESIZE_OFFSET UNITYSDK_OFFSET(0x1E1D1890)
#define SYSTEM_ENVIRONMENT_GET_IS64BITPROCESS_OFFSET UNITYSDK_OFFSET(0x1E1D18B0)
#define SYSTEM_ENVIRONMENT_GET_PROCESSORCOUNT_OFFSET UNITYSDK_OFFSET(0x1E1D18C0)
#define SYSTEM_ENVIRONMENT_GET_ISRUNNINGONWINDOWS_OFFSET UNITYSDK_OFFSET(0x1E1D0270)
#define SYSTEM_ENVIRONMENT_GETLOGICALDRIVESINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E1D13C0)
#define SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLENAMES_OFFSET UNITYSDK_OFFSET(0x1E1D0620)
#define SYSTEM_ENVIRONMENT_GETMACHINECONFIGPATH_OFFSET UNITYSDK_OFFSET(0x1E1D18D0)
#define SYSTEM_ENVIRONMENT_INTERNALGETHOME_OFFSET UNITYSDK_OFFSET(0x1E1D1350)
#define SYSTEM_ENVIRONMENT_GETPAGESIZE_OFFSET UNITYSDK_OFFSET(0x1E1D18A0)
#define SYSTEM_ENVIRONMENT_GET_BUNDLED_MACHINE_CONFIG_OFFSET UNITYSDK_OFFSET(0x1E1D18E0)
#define SYSTEM_ENVIRONMENT_GETBUNDLEDMACHINECONFIG_OFFSET UNITYSDK_OFFSET(0x1E1D18F0)
#define SYSTEM_ENVIRONMENT_GET_ISUNIX_OFFSET UNITYSDK_OFFSET(0x1E1D1900)
#define SYSTEM_ENVIRONMENT_GET_ISMACOS_OFFSET UNITYSDK_OFFSET(0x1E1D1910)
#define SYSTEM_ENVIRONMENT_GET_ISCLRHOSTED_OFFSET UNITYSDK_OFFSET(0x1E1D1920)
#define SYSTEM_ENVIRONMENT_TRIGGERCODECONTRACTFAILURE_OFFSET UNITYSDK_OFFSET(0x1E1D1930)
#define SYSTEM_ENVIRONMENT_GETSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1E1D1940)
#define SYSTEM_ENVIRONMENT_GET_ISWINRTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1E1D19A0)

namespace System {
namespace offsets {
struct Environment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_os = 0xE010u;
    static constexpr ::std::uint32_t kStatic_nl = 0xE018u;
    static constexpr ::std::uint32_t kStatic_m_Platform_k_u_BackingField = 0x52E0u;
    static constexpr ::std::uintptr_t kRva_GetResourceString = 0x1E19E690u;
    static constexpr ::std::uintptr_t kRva_GetResourceString_2 = 0x1E1CF310u;
    static constexpr ::std::uintptr_t kRva_GetResourceString_3 = 0x1E1A0950u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeResourceString = 0x1E1CF320u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeResourceString_2 = 0x1E1CF330u;
    static constexpr ::std::uintptr_t kRva_GetResourceStringEncodingName = 0x1E1CF3E0u;
    static constexpr ::std::uintptr_t kRva_get_IsWindows8OrAbove = 0x1E1CF4E0u;
    static constexpr ::std::uintptr_t kRva_get_CommandLine = 0x1E1CF4F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDirectory = 0x1E1CF880u;
    static constexpr ::std::uintptr_t kRva_set_CurrentDirectory = 0x1E1CF8C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentManagedThreadId = 0x1E19B500u;
    static constexpr ::std::uintptr_t kRva_get_ExitCode = 0x1E1CF8D0u;
    static constexpr ::std::uintptr_t kRva_set_ExitCode = 0x1E1CF8E0u;
    static constexpr ::std::uintptr_t kRva_get_HasShutdownStarted = 0x1E1CF8F0u;
    static constexpr ::std::uintptr_t kRva_get_MachineName = 0x1E1CF900u;
    static constexpr ::std::uintptr_t kRva_GetNewLine = 0x1E1CF910u;
    static constexpr ::std::uintptr_t kRva_get_NewLine = 0x1E198A50u;
    static constexpr ::std::uintptr_t kRva_get_Platform = 0x1E1CF950u;
    static constexpr ::std::uintptr_t kRva_GetOSVersionString = 0x1E1CF960u;
    static constexpr ::std::uintptr_t kRva_get_OSVersion = 0x1E1AF8A0u;
    static constexpr ::std::uintptr_t kRva_CreateVersionFromString = 0x1E1CF970u;
    static constexpr ::std::uintptr_t kRva_get_StackTrace = 0x1E1CFBB0u;
    static constexpr ::std::uintptr_t kRva_get_SystemDirectory = 0x1E1CFBF0u;
    static constexpr ::std::uintptr_t kRva_get_TickCount = 0x1E19AA20u;
    static constexpr ::std::uintptr_t kRva_get_UserDomainName = 0x1E1CFC10u;
    static constexpr ::std::uintptr_t kRva_get_UserInteractive = 0x1E1CFC20u;
    static constexpr ::std::uintptr_t kRva_get_UserName = 0x1E1CFC30u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x1E1CFC40u;
    static constexpr ::std::uintptr_t kRva_get_WorkingSet = 0x1E1CFCD0u;
    static constexpr ::std::uintptr_t kRva_Exit = 0x1E1CFCE0u;
    static constexpr ::std::uintptr_t kRva_m_Exit = 0x1E1CFD00u;
    static constexpr ::std::uintptr_t kRva_ExpandEnvironmentVariables = 0x1E1CFD20u;
    static constexpr ::std::uintptr_t kRva_GetCommandLineArgs = 0x1E1CF870u;
    static constexpr ::std::uintptr_t kRva_internalGetEnvironmentVariable_native = 0x1E1D0560u;
    static constexpr ::std::uintptr_t kRva_internalGetEnvironmentVariable = 0x1E1D0570u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentVariable_ = 0x1E1D01C0u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentVariablesNoCase = 0x1E1D0280u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentVariables = 0x1E1D0680u;
    static constexpr ::std::uintptr_t kRva_GetFolderPath = 0x1E1CFC00u;
    static constexpr ::std::uintptr_t kRva_GetWindowsFolderPath = 0x1E1D0920u;
    static constexpr ::std::uintptr_t kRva_GetFolderPath_2 = 0x1E1D0910u;
    static constexpr ::std::uintptr_t kRva_ReadXdgUserDir = 0x1E1D0D40u;
    static constexpr ::std::uintptr_t kRva_UnixGetFolderPath = 0x1E1D0930u;
    static constexpr ::std::uintptr_t kRva_GetLogicalDrives = 0x1E1D1360u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentVariable__2 = 0x1E1D1420u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentVariables_2 = 0x1E1D14D0u;
    static constexpr ::std::uintptr_t kRva_SetEnvironmentVariable_ = 0x1E1D1540u;
    static constexpr ::std::uintptr_t kRva_SetEnvironmentVariable__2 = 0x1E1D16F0u;
    static constexpr ::std::uintptr_t kRva_InternalSetEnvironmentVariable = 0x1E1D16E0u;
    static constexpr ::std::uintptr_t kRva_FailFast = 0x1E1D1700u;
    static constexpr ::std::uintptr_t kRva_FailFast_2 = 0x1E1D1750u;
    static constexpr ::std::uintptr_t kRva_FailFast_3 = 0x1E1D17A0u;
    static constexpr ::std::uintptr_t kRva_GetIs64BitOperatingSystem = 0x1E1D1870u;
    static constexpr ::std::uintptr_t kRva_get_Is64BitOperatingSystem = 0x1E1D1880u;
    static constexpr ::std::uintptr_t kRva_get_SystemPageSize = 0x1E1D1890u;
    static constexpr ::std::uintptr_t kRva_get_Is64BitProcess = 0x1E1D18B0u;
    static constexpr ::std::uintptr_t kRva_get_ProcessorCount = 0x1E1D18C0u;
    static constexpr ::std::uintptr_t kRva_get_IsRunningOnWindows = 0x1E1D0270u;
    static constexpr ::std::uintptr_t kRva_GetLogicalDrivesInternal = 0x1E1D13C0u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentVariableNames = 0x1E1D0620u;
    static constexpr ::std::uintptr_t kRva_GetMachineConfigPath = 0x1E1D18D0u;
    static constexpr ::std::uintptr_t kRva_internalGetHome = 0x1E1D1350u;
    static constexpr ::std::uintptr_t kRva_GetPageSize = 0x1E1D18A0u;
    static constexpr ::std::uintptr_t kRva_get_bundled_machine_config = 0x1E1D18E0u;
    static constexpr ::std::uintptr_t kRva_GetBundledMachineConfig = 0x1E1D18F0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnix = 0x1E1D1900u;
    static constexpr ::std::uintptr_t kRva_get_IsMacOS = 0x1E1D1910u;
    static constexpr ::std::uintptr_t kRva_get_IsCLRHosted = 0x1E1D1920u;
    static constexpr ::std::uintptr_t kRva_TriggerCodeContractFailure = 0x1E1D1930u;
    static constexpr ::std::uintptr_t kRva_GetStackTrace = 0x1E1D1940u;
    static constexpr ::std::uintptr_t kRva_get_IsWinRTSupported = 0x1E1D19A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Environment_TypeDefinitionIndex = 371u;
#pragma pack(push, 1)
class Environment : public ::Il2CppObject {
public:
    using SpecialFolder = ::System::Environment__SpecialFolder;
    using SpecialFolderOption = ::System::Environment__SpecialFolderOption;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::OperatingSystem** StaticGet_os() noexcept {
        return reinterpret_cast<::System::OperatingSystem**>(::Il2CppClass::GetStaticFieldFromIndex(Environment_TypeDefinitionIndex, 0xE010u));
    }
    [[nodiscard]] static ::System::String** StaticGet_nl() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Environment_TypeDefinitionIndex, 0xE018u));
    }
    [[nodiscard]] static ::System::PlatformID* StaticGet_m_Platform_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::PlatformID*>(::Il2CppClass::GetStaticFieldFromIndex(Environment_TypeDefinitionIndex, 0x52E0u));
    }
    using Fn_GetResourceString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetResourceString { static constexpr ::std::uintptr_t rva = 0x1E19E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString; };
    static ::System::String* GetResourceString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETRESOURCESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETRESOURCESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetResourceString_2 = ::System::String* (*)(::System::String*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_GetResourceString_2 { static constexpr ::std::uintptr_t rva = 0x1E1CF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString_2; };
    static ::System::String* GetResourceString_2(::System::String* a1, ::System::Globalization::CultureInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETRESOURCESTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETRESOURCESTRING_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetResourceString_3 = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetResourceString_3 { static constexpr ::std::uintptr_t rva = 0x1E1A0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString_3; };
    static ::System::String* GetResourceString_3(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETRESOURCESTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETRESOURCESTRING_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRuntimeResourceString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetRuntimeResourceString { static constexpr ::std::uintptr_t rva = 0x1E1CF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeResourceString"; using Fn = Fn_GetRuntimeResourceString; };
    static ::System::String* GetRuntimeResourceString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETRUNTIMERESOURCESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETRUNTIMERESOURCESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRuntimeResourceString_2 = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetRuntimeResourceString_2 { static constexpr ::std::uintptr_t rva = 0x1E1CF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeResourceString"; using Fn = Fn_GetRuntimeResourceString_2; };
    static ::System::String* GetRuntimeResourceString_2(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETRUNTIMERESOURCESTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETRUNTIMERESOURCESTRING_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetResourceStringEncodingName = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetResourceStringEncodingName { static constexpr ::std::uintptr_t rva = 0x1E1CF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceStringEncodingName"; using Fn = Fn_GetResourceStringEncodingName; };
    static ::System::String* GetResourceStringEncodingName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETRESOURCESTRINGENCODINGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETRESOURCESTRINGENCODINGNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsWindows8OrAbove = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsWindows8OrAbove { static constexpr ::std::uintptr_t rva = 0x1E1CF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWindows8OrAbove"; using Fn = Fn_get_IsWindows8OrAbove; };
    static ::System::Boolean get_IsWindows8OrAbove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_ISWINDOWS8ORABOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_ISWINDOWS8ORABOVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CommandLine = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_CommandLine { static constexpr ::std::uintptr_t rva = 0x1E1CF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommandLine"; using Fn = Fn_get_CommandLine; };
    static ::System::String* get_CommandLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_COMMANDLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_COMMANDLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentDirectory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentDirectory { static constexpr ::std::uintptr_t rva = 0x1E1CF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDirectory"; using Fn = Fn_get_CurrentDirectory; };
    static ::System::String* get_CurrentDirectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_CURRENTDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_CURRENTDIRECTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentDirectory = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_CurrentDirectory { static constexpr ::std::uintptr_t rva = 0x1E1CF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentDirectory"; using Fn = Fn_set_CurrentDirectory; };
    static ::System::Void set_CurrentDirectory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_SET_CURRENTDIRECTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_SET_CURRENTDIRECTORY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentManagedThreadId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_CurrentManagedThreadId { static constexpr ::std::uintptr_t rva = 0x1E19B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentManagedThreadId"; using Fn = Fn_get_CurrentManagedThreadId; };
    static ::System::Int32 get_CurrentManagedThreadId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_CURRENTMANAGEDTHREADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_CURRENTMANAGEDTHREADID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ExitCode = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_ExitCode { static constexpr ::std::uintptr_t rva = 0x1E1CF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitCode"; using Fn = Fn_get_ExitCode; };
    static ::System::Int32 get_ExitCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_EXITCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_EXITCODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ExitCode = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_ExitCode { static constexpr ::std::uintptr_t rva = 0x1E1CF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExitCode"; using Fn = Fn_set_ExitCode; };
    static ::System::Void set_ExitCode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_SET_EXITCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_SET_EXITCODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HasShutdownStarted = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_HasShutdownStarted { static constexpr ::std::uintptr_t rva = 0x1E1CF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasShutdownStarted"; using Fn = Fn_get_HasShutdownStarted; };
    static ::System::Boolean get_HasShutdownStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_HASSHUTDOWNSTARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_HASSHUTDOWNSTARTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MachineName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_MachineName { static constexpr ::std::uintptr_t rva = 0x1E1CF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MachineName"; using Fn = Fn_get_MachineName; };
    static ::System::String* get_MachineName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_MACHINENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_MACHINENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNewLine = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetNewLine { static constexpr ::std::uintptr_t rva = 0x1E1CF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewLine"; using Fn = Fn_GetNewLine; };
    static ::System::String* GetNewLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETNEWLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETNEWLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_NewLine = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_NewLine { static constexpr ::std::uintptr_t rva = 0x1E198A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewLine"; using Fn = Fn_get_NewLine; };
    static ::System::String* get_NewLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_NEWLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_NEWLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Platform = ::System::PlatformID (*)(const ::MethodInfo*);
    struct Hook_get_Platform { static constexpr ::std::uintptr_t rva = 0x1E1CF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Platform"; using Fn = Fn_get_Platform; };
    static ::System::PlatformID get_Platform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_PLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::PlatformID (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_PLATFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOSVersionString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetOSVersionString { static constexpr ::std::uintptr_t rva = 0x1E1CF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOSVersionString"; using Fn = Fn_GetOSVersionString; };
    static ::System::String* GetOSVersionString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETOSVERSIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETOSVERSIONSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OSVersion = ::System::OperatingSystem* (*)(const ::MethodInfo*);
    struct Hook_get_OSVersion { static constexpr ::std::uintptr_t rva = 0x1E1AF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OSVersion"; using Fn = Fn_get_OSVersion; };
    static ::System::OperatingSystem* get_OSVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_OSVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::OperatingSystem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_OSVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateVersionFromString = ::System::Version* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateVersionFromString { static constexpr ::std::uintptr_t rva = 0x1E1CF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateVersionFromString"; using Fn = Fn_CreateVersionFromString; };
    static ::System::Version* CreateVersionFromString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_CREATEVERSIONFROMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_CREATEVERSIONFROMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_StackTrace = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_StackTrace { static constexpr ::std::uintptr_t rva = 0x1E1CFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StackTrace"; using Fn = Fn_get_StackTrace; };
    static ::System::String* get_StackTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_STACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_STACKTRACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SystemDirectory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_SystemDirectory { static constexpr ::std::uintptr_t rva = 0x1E1CFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemDirectory"; using Fn = Fn_get_SystemDirectory; };
    static ::System::String* get_SystemDirectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_SYSTEMDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_SYSTEMDIRECTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TickCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_TickCount { static constexpr ::std::uintptr_t rva = 0x1E19AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TickCount"; using Fn = Fn_get_TickCount; };
    static ::System::Int32 get_TickCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_TICKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_TICKCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UserDomainName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UserDomainName { static constexpr ::std::uintptr_t rva = 0x1E1CFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserDomainName"; using Fn = Fn_get_UserDomainName; };
    static ::System::String* get_UserDomainName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_USERDOMAINNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_USERDOMAINNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UserInteractive = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UserInteractive { static constexpr ::std::uintptr_t rva = 0x1E1CFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserInteractive"; using Fn = Fn_get_UserInteractive; };
    static ::System::Boolean get_UserInteractive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_USERINTERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_USERINTERACTIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UserName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UserName { static constexpr ::std::uintptr_t rva = 0x1E1CFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserName"; using Fn = Fn_get_UserName; };
    static ::System::String* get_UserName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_USERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_USERNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Version = ::System::Version* (*)(const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x1E1CFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    static ::System::Version* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_VERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_WorkingSet = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_get_WorkingSet { static constexpr ::std::uintptr_t rva = 0x1E1CFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkingSet"; using Fn = Fn_get_WorkingSet; };
    static ::System::Int64 get_WorkingSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_WORKINGSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_WORKINGSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x1E1CFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    static ::System::Void Exit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_EXIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Exit = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_Exit { static constexpr ::std::uintptr_t rva = 0x1E1CFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Exit"; using Fn = Fn_m_Exit; };
    static ::System::Void m_Exit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_EXIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_EXIT_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExpandEnvironmentVariables = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ExpandEnvironmentVariables { static constexpr ::std::uintptr_t rva = 0x1E1CFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandEnvironmentVariables"; using Fn = Fn_ExpandEnvironmentVariables; };
    static ::System::String* ExpandEnvironmentVariables(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_EXPANDENVIRONMENTVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_EXPANDENVIRONMENTVARIABLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCommandLineArgs = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetCommandLineArgs { static constexpr ::std::uintptr_t rva = 0x1E1CF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommandLineArgs"; using Fn = Fn_GetCommandLineArgs; };
    static ::Il2CppArray<::System::String*>* GetCommandLineArgs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETCOMMANDLINEARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETCOMMANDLINEARGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_internalGetEnvironmentVariable_native = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_internalGetEnvironmentVariable_native { static constexpr ::std::uintptr_t rva = 0x1E1D0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetEnvironmentVariable_native"; using Fn = Fn_internalGetEnvironmentVariable_native; };
    static ::System::String* internalGetEnvironmentVariable_native(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_INTERNALGETENVIRONMENTVARIABLE_NATIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_INTERNALGETENVIRONMENTVARIABLE_NATIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_internalGetEnvironmentVariable = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_internalGetEnvironmentVariable { static constexpr ::std::uintptr_t rva = 0x1E1D0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetEnvironmentVariable"; using Fn = Fn_internalGetEnvironmentVariable; };
    static ::System::String* internalGetEnvironmentVariable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_INTERNALGETENVIRONMENTVARIABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_INTERNALGETENVIRONMENTVARIABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnvironmentVariable_ = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEnvironmentVariable_ { static constexpr ::std::uintptr_t rva = 0x1E1D01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvironmentVariable"; using Fn = Fn_GetEnvironmentVariable_; };
    static ::System::String* GetEnvironmentVariable_(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnvironmentVariablesNoCase = ::System::Collections::Hashtable* (*)(const ::MethodInfo*);
    struct Hook_GetEnvironmentVariablesNoCase { static constexpr ::std::uintptr_t rva = 0x1E1D0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvironmentVariablesNoCase"; using Fn = Fn_GetEnvironmentVariablesNoCase; };
    static ::System::Collections::Hashtable* GetEnvironmentVariablesNoCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLESNOCASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Hashtable* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLESNOCASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnvironmentVariables = ::System::Collections::IDictionary* (*)(const ::MethodInfo*);
    struct Hook_GetEnvironmentVariables { static constexpr ::std::uintptr_t rva = 0x1E1D0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvironmentVariables"; using Fn = Fn_GetEnvironmentVariables; };
    static ::System::Collections::IDictionary* GetEnvironmentVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFolderPath = ::System::String* (*)(::System::Environment__SpecialFolder, const ::MethodInfo*);
    struct Hook_GetFolderPath { static constexpr ::std::uintptr_t rva = 0x1E1CFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFolderPath"; using Fn = Fn_GetFolderPath; };
    static ::System::String* GetFolderPath(::System::Environment__SpecialFolder a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETFOLDERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Environment__SpecialFolder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETFOLDERPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWindowsFolderPath = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetWindowsFolderPath { static constexpr ::std::uintptr_t rva = 0x1E1D0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindowsFolderPath"; using Fn = Fn_GetWindowsFolderPath; };
    static ::System::String* GetWindowsFolderPath(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETWINDOWSFOLDERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETWINDOWSFOLDERPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFolderPath_2 = ::System::String* (*)(::System::Environment__SpecialFolder, ::System::Environment__SpecialFolderOption, const ::MethodInfo*);
    struct Hook_GetFolderPath_2 { static constexpr ::std::uintptr_t rva = 0x1E1D0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFolderPath"; using Fn = Fn_GetFolderPath_2; };
    static ::System::String* GetFolderPath_2(::System::Environment__SpecialFolder a1, ::System::Environment__SpecialFolderOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETFOLDERPATH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Environment__SpecialFolder, ::System::Environment__SpecialFolderOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETFOLDERPATH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadXdgUserDir = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadXdgUserDir { static constexpr ::std::uintptr_t rva = 0x1E1D0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadXdgUserDir"; using Fn = Fn_ReadXdgUserDir; };
    static ::System::String* ReadXdgUserDir(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_READXDGUSERDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_READXDGUSERDIR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UnixGetFolderPath = ::System::String* (*)(::System::Environment__SpecialFolder, ::System::Environment__SpecialFolderOption, const ::MethodInfo*);
    struct Hook_UnixGetFolderPath { static constexpr ::std::uintptr_t rva = 0x1E1D0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnixGetFolderPath"; using Fn = Fn_UnixGetFolderPath; };
    static ::System::String* UnixGetFolderPath(::System::Environment__SpecialFolder a1, ::System::Environment__SpecialFolderOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_UNIXGETFOLDERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Environment__SpecialFolder, ::System::Environment__SpecialFolderOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_UNIXGETFOLDERPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLogicalDrives = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetLogicalDrives { static constexpr ::std::uintptr_t rva = 0x1E1D1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLogicalDrives"; using Fn = Fn_GetLogicalDrives; };
    static ::Il2CppArray<::System::String*>* GetLogicalDrives(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETLOGICALDRIVES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETLOGICALDRIVES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnvironmentVariable__2 = ::System::String* (*)(::System::String*, ::System::EnvironmentVariableTarget, const ::MethodInfo*);
    struct Hook_GetEnvironmentVariable__2 { static constexpr ::std::uintptr_t rva = 0x1E1D1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvironmentVariable"; using Fn = Fn_GetEnvironmentVariable__2; };
    static ::System::String* GetEnvironmentVariable__2(::System::String* a1, ::System::EnvironmentVariableTarget a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::EnvironmentVariableTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEnvironmentVariables_2 = ::System::Collections::IDictionary* (*)(::System::EnvironmentVariableTarget, const ::MethodInfo*);
    struct Hook_GetEnvironmentVariables_2 { static constexpr ::std::uintptr_t rva = 0x1E1D14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvironmentVariables"; using Fn = Fn_GetEnvironmentVariables_2; };
    static ::System::Collections::IDictionary* GetEnvironmentVariables_2(::System::EnvironmentVariableTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(::System::EnvironmentVariableTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLES_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEnvironmentVariable_ = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetEnvironmentVariable_ { static constexpr ::std::uintptr_t rva = 0x1E1D1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnvironmentVariable"; using Fn = Fn_SetEnvironmentVariable_; };
    static ::System::Void SetEnvironmentVariable_(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_SETENVIRONMENTVARIABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_SETENVIRONMENTVARIABLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetEnvironmentVariable__2 = ::System::Void (*)(::System::String*, ::System::String*, ::System::EnvironmentVariableTarget, const ::MethodInfo*);
    struct Hook_SetEnvironmentVariable__2 { static constexpr ::std::uintptr_t rva = 0x1E1D16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnvironmentVariable"; using Fn = Fn_SetEnvironmentVariable__2; };
    static ::System::Void SetEnvironmentVariable__2(::System::String* a1, ::System::String* a2, ::System::EnvironmentVariableTarget a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_SETENVIRONMENTVARIABLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::EnvironmentVariableTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_SETENVIRONMENTVARIABLE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalSetEnvironmentVariable = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InternalSetEnvironmentVariable { static constexpr ::std::uintptr_t rva = 0x1E1D16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetEnvironmentVariable"; using Fn = Fn_InternalSetEnvironmentVariable; };
    static ::System::Void InternalSetEnvironmentVariable(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_INTERNALSETENVIRONMENTVARIABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_INTERNALSETENVIRONMENTVARIABLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FailFast = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FailFast { static constexpr ::std::uintptr_t rva = 0x1E1D1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FailFast"; using Fn = Fn_FailFast; };
    static ::System::Void FailFast(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_FAILFAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_FAILFAST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FailFast_2 = ::System::Void (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FailFast_2 { static constexpr ::std::uintptr_t rva = 0x1E1D1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FailFast"; using Fn = Fn_FailFast_2; };
    static ::System::Void FailFast_2(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_FAILFAST_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_FAILFAST_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FailFast_3 = ::System::Void (*)(::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_FailFast_3 { static constexpr ::std::uintptr_t rva = 0x1E1D17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FailFast"; using Fn = Fn_FailFast_3; };
    static ::System::Void FailFast_3(::System::String* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_FAILFAST_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_FAILFAST_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetIs64BitOperatingSystem = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetIs64BitOperatingSystem { static constexpr ::std::uintptr_t rva = 0x1E1D1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIs64BitOperatingSystem"; using Fn = Fn_GetIs64BitOperatingSystem; };
    static ::System::Boolean GetIs64BitOperatingSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETIS64BITOPERATINGSYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETIS64BITOPERATINGSYSTEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Is64BitOperatingSystem = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_Is64BitOperatingSystem { static constexpr ::std::uintptr_t rva = 0x1E1D1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Is64BitOperatingSystem"; using Fn = Fn_get_Is64BitOperatingSystem; };
    static ::System::Boolean get_Is64BitOperatingSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_IS64BITOPERATINGSYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_IS64BITOPERATINGSYSTEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SystemPageSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_SystemPageSize { static constexpr ::std::uintptr_t rva = 0x1E1D1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemPageSize"; using Fn = Fn_get_SystemPageSize; };
    static ::System::Int32 get_SystemPageSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_SYSTEMPAGESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_SYSTEMPAGESIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Is64BitProcess = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_Is64BitProcess { static constexpr ::std::uintptr_t rva = 0x1E1D18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Is64BitProcess"; using Fn = Fn_get_Is64BitProcess; };
    static ::System::Boolean get_Is64BitProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_IS64BITPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_IS64BITPROCESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ProcessorCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_ProcessorCount { static constexpr ::std::uintptr_t rva = 0x1E1D18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProcessorCount"; using Fn = Fn_get_ProcessorCount; };
    static ::System::Int32 get_ProcessorCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_PROCESSORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_PROCESSORCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsRunningOnWindows = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsRunningOnWindows { static constexpr ::std::uintptr_t rva = 0x1E1D0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRunningOnWindows"; using Fn = Fn_get_IsRunningOnWindows; };
    static ::System::Boolean get_IsRunningOnWindows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_ISRUNNINGONWINDOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_ISRUNNINGONWINDOWS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLogicalDrivesInternal = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetLogicalDrivesInternal { static constexpr ::std::uintptr_t rva = 0x1E1D13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLogicalDrivesInternal"; using Fn = Fn_GetLogicalDrivesInternal; };
    static ::Il2CppArray<::System::String*>* GetLogicalDrivesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETLOGICALDRIVESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETLOGICALDRIVESINTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnvironmentVariableNames = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetEnvironmentVariableNames { static constexpr ::std::uintptr_t rva = 0x1E1D0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvironmentVariableNames"; using Fn = Fn_GetEnvironmentVariableNames; };
    static ::Il2CppArray<::System::String*>* GetEnvironmentVariableNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLENAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETENVIRONMENTVARIABLENAMES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMachineConfigPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetMachineConfigPath { static constexpr ::std::uintptr_t rva = 0x1E1D18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMachineConfigPath"; using Fn = Fn_GetMachineConfigPath; };
    static ::System::String* GetMachineConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETMACHINECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETMACHINECONFIGPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_internalGetHome = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_internalGetHome { static constexpr ::std::uintptr_t rva = 0x1E1D1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetHome"; using Fn = Fn_internalGetHome; };
    static ::System::String* internalGetHome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_INTERNALGETHOME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_INTERNALGETHOME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPageSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetPageSize { static constexpr ::std::uintptr_t rva = 0x1E1D18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPageSize"; using Fn = Fn_GetPageSize; };
    static ::System::Int32 GetPageSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETPAGESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETPAGESIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_bundled_machine_config = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_bundled_machine_config { static constexpr ::std::uintptr_t rva = 0x1E1D18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bundled_machine_config"; using Fn = Fn_get_bundled_machine_config; };
    static ::System::String* get_bundled_machine_config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_BUNDLED_MACHINE_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_BUNDLED_MACHINE_CONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBundledMachineConfig = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetBundledMachineConfig { static constexpr ::std::uintptr_t rva = 0x1E1D18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBundledMachineConfig"; using Fn = Fn_GetBundledMachineConfig; };
    static ::System::String* GetBundledMachineConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETBUNDLEDMACHINECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETBUNDLEDMACHINECONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsUnix = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsUnix { static constexpr ::std::uintptr_t rva = 0x1E1D1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnix"; using Fn = Fn_get_IsUnix; };
    static ::System::Boolean get_IsUnix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_ISUNIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_ISUNIX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsMacOS = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsMacOS { static constexpr ::std::uintptr_t rva = 0x1E1D1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMacOS"; using Fn = Fn_get_IsMacOS; };
    static ::System::Boolean get_IsMacOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_ISMACOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_ISMACOS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsCLRHosted = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsCLRHosted { static constexpr ::std::uintptr_t rva = 0x1E1D1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCLRHosted"; using Fn = Fn_get_IsCLRHosted; };
    static ::System::Boolean get_IsCLRHosted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_ISCLRHOSTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_ISCLRHOSTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TriggerCodeContractFailure = ::System::Void (*)(::System::Diagnostics::Contracts::ContractFailureKind, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerCodeContractFailure { static constexpr ::std::uintptr_t rva = 0x1E1D1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerCodeContractFailure"; using Fn = Fn_TriggerCodeContractFailure; };
    static ::System::Void TriggerCodeContractFailure(::System::Diagnostics::Contracts::ContractFailureKind a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_TRIGGERCODECONTRACTFAILURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Diagnostics::Contracts::ContractFailureKind, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_TRIGGERCODECONTRACTFAILURE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetStackTrace = ::System::String* (*)(::System::Exception*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetStackTrace { static constexpr ::std::uintptr_t rva = 0x1E1D1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStackTrace"; using Fn = Fn_GetStackTrace; };
    static ::System::String* GetStackTrace(::System::Exception* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GETSTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Exception*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GETSTACKTRACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IsWinRTSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsWinRTSupported { static constexpr ::std::uintptr_t rva = 0x1E1D19A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWinRTSupported"; using Fn = Fn_get_IsWinRTSupported; };
    static ::System::Boolean get_IsWinRTSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENVIRONMENT_GET_ISWINRTSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENVIRONMENT_GET_ISWINRTSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Environment) == 0x10, "Environment size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
