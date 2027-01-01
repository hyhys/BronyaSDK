#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CakeCatchSlotStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65609u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeCatchSlotStatus : ::System::Int32 {
    Invalid = 0,
    NoCat = 1,
    CanConfirm = 2,
    CanCatch = 3,
};
static_assert(sizeof(CakeCatchSlotStatus) == 0x4, "CakeCatchSlotStatus enum size mismatch");
} // namespace RPG::Client
