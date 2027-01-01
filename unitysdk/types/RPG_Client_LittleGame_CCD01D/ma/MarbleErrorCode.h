#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct MarbleErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44689u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleErrorCode : ::System::Int32 {
    RoomNotExist = 1,
    MessageInvalid = 2,
};
static_assert(sizeof(MarbleErrorCode) == 0x4, "MarbleErrorCode enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
