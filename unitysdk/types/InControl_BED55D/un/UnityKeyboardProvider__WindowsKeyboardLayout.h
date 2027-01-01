#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct UnityKeyboardProvider__WindowsKeyboardLayoutMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42493u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnityKeyboardProvider__WindowsKeyboardLayoutMapping : ::System::Int32 {
    Default = 0,
    GermanLayout = 1031,
    FrenchLayout = 1036,
};
static_assert(sizeof(UnityKeyboardProvider__WindowsKeyboardLayoutMapping) == 0x4, "UnityKeyboardProvider__WindowsKeyboardLayoutMapping enum size mismatch");
} // namespace InControl
