#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhotoGraphIdentifyState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63463u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphIdentifyState : ::System::Int32 {
    None = 0,
    IdentifyWaitTarget = 1,
    IdentifySearchTarget = 2,
    IdentifyTargetAppear = 3,
    IdentifyPending = 4,
    IdentifySuccess = 5,
    IdentifyFail = 6,
    IdentifyShowResult = 7,
};
static_assert(sizeof(PhotoGraphIdentifyState) == 0x4, "PhotoGraphIdentifyState enum size mismatch");
} // namespace RPG::Client
