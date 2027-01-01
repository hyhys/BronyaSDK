#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AutoMappingAttachPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25843u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AutoMappingAttachPointType : ::System::Int32 {
    ModifierPhase = 0,
    LookAtAvatarOnReadyCamera = 1,
    CharacterFormationRule = 2,
};
static_assert(sizeof(AutoMappingAttachPointType) == 0x4, "AutoMappingAttachPointType enum size mismatch");
} // namespace RPG::GameCore
