#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SubmissionLogicType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19823u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SubmissionLogicType : ::System::Int32 {
    Normal = 0,
    Optional = 1,
};
static_assert(sizeof(SubmissionLogicType) == 0x4, "SubmissionLogicType enum size mismatch");
} // namespace RPG::GameCore
