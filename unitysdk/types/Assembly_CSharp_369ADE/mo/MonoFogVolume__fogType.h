#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoFogVolume__fogType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73988u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoFogVolume__fogType : ::System::Int32 {
    BaseFog = 0,
    HeightFog = 1,
    noiseFog = 2,
};
static_assert(sizeof(MonoFogVolume__fogType) == 0x4, "MonoFogVolume__fogType enum size mismatch");
} // namespace RPG::Client
