#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct RegistryValueOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 106u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegistryValueOptions : ::System::Int32 {
    None = 0,
    DoNotExpandEnvironmentNames = 1,
};
static_assert(sizeof(RegistryValueOptions) == 0x4, "RegistryValueOptions enum size mismatch");
} // namespace Microsoft::Win32
