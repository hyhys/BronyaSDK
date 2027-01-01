#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WorkGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63602u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WorkGroupType : ::System::Int32 {
    Parallel = 0,
    Sequence = 1,
};
static_assert(sizeof(WorkGroupType) == 0x4, "WorkGroupType enum size mismatch");
} // namespace RPG::Client
