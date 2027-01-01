#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DisableNpcSyncMovementReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76656u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DisableNpcSyncMovementReason : ::System::Int32 {
    Task = 0,
    Die = 1,
};
static_assert(sizeof(DisableNpcSyncMovementReason) == 0x4, "DisableNpcSyncMovementReason enum size mismatch");
} // namespace RPG::Client
