#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct OfflineMessageSenderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12199u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OfflineMessageSenderType : ::System::Int32 {
    System_ = 1,
    Self = 2,
    Other = 3,
};
static_assert(sizeof(OfflineMessageSenderType) == 0x4, "OfflineMessageSenderType enum size mismatch");
} // namespace RPG::GameCore
