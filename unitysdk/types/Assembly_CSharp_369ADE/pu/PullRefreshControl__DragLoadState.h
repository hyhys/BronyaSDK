#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PullRefreshControl__DragLoadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75928u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PullRefreshControl__DragLoadState : ::System::Int32 {
    None = 0,
    WaitContinueDrag = 1,
    WaitRelase = 2,
    WaitLoad = 3,
    Loaded = 4,
};
static_assert(sizeof(PullRefreshControl__DragLoadState) == 0x4, "PullRefreshControl__DragLoadState enum size mismatch");
} // namespace RPG::Client
