#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ST_TargetCatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10658u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_TargetCatType : ::System::Int32 {
    SupportCat = 0,
    RankCat = 1,
    BeforeSupportCat = 2,
};
static_assert(sizeof(ST_TargetCatType) == 0x4, "ST_TargetCatType enum size mismatch");
} // namespace RPG::Client::LittleGameShare
