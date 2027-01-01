#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MThreadRunState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61856u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MThreadRunState : ::System::Int32 {
    eNone = 0,
    eRun = 1,
    eEnd = 2,
};
static_assert(sizeof(MThreadRunState) == 0x4, "MThreadRunState enum size mismatch");
} // namespace RPG::Client
