#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoFogVolume__LevelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73989u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoFogVolume__LevelType : ::System::Int32 {
    VeryHigh = 0,
    High = 1,
    Middle = 2,
};
static_assert(sizeof(MonoFogVolume__LevelType) == 0x4, "MonoFogVolume__LevelType enum size mismatch");
} // namespace RPG::Client
