#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MuseumStaffData__StaffStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69477u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MuseumStaffData__StaffStatus : ::System::Int32 {
    None = 0,
    Available = 1,
    Owned = 2,
    Settled = 3,
    Dispatch = 4,
};
static_assert(sizeof(MuseumStaffData__StaffStatus) == 0x4, "MuseumStaffData__StaffStatus enum size mismatch");
} // namespace RPG::Client
