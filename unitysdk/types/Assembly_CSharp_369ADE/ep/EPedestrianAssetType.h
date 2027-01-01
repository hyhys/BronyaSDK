#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EPedestrianAssetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72402u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EPedestrianAssetType : ::System::Int32 {
    GPU_CrowdPrototype = 0,
    GPU_BatchAnimation = 1,
    ArtNPC = 2,
};
static_assert(sizeof(EPedestrianAssetType) == 0x4, "EPedestrianAssetType enum size mismatch");
} // namespace RPG::Client
