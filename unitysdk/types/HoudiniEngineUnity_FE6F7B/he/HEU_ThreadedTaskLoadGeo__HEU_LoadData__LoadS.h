#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42249u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus : ::System::Int32 {
    NONE_ = 0,
    STARTED = 1,
    SUCCESS = 2,
    ERROR_ = 3,
};
static_assert(sizeof(HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus) == 0x4, "HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus enum size mismatch");
} // namespace HoudiniEngineUnity
