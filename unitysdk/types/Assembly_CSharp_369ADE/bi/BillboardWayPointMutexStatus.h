#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BillboardWayPointMutexStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62940u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BillboardWayPointMutexStatus : ::System::Int32 {
    WayPointOpen = 0,
    BillboardShow = 1,
};
static_assert(sizeof(BillboardWayPointMutexStatus) == 0x4, "BillboardWayPointMutexStatus enum size mismatch");
} // namespace RPG::Client
