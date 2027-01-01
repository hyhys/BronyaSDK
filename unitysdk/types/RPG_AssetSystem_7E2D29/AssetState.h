#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AssetState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43003u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssetState : ::System::Int32 {
    NotLoad = 0,
    Loading = 1,
    Loaded = 2,
    Succeed = 3,
    Failed = 4,
};
static_assert(sizeof(AssetState) == 0x4, "AssetState enum size mismatch");
} // namespace RPG::Client
