#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct IgnoreCollisionReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44901u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IgnoreCollisionReason : ::System::Int16 {
    None = 0,
    Default = 1,
    PlayerDash = 2,
};
static_assert(sizeof(IgnoreCollisionReason) == 0x2, "IgnoreCollisionReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
