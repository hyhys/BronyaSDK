#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ElectricChain__StartEndPos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73650u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElectricChain__StartEndPos : ::System::Int32 {
    Start = 0,
    End = 1,
};
static_assert(sizeof(ElectricChain__StartEndPos) == 0x4, "ElectricChain__StartEndPos enum size mismatch");
} // namespace RPG::Client
