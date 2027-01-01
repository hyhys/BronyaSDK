#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct FeverOperationKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81546u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FeverOperationKind : ::System::Int32 {
    Produce = 0,
    ServeDish = 1,
    TaiyakiEmit = 2,
};
static_assert(sizeof(FeverOperationKind) == 0x4, "FeverOperationKind enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
