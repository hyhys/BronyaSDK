#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::AssetSystem {
namespace offsets {
struct MarkerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43211u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarkerType : ::System::Int32 {
    SyncLoadBundle = 0,
    AsyncLoadBundle = 1,
    SyncLoadAsset = 2,
    AsyncLoadAsset = 3,
    BatchUnload = 4,
    AssetRequestHandle = 5,
    BundleRequestHandle = 6,
    APIBatchSync = 7,
    APIBatchAsync = 8,
    WillUnloadAsset = 9,
    WillUnloadBundle = 10,
};
static_assert(sizeof(MarkerType) == 0x4, "MarkerType enum size mismatch");
} // namespace RPG::Client::AssetSystem
