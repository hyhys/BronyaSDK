#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Task__TaskStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42233u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_Task__TaskStatus : ::System::Int32 {
    NONE_ = 0,
    PENDING_START = 1,
    STARTED = 2,
    REQUIRE_UPDATE = 3,
    PENDING_COMPLETE = 4,
    COMPLETED = 5,
    UNUSED = 6,
};
static_assert(sizeof(HEU_Task__TaskStatus) == 0x4, "HEU_Task__TaskStatus enum size mismatch");
} // namespace HoudiniEngineUnity
