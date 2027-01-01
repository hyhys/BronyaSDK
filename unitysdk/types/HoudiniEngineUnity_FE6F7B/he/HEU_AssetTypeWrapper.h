#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetTypeWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42192u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_AssetTypeWrapper : ::System::Int32 {
    TYPE_INVALID = 0,
    TYPE_HDA = 1,
    TYPE_CURVE = 2,
    TYPE_INPUT = 3,
};
static_assert(sizeof(HEU_AssetTypeWrapper) == 0x4, "HEU_AssetTypeWrapper enum size mismatch");
} // namespace HoudiniEngineUnity
