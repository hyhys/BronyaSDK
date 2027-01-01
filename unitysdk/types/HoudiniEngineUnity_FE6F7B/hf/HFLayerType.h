#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HFLayerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42402u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HFLayerType : ::System::Int32 {
    DEFAULT_ = 0,
    HEIGHT = 1,
    MASK = 2,
    DETAIL = 3,
};
static_assert(sizeof(HFLayerType) == 0x4, "HFLayerType enum size mismatch");
} // namespace HoudiniEngineUnity
