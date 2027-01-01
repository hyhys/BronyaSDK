#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AlleyBlockAttachmentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyBlockAttachmentType : ::System::Int32 {
    Buff = 0,
};
static_assert(sizeof(AlleyBlockAttachmentType) == 0x4, "AlleyBlockAttachmentType enum size mismatch");
} // namespace RPG::Client
