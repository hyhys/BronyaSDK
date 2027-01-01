#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sa/SafeHandleZeroOrMinusOneIsInvalid.h"

#define MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDFILEHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F33030)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDFILEHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x20F330C0)

namespace Microsoft::Win32::SafeHandles {
namespace offsets {
struct SafeMemoryMappedFileHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3095u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F33030u;
    static constexpr ::std::uintptr_t kRva_ReleaseHandle = 0x20F330C0u;
    static constexpr int kSlot_ReleaseHandle = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeMemoryMappedFileHandle_TypeDefinitionIndex = 3095u;
#pragma pack(push, 1)
class SafeMemoryMappedFileHandle : public ::Microsoft::Win32::SafeHandles::SafeHandleZeroOrMinusOneIsInvalid {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F33030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDFILEHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDFILEHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseHandle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseHandle { static constexpr ::std::uintptr_t rva = 0x20F330C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReleaseHandle"; using Fn = Fn_ReleaseHandle; };
    ::System::Boolean ReleaseHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDFILEHANDLE_RELEASEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_SAFEHANDLES_SAFEMEMORYMAPPEDFILEHANDLE_RELEASEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReleaseHandle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeMemoryMappedFileHandle) == 0x20, "SafeMemoryMappedFileHandle size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32::SafeHandles
