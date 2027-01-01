#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HoudiniAsset__AssetCookResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42028u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_HoudiniAsset__AssetCookResult : ::System::Int32 {
    NONE_ = 0,
    SUCCESS = 1,
    ERRORED = 2,
};
static_assert(sizeof(HEU_HoudiniAsset__AssetCookResult) == 0x4, "HEU_HoudiniAsset__AssetCookResult enum size mismatch");
} // namespace HoudiniEngineUnity
