#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN32DLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB1770)
#define MIHOYO_SDK_WIN32DLL_CREATETOOLHELP32SNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1DDB12E0)
#define MIHOYO_SDK_WIN32DLL_THREAD32FIRST_OFFSET UNITYSDK_OFFSET(0x1DDB13B0)
#define MIHOYO_SDK_WIN32DLL_THREAD32NEXT_OFFSET UNITYSDK_OFFSET(0x1DDB1480)
#define MIHOYO_SDK_WIN32DLL_CLOSEHANDLE_OFFSET UNITYSDK_OFFSET(0x1DDB1550)
#define MIHOYO_SDK_WIN32DLL_OPENPROCESS_OFFSET UNITYSDK_OFFSET(0x1DDB1610)
#define MIHOYO_SDK_WIN32DLL_GETPROCESSMEMORYINFO_OFFSET UNITYSDK_OFFSET(0x1DDB16A0)

namespace MiHoYo::SDK {
namespace offsets {
struct Win32Dll_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDB1770u;
    static constexpr ::std::uintptr_t kRva_CreateToolhelp32Snapshot = 0x1DDB12E0u;
    static constexpr ::std::uintptr_t kRva_Thread32First = 0x1DDB13B0u;
    static constexpr ::std::uintptr_t kRva_Thread32Next = 0x1DDB1480u;
    static constexpr ::std::uintptr_t kRva_CloseHandle_ = 0x1DDB1550u;
    static constexpr ::std::uintptr_t kRva_OpenProcess_ = 0x1DDB1610u;
    static constexpr ::std::uintptr_t kRva_GetProcessMemoryInfo = 0x1DDB16A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32Dll_TypeDefinitionIndex = 7995u;
#pragma pack(push, 1)
class Win32Dll : public ::Il2CppObject {
public:
    using THREADENTRY32 = ::MiHoYo::SDK::Win32Dll__THREADENTRY32;
    using PROCESS_MEMORY_COUNTERS = ::MiHoYo::SDK::Win32Dll__PROCESS_MEMORY_COUNTERS;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDB1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN32DLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN32DLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateToolhelp32Snapshot = ::System::IntPtr (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateToolhelp32Snapshot { static constexpr ::std::uintptr_t rva = 0x1DDB12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateToolhelp32Snapshot"; using Fn = Fn_CreateToolhelp32Snapshot; };
    static ::System::IntPtr CreateToolhelp32Snapshot(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN32DLL_CREATETOOLHELP32SNAPSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN32DLL_CREATETOOLHELP32SNAPSHOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Thread32First = ::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::Win32Dll__THREADENTRY32*, const ::MethodInfo*);
    struct Hook_Thread32First { static constexpr ::std::uintptr_t rva = 0x1DDB13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Thread32First"; using Fn = Fn_Thread32First; };
    static ::System::Boolean Thread32First(::System::IntPtr a1, ::MiHoYo::SDK::Win32Dll__THREADENTRY32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN32DLL_THREAD32FIRST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::Win32Dll__THREADENTRY32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN32DLL_THREAD32FIRST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Thread32Next = ::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::Win32Dll__THREADENTRY32*, const ::MethodInfo*);
    struct Hook_Thread32Next { static constexpr ::std::uintptr_t rva = 0x1DDB1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Thread32Next"; using Fn = Fn_Thread32Next; };
    static ::System::Boolean Thread32Next(::System::IntPtr a1, ::MiHoYo::SDK::Win32Dll__THREADENTRY32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN32DLL_THREAD32NEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::Win32Dll__THREADENTRY32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN32DLL_THREAD32NEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CloseHandle_ = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CloseHandle_ { static constexpr ::std::uintptr_t rva = 0x1DDB1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseHandle"; using Fn = Fn_CloseHandle_; };
    static ::System::Boolean CloseHandle_(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN32DLL_CLOSEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN32DLL_CLOSEHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenProcess_ = ::System::IntPtr (*)(::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_OpenProcess_ { static constexpr ::std::uintptr_t rva = 0x1DDB1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenProcess"; using Fn = Fn_OpenProcess_; };
    static ::System::IntPtr OpenProcess_(::System::UInt32 a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN32DLL_OPENPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN32DLL_OPENPROCESS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetProcessMemoryInfo = ::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::Win32Dll__PROCESS_MEMORY_COUNTERS*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProcessMemoryInfo { static constexpr ::std::uintptr_t rva = 0x1DDB16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessMemoryInfo"; using Fn = Fn_GetProcessMemoryInfo; };
    static ::System::Boolean GetProcessMemoryInfo(::System::IntPtr a1, ::MiHoYo::SDK::Win32Dll__PROCESS_MEMORY_COUNTERS* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN32DLL_GETPROCESSMEMORYINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::Win32Dll__PROCESS_MEMORY_COUNTERS*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN32DLL_GETPROCESSMEMORYINFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32Dll) == 0x10, "Win32Dll size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
