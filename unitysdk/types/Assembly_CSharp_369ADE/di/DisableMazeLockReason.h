#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DisableMazeLockReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DisableMazeLockReason : ::System::Int32 {
    Task = 2,
};
static_assert(sizeof(DisableMazeLockReason) == 0x4, "DisableMazeLockReason enum size mismatch");
} // namespace RPG::GameCore
