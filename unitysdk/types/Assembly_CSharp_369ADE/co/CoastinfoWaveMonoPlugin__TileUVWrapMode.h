#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CoastinfoWaveMonoPlugin__TileUVWrapMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74123u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CoastinfoWaveMonoPlugin__TileUVWrapMode : ::System::Int32 {
    Clamp01 = 0,
    Repeat = 1,
};
static_assert(sizeof(CoastinfoWaveMonoPlugin__TileUVWrapMode) == 0x4, "CoastinfoWaveMonoPlugin__TileUVWrapMode enum size mismatch");
} // namespace RPG::Client
