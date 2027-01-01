#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ThreadedTaskLoadGeo__LoadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42247u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_ThreadedTaskLoadGeo__LoadType : ::System::Int32 {
    FILE = 0,
    NODE = 1,
    ASSET = 2,
};
static_assert(sizeof(HEU_ThreadedTaskLoadGeo__LoadType) == 0x4, "HEU_ThreadedTaskLoadGeo__LoadType enum size mismatch");
} // namespace HoudiniEngineUnity
