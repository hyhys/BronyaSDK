#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JLHPJLGBCLD__SandboxState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JLHPJLGBCLD__SandboxState : ::System::Int32 {
    Inactive = 0,
    Entering = 1,
    Active = 2,
    Exiting = 3,
};
static_assert(sizeof(JLHPJLGBCLD__SandboxState) == 0x4, "JLHPJLGBCLD__SandboxState enum size mismatch");
