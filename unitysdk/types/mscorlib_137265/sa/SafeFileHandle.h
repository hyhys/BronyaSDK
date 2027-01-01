#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sa/SafeHandleZeroOrMinusOneIsInvalid.h"

#define MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E019F00)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E019FA0)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E01A030)

namespace Microsoft::Win32::SafeHandles {
namespace offsets {
struct SafeFileHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 114u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E019F00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E019FA0u;
    static constexpr ::std::uintptr_t kRva_ReleaseHandle = 0x1E01A030u;
    static constexpr int kSlot_ReleaseHandle = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeFileHandle_TypeDefinitionIndex = 114u;
#pragma pack(push, 1)
class SafeFileHandle : public ::Microsoft::Win32::SafeHandles::SafeHandleZeroOrMinusOneIsInvalid {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E019F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E019FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseHandle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseHandle { static constexpr ::std::uintptr_t rva = 0x1E01A030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReleaseHandle"; using Fn = Fn_ReleaseHandle; };
    ::System::Boolean ReleaseHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_RELEASEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_RELEASEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReleaseHandle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeFileHandle) == 0x20, "SafeFileHandle size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32::SafeHandles
