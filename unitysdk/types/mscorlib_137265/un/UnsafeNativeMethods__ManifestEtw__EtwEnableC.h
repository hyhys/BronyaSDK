#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E01ADA0)
#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E01AE20)
#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1E01AE60)
#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1E01AF40)

namespace Microsoft::Win32 {
namespace offsets {
struct UnsafeNativeMethods__ManifestEtw__EtwEnableCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 93u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E01ADA0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E01AE20u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x1E01AE60u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x1E01AF40u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeNativeMethods__ManifestEtw__EtwEnableCallback_TypeDefinitionIndex = 93u;
#pragma pack(push, 1)
class UnsafeNativeMethods__ManifestEtw__EtwEnableCallback : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E01ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::System::Guid*, ::System::Int32, ::System::Byte, ::System::Int64, ::System::Int64, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR*, void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E01AE20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::System::Guid* a1, ::System::Int32 a2, ::System::Byte a3, ::System::Int64 a4, ::System::Int64 a5, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR* a6, void* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid*, ::System::Int32, ::System::Byte, ::System::Int64, ::System::Int64, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR*, void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::System::Guid* a1, ::System::Int32 a2, ::System::Byte a3, ::System::Int64 a4, ::System::Int64 a5, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR* a6, void* a7) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::Guid*, ::System::Int32, ::System::Byte, ::System::Int64, ::System::Int64, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR*, void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x1E01AE60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::Guid* a1, ::System::Int32 a2, ::System::Byte a3, ::System::Int64 a4, ::System::Int64 a5, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR* a6, void* a7, ::System::AsyncCallback* a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::Guid*, ::System::Int32, ::System::Byte, ::System::Int64, ::System::Int64, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR*, void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::Guid* a1, ::System::Int32 a2, ::System::Byte a3, ::System::Int64 a4, ::System::Int64 a5, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR* a6, void* a7, ::System::AsyncCallback* a8, ::Il2CppObject* a9) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_EndInvoke = ::System::Void (*)(void*, ::System::Guid*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x1E01AF40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Void EndInvoke(::System::Guid* a1, ::System::IAsyncResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_ENDINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ETWENABLECALLBACK_ENDINVOKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EndInvoke(::System::Guid* a1, ::System::IAsyncResult* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeNativeMethods__ManifestEtw__EtwEnableCallback) == 0x70, "UnsafeNativeMethods__ManifestEtw__EtwEnableCallback size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
