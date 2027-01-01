#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HoudiniAsset__AssetCookStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42027u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_HoudiniAsset__AssetCookStatus : ::System::Int32 {
    NONE_ = 0,
    COOKING = 1,
    POSTCOOK = 2,
    LOADING = 3,
    POSTLOAD = 4,
    PRELOAD = 5,
    SELECT_SUBASSET = 6,
};
static_assert(sizeof(HEU_HoudiniAsset__AssetCookStatus) == 0x4, "HEU_HoudiniAsset__AssetCookStatus enum size mismatch");
} // namespace HoudiniEngineUnity
