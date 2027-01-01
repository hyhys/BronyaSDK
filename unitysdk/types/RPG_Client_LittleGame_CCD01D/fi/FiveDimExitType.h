#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimExitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45200u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimExitType : ::System::Int32 {
    Manual = 0,
    Portal = 1,
    PipePortal = 2,
    Graph = 3,
    Entry = 4,
};
static_assert(sizeof(FiveDimExitType) == 0x4, "FiveDimExitType enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
