#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_CFRANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF80D0)

namespace Mono::Net {
namespace offsets {
struct CFRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2408u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Location = 0x0u;
    static constexpr ::std::size_t kField_Length = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF80D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFRange_TypeDefinitionIndex = 2408u;
#pragma pack(push, 1)
struct CFRange {
    ::System::IntPtr Location; // 0x0
    ::System::IntPtr Length; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFRange) == 0x10, "CFRange size mismatch");
static_assert(offsetof(CFRange, Location) == 0x0, "CFRange.Location offset mismatch");
static_assert(offsetof(CFRange, Length) == 0x8, "CFRange.Length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
