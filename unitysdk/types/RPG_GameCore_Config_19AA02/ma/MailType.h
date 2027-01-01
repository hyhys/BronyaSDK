#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MailType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15967u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MailType : ::System::Int32 {
    Normal = 0,
    Star = 1,
};
static_assert(sizeof(MailType) == 0x4, "MailType enum size mismatch");
} // namespace RPG::GameCore
