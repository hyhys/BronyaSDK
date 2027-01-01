#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MuteMazeCharacterVOReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62936u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MuteMazeCharacterVOReason : ::System::Int32 {
    None = 0,
    Default = 1,
};
static_assert(sizeof(MuteMazeCharacterVOReason) == 0x4, "MuteMazeCharacterVOReason enum size mismatch");
} // namespace RPG::Client
