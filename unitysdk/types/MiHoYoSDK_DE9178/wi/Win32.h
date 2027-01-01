#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE804D0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_OPENPROCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DE7ECD0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETTOKENINFORMATION_OFFSET UNITYSDK_OFFSET(0x1DE7EDA0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_CLOSEHANDLE_OFFSET UNITYSDK_OFFSET(0x1DE7EE90)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_CONVERTSIDTOSTRINGSID_OFFSET UNITYSDK_OFFSET(0x1DE7EF10)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_LOCALFREE_OFFSET UNITYSDK_OFFSET(0x1DE7EFE0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_SHELLEXECUTE_OFFSET UNITYSDK_OFFSET(0x1DE7F0B0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_RTLGETDEVICEFAMILYINFOENUM_OFFSET UNITYSDK_OFFSET(0x1DE7F1D0)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETSIDFROMPROCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DE7F290)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_ISPROTOCOLREGISTERED_OFFSET UNITYSDK_OFFSET(0x1DE7FA40)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETCURRENTUSERSID_OFFSET UNITYSDK_OFFSET(0x1DE7FB70)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_LAUNCHURI_OFFSET UNITYSDK_OFFSET(0x1DE7FE40)
#define MIHOYO_SDK_PC_NATIVE_OS_WIN32_CHECKHANDHELD_OFFSET UNITYSDK_OFFSET(0x1DE80350)

namespace MiHoYo::SDK::PC::Native::OS {
namespace offsets {
struct Win32_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8547u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE804D0u;
    static constexpr ::std::uintptr_t kRva_OpenProcessToken = 0x1DE7ECD0u;
    static constexpr ::std::uintptr_t kRva_GetTokenInformation = 0x1DE7EDA0u;
    static constexpr ::std::uintptr_t kRva_CloseHandle_ = 0x1DE7EE90u;
    static constexpr ::std::uintptr_t kRva_ConvertSidToStringSid = 0x1DE7EF10u;
    static constexpr ::std::uintptr_t kRva_LocalFree_ = 0x1DE7EFE0u;
    static constexpr ::std::uintptr_t kRva_ShellExecute_ = 0x1DE7F0B0u;
    static constexpr ::std::uintptr_t kRva_RtlGetDeviceFamilyInfoEnum = 0x1DE7F1D0u;
    static constexpr ::std::uintptr_t kRva_GetSidFromProcessToken = 0x1DE7F290u;
    static constexpr ::std::uintptr_t kRva_IsProtocolRegistered = 0x1DE7FA40u;
    static constexpr ::std::uintptr_t kRva_GetCurrentUserSid = 0x1DE7FB70u;
    static constexpr ::std::uintptr_t kRva_LaunchUri = 0x1DE7FE40u;
    static constexpr ::std::uintptr_t kRva_CheckHandheld = 0x1DE80350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32_TypeDefinitionIndex = 8547u;
#pragma pack(push, 1)
class Win32 : public ::Il2CppObject {
public:
    using TOKEN_INFORMATION_CLASS = ::MiHoYo::SDK::PC::Native::OS::Win32__TOKEN_INFORMATION_CLASS;
    using m_SID_AND_ATTRIBUTES = ::MiHoYo::SDK::PC::Native::OS::Win32__m_SID_AND_ATTRIBUTES;
    using TOKEN_USER = ::MiHoYo::SDK::PC::Native::OS::Win32__TOKEN_USER;
    using DeviceForm = ::MiHoYo::SDK::PC::Native::OS::Win32__DeviceForm;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE804D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenProcessToken = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_OpenProcessToken { static constexpr ::std::uintptr_t rva = 0x1DE7ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenProcessToken"; using Fn = Fn_OpenProcessToken; };
    static ::System::Boolean OpenProcessToken(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_OPENPROCESSTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_OPENPROCESSTOKEN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTokenInformation = ::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::PC::Native::OS::Win32__TOKEN_INFORMATION_CLASS, ::System::IntPtr, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetTokenInformation { static constexpr ::std::uintptr_t rva = 0x1DE7EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTokenInformation"; using Fn = Fn_GetTokenInformation; };
    static ::System::Boolean GetTokenInformation(::System::IntPtr a1, ::MiHoYo::SDK::PC::Native::OS::Win32__TOKEN_INFORMATION_CLASS a2, ::System::IntPtr a3, ::System::Int32 a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETTOKENINFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::PC::Native::OS::Win32__TOKEN_INFORMATION_CLASS, ::System::IntPtr, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETTOKENINFORMATION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CloseHandle_ = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CloseHandle_ { static constexpr ::std::uintptr_t rva = 0x1DE7EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseHandle"; using Fn = Fn_CloseHandle_; };
    static ::System::Boolean CloseHandle_(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_CLOSEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_CLOSEHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertSidToStringSid = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_ConvertSidToStringSid { static constexpr ::std::uintptr_t rva = 0x1DE7EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertSidToStringSid"; using Fn = Fn_ConvertSidToStringSid; };
    static ::System::Boolean ConvertSidToStringSid(::System::IntPtr a1, ::System::IntPtr* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_CONVERTSIDTOSTRINGSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_CONVERTSIDTOSTRINGSID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LocalFree_ = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_LocalFree_ { static constexpr ::std::uintptr_t rva = 0x1DE7EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalFree"; using Fn = Fn_LocalFree_; };
    static ::System::IntPtr LocalFree_(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_LOCALFREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_LOCALFREE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShellExecute_ = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShellExecute_ { static constexpr ::std::uintptr_t rva = 0x1DE7F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShellExecute"; using Fn = Fn_ShellExecute_; };
    static ::System::IntPtr ShellExecute_(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_SHELLEXECUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_SHELLEXECUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RtlGetDeviceFamilyInfoEnum = ::System::Void (*)(::System::UInt64*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_RtlGetDeviceFamilyInfoEnum { static constexpr ::std::uintptr_t rva = 0x1DE7F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RtlGetDeviceFamilyInfoEnum"; using Fn = Fn_RtlGetDeviceFamilyInfoEnum; };
    static ::System::Void RtlGetDeviceFamilyInfoEnum(::System::UInt64* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_RTLGETDEVICEFAMILYINFOENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_RTLGETDEVICEFAMILYINFOENUM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSidFromProcessToken = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetSidFromProcessToken { static constexpr ::std::uintptr_t rva = 0x1DE7F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSidFromProcessToken"; using Fn = Fn_GetSidFromProcessToken; };
    static ::System::String* GetSidFromProcessToken(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETSIDFROMPROCESSTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETSIDFROMPROCESSTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsProtocolRegistered = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsProtocolRegistered { static constexpr ::std::uintptr_t rva = 0x1DE7FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsProtocolRegistered"; using Fn = Fn_IsProtocolRegistered; };
    static ::System::Boolean IsProtocolRegistered(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_ISPROTOCOLREGISTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_ISPROTOCOLREGISTERED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentUserSid = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentUserSid { static constexpr ::std::uintptr_t rva = 0x1DE7FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentUserSid"; using Fn = Fn_GetCurrentUserSid; };
    static ::System::String* GetCurrentUserSid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETCURRENTUSERSID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_GETCURRENTUSERSID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LaunchUri = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LaunchUri { static constexpr ::std::uintptr_t rva = 0x1DE7FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchUri"; using Fn = Fn_LaunchUri; };
    static ::System::Boolean LaunchUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_LAUNCHURI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_LAUNCHURI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckHandheld = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckHandheld { static constexpr ::std::uintptr_t rva = 0x1DE80350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHandheld"; using Fn = Fn_CheckHandheld; };
    static ::System::Boolean CheckHandheld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_NATIVE_OS_WIN32_CHECKHANDHELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_NATIVE_OS_WIN32_CHECKHANDHELD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32) == 0x10, "Win32 size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::Native::OS
