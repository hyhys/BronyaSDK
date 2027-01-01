#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AssetEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssetEventType : ::System::Int32 {
    BundleLoadSync = 0,
    BundleLoadAsync = 1,
    BundleLoadForce = 2,
    BundleLoadWait = 3,
    BundleUnload = 4,
    AssetLoadSync = 5,
    AssetLoadAsync = 6,
    AssetLoadForce = 7,
    BundleLoadFailed = 8,
    BundleLoadTry = 9,
    Count = 10,
};
static_assert(sizeof(AssetEventType) == 0x4, "AssetEventType enum size mismatch");
} // namespace RPG::Client
