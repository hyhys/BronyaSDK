#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingCameraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45510u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingCameraType : ::System::Int32 {
    Invalid = 0,
    Battle = 1,
    HighLight = 2,
};
static_assert(sizeof(ChenLingCameraType) == 0x4, "ChenLingCameraType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
