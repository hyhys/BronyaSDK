#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterGroupMemberType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59301u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterGroupMemberType : ::System::Int32 {
    Standalone = 0,
    Attachment = 1,
    WeakAttachment = 2,
};
static_assert(sizeof(CharacterGroupMemberType) == 0x4, "CharacterGroupMemberType enum size mismatch");
} // namespace RPG::GameCore
