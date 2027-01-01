#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhaseContextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63658u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhaseContextType : ::System::Int32 {
    Empty = 0,
    Login = 1,
    Game = 2,
    LocalGame = 3,
};
static_assert(sizeof(PhaseContextType) == 0x4, "PhaseContextType enum size mismatch");
} // namespace RPG::Client
