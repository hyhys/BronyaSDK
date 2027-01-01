#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ha/HandleRef.h"

#define MICROSOFT_WIN32_NATIVEMETHODS_DUPLICATEHANDLE_OFFSET UNITYSDK_OFFSET(0x21164BC0)
#define MICROSOFT_WIN32_NATIVEMETHODS_DUPLICATEHANDLE_OFFSET_2 UNITYSDK_OFFSET(0x21164D40)
#define MICROSOFT_WIN32_NATIVEMETHODS_GETCURRENTPROCESS_OFFSET UNITYSDK_OFFSET(0x21164E80)
#define MICROSOFT_WIN32_NATIVEMETHODS_GETEXITCODEPROCESS_OFFSET UNITYSDK_OFFSET(0x21164E90)
#define MICROSOFT_WIN32_NATIVEMETHODS_GETEXITCODEPROCESS_OFFSET_2 UNITYSDK_OFFSET(0x21164EB0)
#define MICROSOFT_WIN32_NATIVEMETHODS_GETCURRENTPROCESSID_OFFSET UNITYSDK_OFFSET(0x21164F80)
#define MICROSOFT_WIN32_NATIVEMETHODS_CLOSEPROCESS_OFFSET UNITYSDK_OFFSET(0x21164F90)

namespace Microsoft::Win32 {
namespace offsets {
struct NativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DuplicateHandle_ = 0x21164BC0u;
    static constexpr ::std::uintptr_t kRva_DuplicateHandle__2 = 0x21164D40u;
    static constexpr ::std::uintptr_t kRva_GetCurrentProcess_ = 0x21164E80u;
    static constexpr ::std::uintptr_t kRva_GetExitCodeProcess = 0x21164E90u;
    static constexpr ::std::uintptr_t kRva_GetExitCodeProcess_2 = 0x21164EB0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentProcessId = 0x21164F80u;
    static constexpr ::std::uintptr_t kRva_CloseProcess = 0x21164F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeMethods_TypeDefinitionIndex = 2455u;
#pragma pack(push, 1)
class NativeMethods : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DuplicateHandle_ = ::System::Boolean (*)(::System::Runtime::InteropServices::HandleRef, ::System::Runtime::InteropServices::SafeHandle*, ::System::Runtime::InteropServices::HandleRef, ::Microsoft::Win32::SafeHandles::SafeWaitHandle**, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_DuplicateHandle_ { static constexpr ::std::uintptr_t rva = 0x21164BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DuplicateHandle"; using Fn = Fn_DuplicateHandle_; };
    static ::System::Boolean DuplicateHandle_(::System::Runtime::InteropServices::HandleRef a1, ::System::Runtime::InteropServices::SafeHandle* a2, ::System::Runtime::InteropServices::HandleRef a3, ::Microsoft::Win32::SafeHandles::SafeWaitHandle** a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_NATIVEMETHODS_DUPLICATEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Runtime::InteropServices::HandleRef, ::System::Runtime::InteropServices::SafeHandle*, ::System::Runtime::InteropServices::HandleRef, ::Microsoft::Win32::SafeHandles::SafeWaitHandle**, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_NATIVEMETHODS_DUPLICATEHANDLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DuplicateHandle__2 = ::System::Boolean (*)(::System::Runtime::InteropServices::HandleRef, ::System::Runtime::InteropServices::HandleRef, ::System::Runtime::InteropServices::HandleRef, ::Microsoft::Win32::SafeHandles::SafeProcessHandle**, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_DuplicateHandle__2 { static constexpr ::std::uintptr_t rva = 0x21164D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DuplicateHandle"; using Fn = Fn_DuplicateHandle__2; };
    static ::System::Boolean DuplicateHandle__2(::System::Runtime::InteropServices::HandleRef a1, ::System::Runtime::InteropServices::HandleRef a2, ::System::Runtime::InteropServices::HandleRef a3, ::Microsoft::Win32::SafeHandles::SafeProcessHandle** a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_NATIVEMETHODS_DUPLICATEHANDLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Runtime::InteropServices::HandleRef, ::System::Runtime::InteropServices::HandleRef, ::System::Runtime::InteropServices::HandleRef, ::Microsoft::Win32::SafeHandles::SafeProcessHandle**, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_NATIVEMETHODS_DUPLICATEHANDLE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetCurrentProcess_ = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_GetCurrentProcess_ { static constexpr ::std::uintptr_t rva = 0x21164E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentProcess"; using Fn = Fn_GetCurrentProcess_; };
    static ::System::IntPtr GetCurrentProcess_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_NATIVEMETHODS_GETCURRENTPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_NATIVEMETHODS_GETCURRENTPROCESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetExitCodeProcess = ::System::Boolean (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetExitCodeProcess { static constexpr ::std::uintptr_t rva = 0x21164E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExitCodeProcess"; using Fn = Fn_GetExitCodeProcess; };
    static ::System::Boolean GetExitCodeProcess(::System::IntPtr a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_NATIVEMETHODS_GETEXITCODEPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_NATIVEMETHODS_GETEXITCODEPROCESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetExitCodeProcess_2 = ::System::Boolean (*)(::Microsoft::Win32::SafeHandles::SafeProcessHandle*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetExitCodeProcess_2 { static constexpr ::std::uintptr_t rva = 0x21164EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExitCodeProcess"; using Fn = Fn_GetExitCodeProcess_2; };
    static ::System::Boolean GetExitCodeProcess_2(::Microsoft::Win32::SafeHandles::SafeProcessHandle* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_NATIVEMETHODS_GETEXITCODEPROCESS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Microsoft::Win32::SafeHandles::SafeProcessHandle*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_NATIVEMETHODS_GETEXITCODEPROCESS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentProcessId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentProcessId { static constexpr ::std::uintptr_t rva = 0x21164F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentProcessId"; using Fn = Fn_GetCurrentProcessId; };
    static ::System::Int32 GetCurrentProcessId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_NATIVEMETHODS_GETCURRENTPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_NATIVEMETHODS_GETCURRENTPROCESSID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CloseProcess = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CloseProcess { static constexpr ::std::uintptr_t rva = 0x21164F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseProcess"; using Fn = Fn_CloseProcess; };
    static ::System::Boolean CloseProcess(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_NATIVEMETHODS_CLOSEPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_NATIVEMETHODS_CLOSEPROCESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeMethods) == 0x10, "NativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
