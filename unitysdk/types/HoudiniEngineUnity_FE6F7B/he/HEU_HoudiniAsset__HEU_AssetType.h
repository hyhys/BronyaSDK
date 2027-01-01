#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HoudiniAsset__HEU_AssetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42025u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_HoudiniAsset__HEU_AssetType : ::System::Int32 {
    TYPE_INVALID = 0,
    TYPE_HDA = 1,
    TYPE_CURVE = 2,
    TYPE_INPUT = 3,
};
static_assert(sizeof(HEU_HoudiniAsset__HEU_AssetType) == 0x4, "HEU_HoudiniAsset__HEU_AssetType enum size mismatch");
} // namespace HoudiniEngineUnity
