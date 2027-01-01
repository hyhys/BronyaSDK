#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChimeraDuel {
namespace offsets {
struct ChimeraDuelLogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81875u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelLogLevel : ::System::Int32 {
    None = 0,
    Debug = 1,
    Info = 2,
    Warning = 3,
    Error = 4,
};
static_assert(sizeof(ChimeraDuelLogLevel) == 0x4, "ChimeraDuelLogLevel enum size mismatch");
} // namespace RPG::Client::LittleGame::ChimeraDuel
