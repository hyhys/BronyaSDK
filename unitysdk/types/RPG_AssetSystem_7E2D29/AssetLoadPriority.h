#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AssetLoadPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43005u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssetLoadPriority : ::System::Int32 {
    eLow = 0,
    eMiddle = 1,
    eHigh = 2,
};
static_assert(sizeof(AssetLoadPriority) == 0x4, "AssetLoadPriority enum size mismatch");
} // namespace RPG::Client
