#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhotoGraphCheckCanIdleShowResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72635u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphCheckCanIdleShowResult : ::System::Int32 {
    OK = 0,
    AnimatorParamDisable = 1,
    EntityVisibleDisable = 2,
    AnimatorNotInIdleDisable = 3,
    EntityDisableIdleShow = 4,
};
static_assert(sizeof(PhotoGraphCheckCanIdleShowResult) == 0x4, "PhotoGraphCheckCanIdleShowResult enum size mismatch");
} // namespace RPG::Client
