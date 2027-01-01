#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_SessionSyncData__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42224u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_SessionSyncData__Status : ::System::Int32 {
    Stopped = 0,
    Started = 1,
    Connecting = 2,
    Initializing = 3,
    Connected = 4,
};
static_assert(sizeof(HEU_SessionSyncData__Status) == 0x4, "HEU_SessionSyncData__Status enum size mismatch");
} // namespace HoudiniEngineUnity
