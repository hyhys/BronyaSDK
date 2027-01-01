#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChimeraDuel {
namespace offsets {
struct ChimeraDuelUIDGeneratorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81752u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelUIDGeneratorType : ::System::Int32 {
    Dead = 0,
};
static_assert(sizeof(ChimeraDuelUIDGeneratorType) == 0x4, "ChimeraDuelUIDGeneratorType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChimeraDuel
