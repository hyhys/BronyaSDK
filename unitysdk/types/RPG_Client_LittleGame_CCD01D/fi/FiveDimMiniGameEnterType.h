#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimMiniGameEnterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45203u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimMiniGameEnterType : ::System::Int32 {
    Normal = 0,
    PausePage = 1,
    FinishPage = 2,
};
static_assert(sizeof(FiveDimMiniGameEnterType) == 0x4, "FiveDimMiniGameEnterType enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
