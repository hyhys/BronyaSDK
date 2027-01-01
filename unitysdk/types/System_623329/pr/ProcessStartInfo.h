#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/pr/ProcessWindowStyle.h"

#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x211B6770)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211B9050)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x211BA780)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x211BA680)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x211BA6E0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ENVIRONMENTVARIABLES_OFFSET UNITYSDK_OFFSET(0x211B9C00)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDINPUT_OFFSET UNITYSDK_OFFSET(0x211BA6F0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDOUTPUT_OFFSET UNITYSDK_OFFSET(0x211BA700)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDERROR_OFFSET UNITYSDK_OFFSET(0x211BA710)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDERRORENCODING_OFFSET UNITYSDK_OFFSET(0x211BA720)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDOUTPUTENCODING_OFFSET UNITYSDK_OFFSET(0x211BA730)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_USESHELLEXECUTE_OFFSET UNITYSDK_OFFSET(0x211BA740)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0x211B9770)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x211BA750)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_DOMAIN_OFFSET UNITYSDK_OFFSET(0x211BA6C0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_LOADUSERPROFILE_OFFSET UNITYSDK_OFFSET(0x211BA760)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x211B7A80)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_FILENAME_OFFSET UNITYSDK_OFFSET(0x211BA770)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_WORKINGDIRECTORY_OFFSET UNITYSDK_OFFSET(0x211BA6A0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_HAVEENVVARS_OFFSET UNITYSDK_OFFSET(0x211B9BF0)

namespace System::Diagnostics {
namespace offsets {
struct ProcessStartInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2552u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fileName = 0x10u;
    static constexpr ::std::size_t kField_arguments = 0x18u;
    static constexpr ::std::size_t kField_directory = 0x20u;
    static constexpr ::std::size_t kField_verb = 0x28u;
    static constexpr ::std::size_t kField_windowStyle = 0x30u;
    static constexpr ::std::size_t kField_errorDialog = 0x34u;
    static constexpr ::std::size_t kField_errorDialogParentHandle = 0x38u;
    static constexpr ::std::size_t kField_useShellExecute = 0x40u;
    static constexpr ::std::size_t kField_userName = 0x48u;
    static constexpr ::std::size_t kField_domain = 0x50u;
    static constexpr ::std::size_t kField_password = 0x58u;
    static constexpr ::std::size_t kField_passwordInClearText = 0x60u;
    static constexpr ::std::size_t kField_loadUserProfile = 0x68u;
    static constexpr ::std::size_t kField_redirectStandardInput = 0x69u;
    static constexpr ::std::size_t kField_redirectStandardOutput = 0x6Au;
    static constexpr ::std::size_t kField_redirectStandardError = 0x6Bu;
    static constexpr ::std::size_t kField_standardOutputEncoding = 0x70u;
    static constexpr ::std::size_t kField_standardErrorEncoding = 0x78u;
    static constexpr ::std::size_t kField_createNoWindow = 0x80u;
    static constexpr ::std::size_t kField_weakParentProcess = 0x88u;
    static constexpr ::std::size_t kField_environmentVariables = 0x90u;
    static constexpr ::std::size_t kField_environment = 0x98u;
    static constexpr ::std::uint32_t kStatic_empty = 0x3FD90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211B6770u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211B9050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211BA780u;
    static constexpr ::std::uintptr_t kRva_get_Arguments = 0x211BA680u;
    static constexpr ::std::uintptr_t kRva_set_Arguments = 0x211BA6E0u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentVariables = 0x211B9C00u;
    static constexpr ::std::uintptr_t kRva_get_RedirectStandardInput = 0x211BA6F0u;
    static constexpr ::std::uintptr_t kRva_get_RedirectStandardOutput = 0x211BA700u;
    static constexpr ::std::uintptr_t kRva_get_RedirectStandardError = 0x211BA710u;
    static constexpr ::std::uintptr_t kRva_get_StandardErrorEncoding = 0x211BA720u;
    static constexpr ::std::uintptr_t kRva_get_StandardOutputEncoding = 0x211BA730u;
    static constexpr ::std::uintptr_t kRva_get_UseShellExecute = 0x211BA740u;
    static constexpr ::std::uintptr_t kRva_get_UserName = 0x211B9770u;
    static constexpr ::std::uintptr_t kRva_get_Password = 0x211BA750u;
    static constexpr ::std::uintptr_t kRva_get_Domain = 0x211BA6C0u;
    static constexpr ::std::uintptr_t kRva_get_LoadUserProfile = 0x211BA760u;
    static constexpr ::std::uintptr_t kRva_get_FileName = 0x211B7A80u;
    static constexpr ::std::uintptr_t kRva_set_FileName = 0x211BA770u;
    static constexpr ::std::uintptr_t kRva_get_WorkingDirectory = 0x211BA6A0u;
    static constexpr ::std::uintptr_t kRva_get_HaveEnvVars = 0x211B9BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProcessStartInfo_TypeDefinitionIndex = 2552u;
#pragma pack(push, 1)
class ProcessStartInfo : public ::Il2CppObject {
public:
    ::System::String* fileName; // 0x10
    ::System::String* arguments; // 0x18
    ::System::String* directory; // 0x20
    ::System::String* verb; // 0x28
    ::System::Diagnostics::ProcessWindowStyle windowStyle; // 0x30
    ::System::Boolean errorDialog; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::IntPtr errorDialogParentHandle; // 0x38
    ::System::Boolean useShellExecute; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::String* userName; // 0x48
    ::System::String* domain; // 0x50
    ::System::Security::SecureString* password; // 0x58
    ::System::String* passwordInClearText; // 0x60
    ::System::Boolean loadUserProfile; // 0x68
    ::System::Boolean redirectStandardInput; // 0x69
    ::System::Boolean redirectStandardOutput; // 0x6A
    ::System::Boolean redirectStandardError; // 0x6B
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::Text::Encoding* standardOutputEncoding; // 0x70
    ::System::Text::Encoding* standardErrorEncoding; // 0x78
    ::System::Boolean createNoWindow; // 0x80
    ::std::uint8_t _pad_0x81[0x7];
    ::System::WeakReference* weakParentProcess; // 0x88
    ::System::Collections::Specialized::StringDictionary* environmentVariables; // 0x90
    ::Il2CppObject* environment; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_empty() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ProcessStartInfo_TypeDefinitionIndex, 0x3FD90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Diagnostics::Process*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211B6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Diagnostics::Process* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Process*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211B9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211BA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Arguments = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Arguments { static constexpr ::std::uintptr_t rva = 0x211BA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Arguments"; using Fn = Fn_get_Arguments; };
    ::System::String* get_Arguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Arguments = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Arguments { static constexpr ::std::uintptr_t rva = 0x211BA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Arguments"; using Fn = Fn_set_Arguments; };
    ::System::Void set_Arguments(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_ARGUMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_ARGUMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnvironmentVariables = ::System::Collections::Specialized::StringDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentVariables { static constexpr ::std::uintptr_t rva = 0x211B9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentVariables"; using Fn = Fn_get_EnvironmentVariables; };
    ::System::Collections::Specialized::StringDictionary* get_EnvironmentVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ENVIRONMENTVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Specialized::StringDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ENVIRONMENTVARIABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedirectStandardInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedirectStandardInput { static constexpr ::std::uintptr_t rva = 0x211BA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedirectStandardInput"; using Fn = Fn_get_RedirectStandardInput; };
    ::System::Boolean get_RedirectStandardInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedirectStandardOutput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedirectStandardOutput { static constexpr ::std::uintptr_t rva = 0x211BA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedirectStandardOutput"; using Fn = Fn_get_RedirectStandardOutput; };
    ::System::Boolean get_RedirectStandardOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDOUTPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedirectStandardError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedirectStandardError { static constexpr ::std::uintptr_t rva = 0x211BA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedirectStandardError"; using Fn = Fn_get_RedirectStandardError; };
    ::System::Boolean get_RedirectStandardError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StandardErrorEncoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StandardErrorEncoding { static constexpr ::std::uintptr_t rva = 0x211BA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StandardErrorEncoding"; using Fn = Fn_get_StandardErrorEncoding; };
    ::System::Text::Encoding* get_StandardErrorEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDERRORENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDERRORENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StandardOutputEncoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StandardOutputEncoding { static constexpr ::std::uintptr_t rva = 0x211BA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StandardOutputEncoding"; using Fn = Fn_get_StandardOutputEncoding; };
    ::System::Text::Encoding* get_StandardOutputEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDOUTPUTENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDOUTPUTENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseShellExecute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseShellExecute { static constexpr ::std::uintptr_t rva = 0x211BA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseShellExecute"; using Fn = Fn_get_UseShellExecute; };
    ::System::Boolean get_UseShellExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_USESHELLEXECUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_USESHELLEXECUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserName { static constexpr ::std::uintptr_t rva = 0x211B9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserName"; using Fn = Fn_get_UserName; };
    ::System::String* get_UserName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_USERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_USERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Password = ::System::Security::SecureString* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Password { static constexpr ::std::uintptr_t rva = 0x211BA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Password"; using Fn = Fn_get_Password; };
    ::System::Security::SecureString* get_Password(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_PASSWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecureString* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_PASSWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Domain = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Domain { static constexpr ::std::uintptr_t rva = 0x211BA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Domain"; using Fn = Fn_get_Domain; };
    ::System::String* get_Domain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_DOMAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_DOMAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadUserProfile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadUserProfile { static constexpr ::std::uintptr_t rva = 0x211BA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadUserProfile"; using Fn = Fn_get_LoadUserProfile; };
    ::System::Boolean get_LoadUserProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_LOADUSERPROFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_LOADUSERPROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FileName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FileName { static constexpr ::std::uintptr_t rva = 0x211B7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FileName"; using Fn = Fn_get_FileName; };
    ::System::String* get_FileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_FILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_FILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FileName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FileName { static constexpr ::std::uintptr_t rva = 0x211BA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FileName"; using Fn = Fn_set_FileName; };
    ::System::Void set_FileName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_FILENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_FILENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkingDirectory = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkingDirectory { static constexpr ::std::uintptr_t rva = 0x211BA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkingDirectory"; using Fn = Fn_get_WorkingDirectory; };
    ::System::String* get_WorkingDirectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_WORKINGDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_WORKINGDIRECTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HaveEnvVars = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveEnvVars { static constexpr ::std::uintptr_t rva = 0x211B9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveEnvVars"; using Fn = Fn_get_HaveEnvVars; };
    ::System::Boolean get_HaveEnvVars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_HAVEENVVARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_HAVEENVVARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProcessStartInfo) == 0xA0, "ProcessStartInfo size mismatch");
static_assert(offsetof(ProcessStartInfo, fileName) == 0x10, "ProcessStartInfo.fileName offset mismatch");
static_assert(offsetof(ProcessStartInfo, arguments) == 0x18, "ProcessStartInfo.arguments offset mismatch");
static_assert(offsetof(ProcessStartInfo, directory) == 0x20, "ProcessStartInfo.directory offset mismatch");
static_assert(offsetof(ProcessStartInfo, verb) == 0x28, "ProcessStartInfo.verb offset mismatch");
static_assert(offsetof(ProcessStartInfo, windowStyle) == 0x30, "ProcessStartInfo.windowStyle offset mismatch");
static_assert(offsetof(ProcessStartInfo, errorDialog) == 0x34, "ProcessStartInfo.errorDialog offset mismatch");
static_assert(offsetof(ProcessStartInfo, errorDialogParentHandle) == 0x38, "ProcessStartInfo.errorDialogParentHandle offset mismatch");
static_assert(offsetof(ProcessStartInfo, useShellExecute) == 0x40, "ProcessStartInfo.useShellExecute offset mismatch");
static_assert(offsetof(ProcessStartInfo, userName) == 0x48, "ProcessStartInfo.userName offset mismatch");
static_assert(offsetof(ProcessStartInfo, domain) == 0x50, "ProcessStartInfo.domain offset mismatch");
static_assert(offsetof(ProcessStartInfo, password) == 0x58, "ProcessStartInfo.password offset mismatch");
static_assert(offsetof(ProcessStartInfo, passwordInClearText) == 0x60, "ProcessStartInfo.passwordInClearText offset mismatch");
static_assert(offsetof(ProcessStartInfo, loadUserProfile) == 0x68, "ProcessStartInfo.loadUserProfile offset mismatch");
static_assert(offsetof(ProcessStartInfo, redirectStandardInput) == 0x69, "ProcessStartInfo.redirectStandardInput offset mismatch");
static_assert(offsetof(ProcessStartInfo, redirectStandardOutput) == 0x6A, "ProcessStartInfo.redirectStandardOutput offset mismatch");
static_assert(offsetof(ProcessStartInfo, redirectStandardError) == 0x6B, "ProcessStartInfo.redirectStandardError offset mismatch");
static_assert(offsetof(ProcessStartInfo, standardOutputEncoding) == 0x70, "ProcessStartInfo.standardOutputEncoding offset mismatch");
static_assert(offsetof(ProcessStartInfo, standardErrorEncoding) == 0x78, "ProcessStartInfo.standardErrorEncoding offset mismatch");
static_assert(offsetof(ProcessStartInfo, createNoWindow) == 0x80, "ProcessStartInfo.createNoWindow offset mismatch");
static_assert(offsetof(ProcessStartInfo, weakParentProcess) == 0x88, "ProcessStartInfo.weakParentProcess offset mismatch");
static_assert(offsetof(ProcessStartInfo, environmentVariables) == 0x90, "ProcessStartInfo.environmentVariables offset mismatch");
static_assert(offsetof(ProcessStartInfo, environment) == 0x98, "ProcessStartInfo.environment offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
