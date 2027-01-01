#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HoudiniAsset__AssetInstantiationMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42030u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_HoudiniAsset__AssetInstantiationMethod : ::System::Int32 {
    DEFAULT_ = 0,
    DUPLICATED = 1,
    UNDO = 2,
};
static_assert(sizeof(HEU_HoudiniAsset__AssetInstantiationMethod) == 0x4, "HEU_HoudiniAsset__AssetInstantiationMethod enum size mismatch");
} // namespace HoudiniEngineUnity
