#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct HarmonySyncMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74174u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HarmonySyncMode : ::System::Int32 {
    SyncBeat = 0,
    SyncGrid = 1,
    SyncBar = 2,
};
static_assert(sizeof(HarmonySyncMode) == 0x4, "HarmonySyncMode enum size mismatch");
} // namespace RPG::Client
