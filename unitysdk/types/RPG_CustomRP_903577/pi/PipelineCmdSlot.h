#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PipelineCmdSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39065u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PipelineCmdSlot : ::System::Int32 {
    BeforePrepare = 0,
    AfterGBuffer = 1,
    AfterDepthCopy = 2,
    AfterHiz = 3,
    AfterOpqaue = 4,
    BeforeTransparent = 5,
    AfterTransparent = 6,
    BeforeUber = 7,
    InUI = 8,
    Reflection = 9,
    Num = 10,
};
static_assert(sizeof(PipelineCmdSlot) == 0x4, "PipelineCmdSlot enum size mismatch");
