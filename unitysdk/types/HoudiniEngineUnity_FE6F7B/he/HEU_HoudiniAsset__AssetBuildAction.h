#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HoudiniAsset__AssetBuildAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42026u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_HoudiniAsset__AssetBuildAction : ::System::Int32 {
    NONE_ = 0,
    RELOAD = 1,
    COOK = 2,
    INVALID = 3,
    STRIP_HEDATA = 4,
    DUPLICATE_ = 5,
    RESET_PARAMS = 6,
};
static_assert(sizeof(HEU_HoudiniAsset__AssetBuildAction) == 0x4, "HEU_HoudiniAsset__AssetBuildAction enum size mismatch");
} // namespace HoudiniEngineUnity
