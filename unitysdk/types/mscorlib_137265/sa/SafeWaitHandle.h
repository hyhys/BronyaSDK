#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sa/SafeHandleZeroOrMinusOneIsInvalid.h"

#define MICROSOFT_WIN32_SAFEHANDLES_SAFEWAITHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E01A0F0)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEWAITHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E01A180)

namespace Microsoft::Win32::SafeHandles {
namespace offsets {
struct SafeWaitHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 117u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E01A0F0u;
    static constexpr ::std::uintptr_t kRva_ReleaseHandle = 0x1E01A180u;
    static constexpr int kSlot_ReleaseHandle = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeWaitHandle_TypeDefinitionIndex = 117u;
#pragma pack(push, 1)
class SafeWaitHandle : public ::Microsoft::Win32::SafeHandles::SafeHandleZeroOrMinusOneIsInvalid {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E01A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_SAFEHANDLES_SAFEWAITHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_SAFEHANDLES_SAFEWAITHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseHandle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseHandle { static constexpr ::std::uintptr_t rva = 0x1E01A180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReleaseHandle"; using Fn = Fn_ReleaseHandle; };
    ::System::Boolean ReleaseHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_SAFEHANDLES_SAFEWAITHANDLE_RELEASEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_SAFEHANDLES_SAFEWAITHANDLE_RELEASEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReleaseHandle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeWaitHandle) == 0x20, "SafeWaitHandle size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32::SafeHandles
