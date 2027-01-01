#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct UnsafeNativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 91u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeNativeMethods_TypeDefinitionIndex = 91u;
#pragma pack(push, 1)
class UnsafeNativeMethods : public ::Il2CppObject {
public:
    using ManifestEtw = ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeNativeMethods) == 0x10, "UnsafeNativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
