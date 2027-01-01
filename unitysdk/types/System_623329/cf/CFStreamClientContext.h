#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Net {
namespace offsets {
struct CFStreamClientContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2409u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Version = 0x0u;
    static constexpr ::std::size_t kField_Info = 0x8u;
    static constexpr ::std::size_t kField_Retain = 0x10u;
    static constexpr ::std::size_t kField_Release = 0x18u;
    static constexpr ::std::size_t kField_CopyDescription = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFStreamClientContext_TypeDefinitionIndex = 2409u;
#pragma pack(push, 1)
struct CFStreamClientContext {
    ::System::IntPtr Version; // 0x0
    ::System::IntPtr Info; // 0x8
    ::System::IntPtr Retain; // 0x10
    ::System::IntPtr Release; // 0x18
    ::System::IntPtr CopyDescription; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFStreamClientContext) == 0x28, "CFStreamClientContext size mismatch");
static_assert(offsetof(CFStreamClientContext, Version) == 0x0, "CFStreamClientContext.Version offset mismatch");
static_assert(offsetof(CFStreamClientContext, Info) == 0x8, "CFStreamClientContext.Info offset mismatch");
static_assert(offsetof(CFStreamClientContext, Retain) == 0x10, "CFStreamClientContext.Retain offset mismatch");
static_assert(offsetof(CFStreamClientContext, Release) == 0x18, "CFStreamClientContext.Release offset mismatch");
static_assert(offsetof(CFStreamClientContext, CopyDescription) == 0x20, "CFStreamClientContext.CopyDescription offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
