#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertGlowUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81508u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertGlowUsage : ::System::Int32 {
    FailureFeedback = 0,
    InGameDevice = 1,
    DeviceUpgradeSelection = 2,
};
static_assert(sizeof(ComicDessertGlowUsage) == 0x4, "ComicDessertGlowUsage enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
