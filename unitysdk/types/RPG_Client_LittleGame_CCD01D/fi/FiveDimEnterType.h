#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimEnterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45199u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimEnterType : ::System::Int32 {
    Graph = 0,
    PipeEntry = 1,
    GameBoy = 2,
    InitInFiveDim = 3,
    CrossLevel = 4,
};
static_assert(sizeof(FiveDimEnterType) == 0x4, "FiveDimEnterType enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
