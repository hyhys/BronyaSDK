#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PoseSwitcherType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63153u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PoseSwitcherType : ::System::Int32 {
    Inward = 0,
    Outward = 1,
};
static_assert(sizeof(PoseSwitcherType) == 0x4, "PoseSwitcherType enum size mismatch");
} // namespace RPG::Client
