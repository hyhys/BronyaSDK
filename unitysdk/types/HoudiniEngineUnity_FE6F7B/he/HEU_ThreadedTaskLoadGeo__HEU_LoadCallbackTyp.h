#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ThreadedTaskLoadGeo__HEU_LoadCallbackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42251u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_ThreadedTaskLoadGeo__HEU_LoadCallbackType : ::System::Int32 {
    PRECOOK = 0,
    POSTCOOK = 1,
};
static_assert(sizeof(HEU_ThreadedTaskLoadGeo__HEU_LoadCallbackType) == 0x4, "HEU_ThreadedTaskLoadGeo__HEU_LoadCallbackType enum size mismatch");
} // namespace HoudiniEngineUnity
