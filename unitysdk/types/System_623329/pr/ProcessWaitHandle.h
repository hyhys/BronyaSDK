#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/wa/WaitHandle.h"

#define SYSTEM_DIAGNOSTICS_PROCESSWAITHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x211B6290)

namespace System::Diagnostics {
namespace offsets {
struct ProcessWaitHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2554u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211B6290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProcessWaitHandle_TypeDefinitionIndex = 2554u;
#pragma pack(push, 1)
class ProcessWaitHandle : public ::System::Threading::WaitHandle {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeProcessHandle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211B6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Microsoft::Win32::SafeHandles::SafeProcessHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_PROCESSWAITHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeProcessHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_PROCESSWAITHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProcessWaitHandle) == 0x30, "ProcessWaitHandle size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
