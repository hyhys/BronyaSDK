#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct FadingEntryResolveResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77315u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingEntryResolveResult : ::System::Int32 {
    KeepActive = 0,
    RemoveOnly = 1,
    ImmediateFinish = 2,
};
static_assert(sizeof(FadingEntryResolveResult) == 0x4, "FadingEntryResolveResult enum size mismatch");
} // namespace RPG::Client::OpenWorld
