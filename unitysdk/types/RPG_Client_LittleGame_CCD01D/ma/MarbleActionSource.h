#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct MarbleActionSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44703u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleActionSource : ::System::Int32 {
    None = 0,
    PaoPao = 1,
};
static_assert(sizeof(MarbleActionSource) == 0x4, "MarbleActionSource enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
