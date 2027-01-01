#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41988u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_AssetEventType : ::System::Int32 {
    UNKNOWN_ = 0,
    RELOAD = 1,
    COOK = 2,
    BAKE_NEW = 3,
    BAKE_UPDATE = 4,
};
static_assert(sizeof(HEU_AssetEventType) == 0x4, "HEU_AssetEventType enum size mismatch");
} // namespace HoudiniEngineUnity
