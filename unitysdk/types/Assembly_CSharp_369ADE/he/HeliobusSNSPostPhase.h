#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct HeliobusSNSPostPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68783u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HeliobusSNSPostPhase : ::System::Int32 {
    TakeMission = 1,
    Exorcism = 2,
    Post = 3,
};
static_assert(sizeof(HeliobusSNSPostPhase) == 0x4, "HeliobusSNSPostPhase enum size mismatch");
} // namespace RPG::Client
