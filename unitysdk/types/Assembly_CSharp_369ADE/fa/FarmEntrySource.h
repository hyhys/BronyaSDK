#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FarmEntrySource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68710u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FarmEntrySource : ::System::UInt32 {
    None = 0u,
    Handbook = 1u,
    AvatarDetail = 2u,
};
static_assert(sizeof(FarmEntrySource) == 0x4, "FarmEntrySource enum size mismatch");
} // namespace RPG::Client
