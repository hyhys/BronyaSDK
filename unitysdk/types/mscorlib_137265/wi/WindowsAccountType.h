#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Principal {
namespace offsets {
struct WindowsAccountType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 988u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WindowsAccountType : ::System::Int32 {
    Normal = 0,
    Guest = 1,
    System_ = 2,
    Anonymous = 3,
};
static_assert(sizeof(WindowsAccountType) == 0x4, "WindowsAccountType enum size mismatch");
} // namespace System::Security::Principal
