#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CakeCatchModule__BoxOpenBlockPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65584u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeCatchModule__BoxOpenBlockPhase : ::System::Int32 {
    Idle = 0,
    AwaitRsp = 1,
    PreEnter = 2,
};
static_assert(sizeof(CakeCatchModule__BoxOpenBlockPhase) == 0x4, "CakeCatchModule__BoxOpenBlockPhase enum size mismatch");
} // namespace RPG::Client
