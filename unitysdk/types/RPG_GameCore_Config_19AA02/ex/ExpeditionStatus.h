#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13692u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionStatus : ::System::Int32 {
    Unknow = 0,
    NotInProgress = 1,
    InProgress = 2,
};
static_assert(sizeof(ExpeditionStatus) == 0x4, "ExpeditionStatus enum size mismatch");
} // namespace RPG::GameCore
