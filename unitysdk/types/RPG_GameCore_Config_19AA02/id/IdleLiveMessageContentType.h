#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveMessageContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12198u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveMessageContentType : ::System::Int32 {
    DisplayText = 1,
    DisplayImg = 2,
    Reply = 3,
};
static_assert(sizeof(IdleLiveMessageContentType) == 0x4, "IdleLiveMessageContentType enum size mismatch");
} // namespace RPG::GameCore
