#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct CirticalTrackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82144u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CirticalTrackType : ::System::Int32 {
    NoCirtical = 0,
    ChanceCritical = 1,
    CertainCritical = 2,
};
static_assert(sizeof(CirticalTrackType) == 0x4, "CirticalTrackType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
