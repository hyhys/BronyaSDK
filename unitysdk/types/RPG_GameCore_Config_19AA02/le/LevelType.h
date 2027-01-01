#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11443u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelType : ::System::Int32 {
    Unknown = 0,
};
static_assert(sizeof(LevelType) == 0x4, "LevelType enum size mismatch");
} // namespace RPG::GameCore
