#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WorkNodeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63606u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WorkNodeState : ::System::Int32 {
    None = 0,
    Waitting = 1,
    Loading = 2,
    Finish = 3,
    Cancel = 4,
    Uninit = 5,
};
static_assert(sizeof(WorkNodeState) == 0x4, "WorkNodeState enum size mismatch");
} // namespace RPG::Client
