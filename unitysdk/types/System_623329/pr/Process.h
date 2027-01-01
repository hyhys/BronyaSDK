#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/co/Component.h"
#include "unitysdk/types/System_623329/pr/Process__StreamReadMode.h"

#define SYSTEM_DIAGNOSTICS_PROCESS_CTOR_OFFSET UNITYSDK_OFFSET(0x211B55F0)
#define SYSTEM_DIAGNOSTICS_PROCESS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211B5640)
#define SYSTEM_DIAGNOSTICS_PROCESS_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x211B9570)
#define SYSTEM_DIAGNOSTICS_PROCESS_GET_ASSOCIATED_OFFSET UNITYSDK_OFFSET(0x211B56A0)
#define SYSTEM_DIAGNOSTICS_PROCESS_GET_HASEXITED_OFFSET UNITYSDK_OFFSET(0x211B56C0)
#define SYSTEM_DIAGNOSTICS_PROCESS_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x211B65B0)
#define SYSTEM_DIAGNOSTICS_PROCESS_GET_ID_OFFSET UNITYSDK_OFFSET(0x211B66C0)
#define SYSTEM_DIAGNOSTICS_PROCESS_GET_STARTINFO_OFFSET UNITYSDK_OFFSET(0x211B66E0)
#define SYSTEM_DIAGNOSTICS_PROCESS_SET_STARTINFO_OFFSET UNITYSDK_OFFSET(0x211B67C0)
#define SYSTEM_DIAGNOSTICS_PROCESS_GET_SYNCHRONIZINGOBJECT_OFFSET UNITYSDK_OFFSET(0x211B6830)
#define SYSTEM_DIAGNOSTICS_PROCESS_RELEASEPROCESSHANDLE_OFFSET UNITYSDK_OFFSET(0x211B63A0)
#define SYSTEM_DIAGNOSTICS_PROCESS_COMPLETIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x211B6A40)
#define SYSTEM_DIAGNOSTICS_PROCESS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x211B6CA0)
#define SYSTEM_DIAGNOSTICS_PROCESS_CLOSE_OFFSET UNITYSDK_OFFSET(0x211B6CE0)
#define SYSTEM_DIAGNOSTICS_PROCESS_ENSURESTATE_OFFSET UNITYSDK_OFFSET(0x211B5D10)
#define SYSTEM_DIAGNOSTICS_PROCESS_ENSUREWATCHINGFOREXIT_OFFSET UNITYSDK_OFFSET(0x211B7120)
#define SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSBYID_OFFSET UNITYSDK_OFFSET(0x211B7300)
#define SYSTEM_DIAGNOSTICS_PROCESS_GETCURRENTPROCESS_OFFSET UNITYSDK_OFFSET(0x211B74E0)
#define SYSTEM_DIAGNOSTICS_PROCESS_ONEXITED_OFFSET UNITYSDK_OFFSET(0x211B7560)
#define SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSHANDLE_OFFSET UNITYSDK_OFFSET(0x211B5EB0)
#define SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSHANDLE_OFFSET_2 UNITYSDK_OFFSET(0x211B7900)
#define SYSTEM_DIAGNOSTICS_PROCESS_OPENPROCESSHANDLE_OFFSET UNITYSDK_OFFSET(0x211B6620)
#define SYSTEM_DIAGNOSTICS_PROCESS_REFRESH_OFFSET UNITYSDK_OFFSET(0x211B70E0)
#define SYSTEM_DIAGNOSTICS_PROCESS_SETPROCESSHANDLE_OFFSET UNITYSDK_OFFSET(0x211B7910)
#define SYSTEM_DIAGNOSTICS_PROCESS_SETPROCESSID_OFFSET UNITYSDK_OFFSET(0x211B7930)
#define SYSTEM_DIAGNOSTICS_PROCESS_START_OFFSET UNITYSDK_OFFSET(0x211B7940)
#define SYSTEM_DIAGNOSTICS_PROCESS_START_OFFSET_2 UNITYSDK_OFFSET(0x211B9000)
#define SYSTEM_DIAGNOSTICS_PROCESS_START_OFFSET_3 UNITYSDK_OFFSET(0x211B9060)
#define SYSTEM_DIAGNOSTICS_PROCESS_STOPWATCHINGFOREXIT_OFFSET UNITYSDK_OFFSET(0x211B6B20)
#define SYSTEM_DIAGNOSTICS_PROCESS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x211B9130)
#define SYSTEM_DIAGNOSTICS_PROCESS_PROCESSNAME_INTERNAL_OFFSET UNITYSDK_OFFSET(0x211B95E0)
#define SYSTEM_DIAGNOSTICS_PROCESS_PROCESSNAME_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x211B95F0)
#define SYSTEM_DIAGNOSTICS_PROCESS_GET_PROCESSNAME_OFFSET UNITYSDK_OFFSET(0x211B9300)
#define SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x211B96C0)
#define SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSBYID_OFFSET_2 UNITYSDK_OFFSET(0x211B7310)
#define SYSTEM_DIAGNOSTICS_PROCESS_ISLOCALMACHINE_OFFSET UNITYSDK_OFFSET(0x211B96E0)
#define SYSTEM_DIAGNOSTICS_PROCESS_SHELLEXECUTEEX_INTERNAL_OFFSET UNITYSDK_OFFSET(0x211B9750)
#define SYSTEM_DIAGNOSTICS_PROCESS_CREATEPROCESS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x211B9760)
#define SYSTEM_DIAGNOSTICS_PROCESS_STARTWITHSHELLEXECUTEEX_OFFSET UNITYSDK_OFFSET(0x211B7AA0)
#define SYSTEM_DIAGNOSTICS_PROCESS_CREATEPIPE_OFFSET UNITYSDK_OFFSET(0x211B9820)
#define SYSTEM_DIAGNOSTICS_PROCESS_GET_ISWINDOWS_OFFSET UNITYSDK_OFFSET(0x211B9B50)
#define SYSTEM_DIAGNOSTICS_PROCESS_STARTWITHCREATEPROCESS_OFFSET UNITYSDK_OFFSET(0x211B7CF0)
#define SYSTEM_DIAGNOSTICS_PROCESS_FILLUSERINFO_OFFSET UNITYSDK_OFFSET(0x211B9790)
#define SYSTEM_DIAGNOSTICS_PROCESS_RAISEONEXITED_OFFSET UNITYSDK_OFFSET(0x211B64E0)

namespace System::Diagnostics {
namespace offsets {
struct Process_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2546u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_standardOutput = 0x28u;
    static constexpr ::std::size_t kField_process_name = 0x30u;
    static constexpr ::std::size_t kField_error = 0x38u;
    static constexpr ::std::size_t kField_registeredWaitHandle = 0x40u;
    static constexpr ::std::size_t kField_modules = 0x48u;
    static constexpr ::std::size_t kField_m_processHandle = 0x50u;
    static constexpr ::std::size_t kField_standardError = 0x58u;
    static constexpr ::std::size_t kField_standardInput = 0x60u;
    static constexpr ::std::size_t kField_onExited = 0x68u;
    static constexpr ::std::size_t kField_machineName = 0x70u;
    static constexpr ::std::size_t kField_startInfo = 0x78u;
    static constexpr ::std::size_t kField_waitHandle = 0x80u;
    static constexpr ::std::size_t kField_synchronizingObject = 0x88u;
    static constexpr ::std::size_t kField_output = 0x90u;
    static constexpr ::std::size_t kField_threads = 0x98u;
    static constexpr ::std::size_t kField_disposed = 0xA0u;
    static constexpr ::std::size_t kField_haveExitTime = 0xA1u;
    static constexpr ::std::size_t kField_isRemoteMachine = 0xA2u;
    static constexpr ::std::size_t kField_signaled = 0xA3u;
    static constexpr ::std::size_t kField_outputStreamReadMode = 0xA4u;
    static constexpr ::std::size_t kField_errorStreamReadMode = 0xA8u;
    static constexpr ::std::size_t kField_haveWorkingSetLimits = 0xACu;
    static constexpr ::std::size_t kField_raisedOnExited = 0xADu;
    static constexpr ::std::size_t kField_havePriorityClass = 0xAEu;
    static constexpr ::std::size_t kField_watchForExit = 0xAFu;
    static constexpr ::std::size_t kField_m_processAccess = 0xB0u;
    static constexpr ::std::size_t kField_exitCode = 0xB4u;
    static constexpr ::std::size_t kField_inputStreamReadMode = 0xB8u;
    static constexpr ::std::size_t kField_processId = 0xBCu;
    static constexpr ::std::size_t kField_exited = 0xC0u;
    static constexpr ::std::size_t kField_watchingForExit = 0xC1u;
    static constexpr ::std::size_t kField_haveProcessHandle = 0xC2u;
    static constexpr ::std::size_t kField_haveProcessId = 0xC3u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211B55F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211B5640u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x211B9570u;
    static constexpr ::std::uintptr_t kRva_get_Associated = 0x211B56A0u;
    static constexpr ::std::uintptr_t kRva_get_HasExited = 0x211B56C0u;
    static constexpr ::std::uintptr_t kRva_get_Handle = 0x211B65B0u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x211B66C0u;
    static constexpr ::std::uintptr_t kRva_get_StartInfo = 0x211B66E0u;
    static constexpr ::std::uintptr_t kRva_set_StartInfo = 0x211B67C0u;
    static constexpr ::std::uintptr_t kRva_get_SynchronizingObject = 0x211B6830u;
    static constexpr ::std::uintptr_t kRva_ReleaseProcessHandle = 0x211B63A0u;
    static constexpr ::std::uintptr_t kRva_CompletionCallback = 0x211B6A40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x211B6CA0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_Close = 0x211B6CE0u;
    static constexpr ::std::uintptr_t kRva_EnsureState = 0x211B5D10u;
    static constexpr ::std::uintptr_t kRva_EnsureWatchingForExit = 0x211B7120u;
    static constexpr ::std::uintptr_t kRva_GetProcessById = 0x211B7300u;
    static constexpr ::std::uintptr_t kRva_GetCurrentProcess_ = 0x211B74E0u;
    static constexpr ::std::uintptr_t kRva_OnExited = 0x211B7560u;
    static constexpr ::std::uintptr_t kRva_GetProcessHandle = 0x211B5EB0u;
    static constexpr ::std::uintptr_t kRva_GetProcessHandle_2 = 0x211B7900u;
    static constexpr ::std::uintptr_t kRva_OpenProcessHandle = 0x211B6620u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x211B70E0u;
    static constexpr ::std::uintptr_t kRva_SetProcessHandle = 0x211B7910u;
    static constexpr ::std::uintptr_t kRva_SetProcessId = 0x211B7930u;
    static constexpr ::std::uintptr_t kRva_Start = 0x211B7940u;
    static constexpr ::std::uintptr_t kRva_Start_2 = 0x211B9000u;
    static constexpr ::std::uintptr_t kRva_Start_3 = 0x211B9060u;
    static constexpr ::std::uintptr_t kRva_StopWatchingForExit = 0x211B6B20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x211B9130u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ProcessName_internal = 0x211B95E0u;
    static constexpr ::std::uintptr_t kRva_ProcessName_internal_2 = 0x211B95F0u;
    static constexpr ::std::uintptr_t kRva_get_ProcessName = 0x211B9300u;
    static constexpr ::std::uintptr_t kRva_GetProcess_internal = 0x211B96C0u;
    static constexpr ::std::uintptr_t kRva_GetProcessById_2 = 0x211B7310u;
    static constexpr ::std::uintptr_t kRva_IsLocalMachine = 0x211B96E0u;
    static constexpr ::std::uintptr_t kRva_ShellExecuteEx_internal = 0x211B9750u;
    static constexpr ::std::uintptr_t kRva_CreateProcess_internal = 0x211B9760u;
    static constexpr ::std::uintptr_t kRva_StartWithShellExecuteEx = 0x211B7AA0u;
    static constexpr ::std::uintptr_t kRva_CreatePipe = 0x211B9820u;
    static constexpr ::std::uintptr_t kRva_get_IsWindows = 0x211B9B50u;
    static constexpr ::std::uintptr_t kRva_StartWithCreateProcess = 0x211B7CF0u;
    static constexpr ::std::uintptr_t kRva_FillUserInfo = 0x211B9790u;
    static constexpr ::std::uintptr_t kRva_RaiseOnExited = 0x211B64E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Process_TypeDefinitionIndex = 2546u;
#pragma pack(push, 1)
class Process : public ::System::ComponentModel::Component {
public:
    using StreamReadMode = ::System::Diagnostics::Process__StreamReadMode;
    using State = ::System::Diagnostics::Process__State;
    using ProcInfo = ::System::Diagnostics::Process__ProcInfo;
    ::System::IO::StreamReader* standardOutput; // 0x28
    ::System::String* process_name; // 0x30
    ::System::Diagnostics::AsyncStreamReader* error; // 0x38
    ::System::Threading::RegisteredWaitHandle* registeredWaitHandle; // 0x40
    ::System::Diagnostics::ProcessModuleCollection* modules; // 0x48
    ::Microsoft::Win32::SafeHandles::SafeProcessHandle* m_processHandle; // 0x50
    ::System::IO::StreamReader* standardError; // 0x58
    ::System::IO::StreamWriter* standardInput; // 0x60
    ::System::EventHandler* onExited; // 0x68
    ::System::String* machineName; // 0x70
    ::System::Diagnostics::ProcessStartInfo* startInfo; // 0x78
    ::System::Threading::WaitHandle* waitHandle; // 0x80
    ::System::ComponentModel::ISynchronizeInvoke* synchronizingObject; // 0x88
    ::System::Diagnostics::AsyncStreamReader* output; // 0x90
    ::System::Diagnostics::ProcessThreadCollection* threads; // 0x98
    ::System::Boolean disposed; // 0xA0
    ::System::Boolean haveExitTime; // 0xA1
    ::System::Boolean isRemoteMachine; // 0xA2
    ::System::Boolean signaled; // 0xA3
    ::System::Diagnostics::Process__StreamReadMode outputStreamReadMode; // 0xA4
    ::System::Diagnostics::Process__StreamReadMode errorStreamReadMode; // 0xA8
    ::System::Boolean haveWorkingSetLimits; // 0xAC
    ::System::Boolean raisedOnExited; // 0xAD
    ::System::Boolean havePriorityClass; // 0xAE
    ::System::Boolean watchForExit; // 0xAF
    ::System::Int32 m_processAccess; // 0xB0
    ::System::Int32 exitCode; // 0xB4
    ::System::Diagnostics::Process__StreamReadMode inputStreamReadMode; // 0xB8
    ::System::Int32 processId; // 0xBC
    ::System::Boolean exited; // 0xC0
    ::System::Boolean watchingForExit; // 0xC1
    ::System::Boolean haveProcessHandle; // 0xC2
    ::System::Boolean haveProcessId; // 0xC3
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211B55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Diagnostics::ProcessInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211B5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Diagnostics::ProcessInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Diagnostics::ProcessInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeProcessHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x211B9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Microsoft::Win32::SafeHandles::SafeProcessHandle* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeProcessHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Associated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Associated { static constexpr ::std::uintptr_t rva = 0x211B56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Associated"; using Fn = Fn_get_Associated; };
    ::System::Boolean get_Associated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GET_ASSOCIATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GET_ASSOCIATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasExited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasExited { static constexpr ::std::uintptr_t rva = 0x211B56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasExited"; using Fn = Fn_get_HasExited; };
    ::System::Boolean get_HasExited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GET_HASEXITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GET_HASEXITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Handle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle { static constexpr ::std::uintptr_t rva = 0x211B65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handle"; using Fn = Fn_get_Handle; };
    ::System::IntPtr get_Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GET_HANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x211B66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::Int32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartInfo = ::System::Diagnostics::ProcessStartInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartInfo { static constexpr ::std::uintptr_t rva = 0x211B66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartInfo"; using Fn = Fn_get_StartInfo; };
    ::System::Diagnostics::ProcessStartInfo* get_StartInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GET_STARTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::ProcessStartInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GET_STARTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartInfo = ::System::Void (*)(void*, ::System::Diagnostics::ProcessStartInfo*, const ::MethodInfo*);
    struct Hook_set_StartInfo { static constexpr ::std::uintptr_t rva = 0x211B67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartInfo"; using Fn = Fn_set_StartInfo; };
    ::System::Void set_StartInfo(::System::Diagnostics::ProcessStartInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_SET_STARTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::ProcessStartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_SET_STARTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SynchronizingObject = ::System::ComponentModel::ISynchronizeInvoke* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SynchronizingObject { static constexpr ::std::uintptr_t rva = 0x211B6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SynchronizingObject"; using Fn = Fn_get_SynchronizingObject; };
    ::System::ComponentModel::ISynchronizeInvoke* get_SynchronizingObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GET_SYNCHRONIZINGOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ISynchronizeInvoke* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GET_SYNCHRONIZINGOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseProcessHandle = ::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeProcessHandle*, const ::MethodInfo*);
    struct Hook_ReleaseProcessHandle { static constexpr ::std::uintptr_t rva = 0x211B63A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseProcessHandle"; using Fn = Fn_ReleaseProcessHandle; };
    ::System::Void ReleaseProcessHandle(::Microsoft::Win32::SafeHandles::SafeProcessHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_RELEASEPROCESSHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeProcessHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_RELEASEPROCESSHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompletionCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CompletionCallback { static constexpr ::std::uintptr_t rva = 0x211B6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompletionCallback"; using Fn = Fn_CompletionCallback; };
    ::System::Void CompletionCallback(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_COMPLETIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_COMPLETIONCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x211B6CA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211B6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureState = ::System::Void (*)(void*, ::System::Diagnostics::Process__State, const ::MethodInfo*);
    struct Hook_EnsureState { static constexpr ::std::uintptr_t rva = 0x211B5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureState"; using Fn = Fn_EnsureState; };
    ::System::Void EnsureState(::System::Diagnostics::Process__State a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_ENSURESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Process__State, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_ENSURESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureWatchingForExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureWatchingForExit { static constexpr ::std::uintptr_t rva = 0x211B7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureWatchingForExit"; using Fn = Fn_EnsureWatchingForExit; };
    ::System::Void EnsureWatchingForExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_ENSUREWATCHINGFOREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_ENSUREWATCHINGFOREXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProcessById = ::System::Diagnostics::Process* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetProcessById { static constexpr ::std::uintptr_t rva = 0x211B7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessById"; using Fn = Fn_GetProcessById; };
    static ::System::Diagnostics::Process* GetProcessById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Process* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentProcess_ = ::System::Diagnostics::Process* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentProcess_ { static constexpr ::std::uintptr_t rva = 0x211B74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentProcess"; using Fn = Fn_GetCurrentProcess_; };
    static ::System::Diagnostics::Process* GetCurrentProcess_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GETCURRENTPROCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Process* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GETCURRENTPROCESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnExited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExited { static constexpr ::std::uintptr_t rva = 0x211B7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExited"; using Fn = Fn_OnExited; };
    ::System::Void OnExited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_ONEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_ONEXITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProcessHandle = ::Microsoft::Win32::SafeHandles::SafeProcessHandle* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetProcessHandle { static constexpr ::std::uintptr_t rva = 0x211B5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessHandle"; using Fn = Fn_GetProcessHandle; };
    ::Microsoft::Win32::SafeHandles::SafeProcessHandle* GetProcessHandle(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::SafeHandles::SafeProcessHandle* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSHANDLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProcessHandle_2 = ::Microsoft::Win32::SafeHandles::SafeProcessHandle* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetProcessHandle_2 { static constexpr ::std::uintptr_t rva = 0x211B7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessHandle"; using Fn = Fn_GetProcessHandle_2; };
    ::Microsoft::Win32::SafeHandles::SafeProcessHandle* GetProcessHandle_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSHANDLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::SafeHandles::SafeProcessHandle* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSHANDLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenProcessHandle = ::Microsoft::Win32::SafeHandles::SafeProcessHandle* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OpenProcessHandle { static constexpr ::std::uintptr_t rva = 0x211B6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenProcessHandle"; using Fn = Fn_OpenProcessHandle; };
    ::Microsoft::Win32::SafeHandles::SafeProcessHandle* OpenProcessHandle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_OPENPROCESSHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::SafeHandles::SafeProcessHandle* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_OPENPROCESSHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x211B70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetProcessHandle = ::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeProcessHandle*, const ::MethodInfo*);
    struct Hook_SetProcessHandle { static constexpr ::std::uintptr_t rva = 0x211B7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProcessHandle"; using Fn = Fn_SetProcessHandle; };
    ::System::Void SetProcessHandle(::Microsoft::Win32::SafeHandles::SafeProcessHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_SETPROCESSHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeProcessHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_SETPROCESSHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetProcessId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetProcessId { static constexpr ::std::uintptr_t rva = 0x211B7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProcessId"; using Fn = Fn_SetProcessId; };
    ::System::Void SetProcessId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_SETPROCESSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_SETPROCESSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x211B7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Boolean Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start_2 = ::System::Diagnostics::Process* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Start_2 { static constexpr ::std::uintptr_t rva = 0x211B9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start_2; };
    static ::System::Diagnostics::Process* Start_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_START_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Process* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_START_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Start_3 = ::System::Diagnostics::Process* (*)(::System::Diagnostics::ProcessStartInfo*, const ::MethodInfo*);
    struct Hook_Start_3 { static constexpr ::std::uintptr_t rva = 0x211B9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start_3; };
    static ::System::Diagnostics::Process* Start_3(::System::Diagnostics::ProcessStartInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_START_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Process* (*)(::System::Diagnostics::ProcessStartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_START_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopWatchingForExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopWatchingForExit { static constexpr ::std::uintptr_t rva = 0x211B6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopWatchingForExit"; using Fn = Fn_StopWatchingForExit; };
    ::System::Void StopWatchingForExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_STOPWATCHINGFOREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_STOPWATCHINGFOREXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x211B9130u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ProcessName_internal = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_ProcessName_internal { static constexpr ::std::uintptr_t rva = 0x211B95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessName_internal"; using Fn = Fn_ProcessName_internal; };
    static ::System::String* ProcessName_internal(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_PROCESSNAME_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_PROCESSNAME_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProcessName_internal_2 = ::System::String* (*)(::Microsoft::Win32::SafeHandles::SafeProcessHandle*, const ::MethodInfo*);
    struct Hook_ProcessName_internal_2 { static constexpr ::std::uintptr_t rva = 0x211B95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessName_internal"; using Fn = Fn_ProcessName_internal_2; };
    static ::System::String* ProcessName_internal_2(::Microsoft::Win32::SafeHandles::SafeProcessHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_PROCESSNAME_INTERNAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Microsoft::Win32::SafeHandles::SafeProcessHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_PROCESSNAME_INTERNAL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ProcessName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProcessName { static constexpr ::std::uintptr_t rva = 0x211B9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProcessName"; using Fn = Fn_get_ProcessName; };
    ::System::String* get_ProcessName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GET_PROCESSNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GET_PROCESSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProcess_internal = ::System::IntPtr (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetProcess_internal { static constexpr ::std::uintptr_t rva = 0x211B96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcess_internal"; using Fn = Fn_GetProcess_internal; };
    static ::System::IntPtr GetProcess_internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESS_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESS_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetProcessById_2 = ::System::Diagnostics::Process* (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetProcessById_2 { static constexpr ::std::uintptr_t rva = 0x211B7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessById"; using Fn = Fn_GetProcessById_2; };
    static ::System::Diagnostics::Process* GetProcessById_2(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSBYID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Process* (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GETPROCESSBYID_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsLocalMachine = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsLocalMachine { static constexpr ::std::uintptr_t rva = 0x211B96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalMachine"; using Fn = Fn_IsLocalMachine; };
    static ::System::Boolean IsLocalMachine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_ISLOCALMACHINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_ISLOCALMACHINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShellExecuteEx_internal = ::System::Boolean (*)(::System::Diagnostics::ProcessStartInfo*, ::System::Diagnostics::Process__ProcInfo*, const ::MethodInfo*);
    struct Hook_ShellExecuteEx_internal { static constexpr ::std::uintptr_t rva = 0x211B9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShellExecuteEx_internal"; using Fn = Fn_ShellExecuteEx_internal; };
    static ::System::Boolean ShellExecuteEx_internal(::System::Diagnostics::ProcessStartInfo* a1, ::System::Diagnostics::Process__ProcInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_SHELLEXECUTEEX_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Diagnostics::ProcessStartInfo*, ::System::Diagnostics::Process__ProcInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_SHELLEXECUTEEX_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateProcess_internal = ::System::Boolean (*)(::System::Diagnostics::ProcessStartInfo*, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Diagnostics::Process__ProcInfo*, const ::MethodInfo*);
    struct Hook_CreateProcess_internal { static constexpr ::std::uintptr_t rva = 0x211B9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateProcess_internal"; using Fn = Fn_CreateProcess_internal; };
    static ::System::Boolean CreateProcess_internal(::System::Diagnostics::ProcessStartInfo* a1, ::System::IntPtr a2, ::System::IntPtr a3, ::System::IntPtr a4, ::System::Diagnostics::Process__ProcInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_CREATEPROCESS_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Diagnostics::ProcessStartInfo*, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Diagnostics::Process__ProcInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_CREATEPROCESS_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StartWithShellExecuteEx = ::System::Boolean (*)(void*, ::System::Diagnostics::ProcessStartInfo*, const ::MethodInfo*);
    struct Hook_StartWithShellExecuteEx { static constexpr ::std::uintptr_t rva = 0x211B7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWithShellExecuteEx"; using Fn = Fn_StartWithShellExecuteEx; };
    ::System::Boolean StartWithShellExecuteEx(::System::Diagnostics::ProcessStartInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_STARTWITHSHELLEXECUTEEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::ProcessStartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_STARTWITHSHELLEXECUTEEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePipe = ::System::Void (*)(::System::IntPtr*, ::System::IntPtr*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreatePipe { static constexpr ::std::uintptr_t rva = 0x211B9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePipe"; using Fn = Fn_CreatePipe; };
    static ::System::Void CreatePipe(::System::IntPtr* a1, ::System::IntPtr* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_CREATEPIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr*, ::System::IntPtr*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_CREATEPIPE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsWindows = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsWindows { static constexpr ::std::uintptr_t rva = 0x211B9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWindows"; using Fn = Fn_get_IsWindows; };
    static ::System::Boolean get_IsWindows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_GET_ISWINDOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_GET_ISWINDOWS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartWithCreateProcess = ::System::Boolean (*)(void*, ::System::Diagnostics::ProcessStartInfo*, const ::MethodInfo*);
    struct Hook_StartWithCreateProcess { static constexpr ::std::uintptr_t rva = 0x211B7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWithCreateProcess"; using Fn = Fn_StartWithCreateProcess; };
    ::System::Boolean StartWithCreateProcess(::System::Diagnostics::ProcessStartInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_STARTWITHCREATEPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::ProcessStartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_STARTWITHCREATEPROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillUserInfo = ::System::Void (*)(::System::Diagnostics::ProcessStartInfo*, ::System::Diagnostics::Process__ProcInfo*, const ::MethodInfo*);
    struct Hook_FillUserInfo { static constexpr ::std::uintptr_t rva = 0x211B9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillUserInfo"; using Fn = Fn_FillUserInfo; };
    static ::System::Void FillUserInfo(::System::Diagnostics::ProcessStartInfo* a1, ::System::Diagnostics::Process__ProcInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_FILLUSERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Diagnostics::ProcessStartInfo*, ::System::Diagnostics::Process__ProcInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_FILLUSERINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RaiseOnExited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RaiseOnExited { static constexpr ::std::uintptr_t rva = 0x211B64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaiseOnExited"; using Fn = Fn_RaiseOnExited; };
    ::System::Void RaiseOnExited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESS_RAISEONEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESS_RAISEONEXITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Process) == 0xC8, "Process size mismatch");
static_assert(offsetof(Process, standardOutput) == 0x28, "Process.standardOutput offset mismatch");
static_assert(offsetof(Process, process_name) == 0x30, "Process.process_name offset mismatch");
static_assert(offsetof(Process, error) == 0x38, "Process.error offset mismatch");
static_assert(offsetof(Process, registeredWaitHandle) == 0x40, "Process.registeredWaitHandle offset mismatch");
static_assert(offsetof(Process, modules) == 0x48, "Process.modules offset mismatch");
static_assert(offsetof(Process, m_processHandle) == 0x50, "Process.m_processHandle offset mismatch");
static_assert(offsetof(Process, standardError) == 0x58, "Process.standardError offset mismatch");
static_assert(offsetof(Process, standardInput) == 0x60, "Process.standardInput offset mismatch");
static_assert(offsetof(Process, onExited) == 0x68, "Process.onExited offset mismatch");
static_assert(offsetof(Process, machineName) == 0x70, "Process.machineName offset mismatch");
static_assert(offsetof(Process, startInfo) == 0x78, "Process.startInfo offset mismatch");
static_assert(offsetof(Process, waitHandle) == 0x80, "Process.waitHandle offset mismatch");
static_assert(offsetof(Process, synchronizingObject) == 0x88, "Process.synchronizingObject offset mismatch");
static_assert(offsetof(Process, output) == 0x90, "Process.output offset mismatch");
static_assert(offsetof(Process, threads) == 0x98, "Process.threads offset mismatch");
static_assert(offsetof(Process, disposed) == 0xA0, "Process.disposed offset mismatch");
static_assert(offsetof(Process, haveExitTime) == 0xA1, "Process.haveExitTime offset mismatch");
static_assert(offsetof(Process, isRemoteMachine) == 0xA2, "Process.isRemoteMachine offset mismatch");
static_assert(offsetof(Process, signaled) == 0xA3, "Process.signaled offset mismatch");
static_assert(offsetof(Process, outputStreamReadMode) == 0xA4, "Process.outputStreamReadMode offset mismatch");
static_assert(offsetof(Process, errorStreamReadMode) == 0xA8, "Process.errorStreamReadMode offset mismatch");
static_assert(offsetof(Process, haveWorkingSetLimits) == 0xAC, "Process.haveWorkingSetLimits offset mismatch");
static_assert(offsetof(Process, raisedOnExited) == 0xAD, "Process.raisedOnExited offset mismatch");
static_assert(offsetof(Process, havePriorityClass) == 0xAE, "Process.havePriorityClass offset mismatch");
static_assert(offsetof(Process, watchForExit) == 0xAF, "Process.watchForExit offset mismatch");
static_assert(offsetof(Process, m_processAccess) == 0xB0, "Process.m_processAccess offset mismatch");
static_assert(offsetof(Process, exitCode) == 0xB4, "Process.exitCode offset mismatch");
static_assert(offsetof(Process, inputStreamReadMode) == 0xB8, "Process.inputStreamReadMode offset mismatch");
static_assert(offsetof(Process, processId) == 0xBC, "Process.processId offset mismatch");
static_assert(offsetof(Process, exited) == 0xC0, "Process.exited offset mismatch");
static_assert(offsetof(Process, watchingForExit) == 0xC1, "Process.watchingForExit offset mismatch");
static_assert(offsetof(Process, haveProcessHandle) == 0xC2, "Process.haveProcessHandle offset mismatch");
static_assert(offsetof(Process, haveProcessId) == 0xC3, "Process.haveProcessId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
