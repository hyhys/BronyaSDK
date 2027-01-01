#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PreCharacterStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69841u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PreCharacterStatus : ::System::UInt32 {
    INVALID = 0u,
    PRE_RELEASE = 1u,
    ALREADY_POSSESS = 2u,
    NOT_YET_POSSESS = 3u,
    OUT_OF_RELEASE = 4u,
};
static_assert(sizeof(PreCharacterStatus) == 0x4, "PreCharacterStatus enum size mismatch");
} // namespace RPG::Client
