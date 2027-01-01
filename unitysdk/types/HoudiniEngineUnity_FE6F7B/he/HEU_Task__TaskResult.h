#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Task__TaskResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42234u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_Task__TaskResult : ::System::Int32 {
    NONE_ = 0,
    SUCCESS = 1,
    FAILED_ = 2,
    KILLED = 3,
};
static_assert(sizeof(HEU_Task__TaskResult) == 0x4, "HEU_Task__TaskResult enum size mismatch");
} // namespace HoudiniEngineUnity
