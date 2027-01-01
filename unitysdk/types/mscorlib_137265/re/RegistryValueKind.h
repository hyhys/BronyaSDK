#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct RegistryValueKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 105u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegistryValueKind : ::System::Int32 {
    Unknown = 0,
    String = 1,
    ExpandString = 2,
    Binary = 3,
    DWord = 4,
    MultiString = 7,
    QWord = 11,
    None = -1,
};
static_assert(sizeof(RegistryValueKind) == 0x4, "RegistryValueKind enum size mismatch");
} // namespace Microsoft::Win32
