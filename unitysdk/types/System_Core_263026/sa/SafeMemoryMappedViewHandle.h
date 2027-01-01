#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sa/SafeBuffer.h"

#define MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDVIEWHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F331B0)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDVIEWHANDLE_FLUSH_OFFSET UNITYSDK_OFFSET(0x20F33220)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDVIEWHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x20F33240)

namespace Microsoft::Win32::SafeHandles {
namespace offsets {
struct SafeMemoryMappedViewHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3096u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mmap_handle = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F331B0u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x20F33220u;
    static constexpr ::std::uintptr_t kRva_ReleaseHandle = 0x20F33240u;
    static constexpr int kSlot_ReleaseHandle = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeMemoryMappedViewHandle_TypeDefinitionIndex = 3096u;
#pragma pack(push, 1)
class SafeMemoryMappedViewHandle : public ::System::Runtime::InteropServices::SafeBuffer {
public:
    ::System::IntPtr mmap_handle; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F331B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDVIEWHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDVIEWHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x20F33220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDVIEWHANDLE_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDVIEWHANDLE_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseHandle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseHandle { static constexpr ::std::uintptr_t rva = 0x20F33240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReleaseHandle"; using Fn = Fn_ReleaseHandle; };
    ::System::Boolean ReleaseHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDVIEWHANDLE_RELEASEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDVIEWHANDLE_RELEASEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReleaseHandle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeMemoryMappedViewHandle) == 0x40, "SafeMemoryMappedViewHandle size mismatch");
static_assert(offsetof(SafeMemoryMappedViewHandle, mmap_handle) == 0x38, "SafeMemoryMappedViewHandle.mmap_handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32::SafeHandles
