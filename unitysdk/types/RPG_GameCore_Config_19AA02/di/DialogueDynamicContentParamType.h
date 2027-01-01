#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DialogueDynamicContentParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13585u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogueDynamicContentParamType : ::System::Int32 {
    None = 0,
    Append = 1,
    ReplaceAll = 2,
    ReplaceOne = 3,
};
static_assert(sizeof(DialogueDynamicContentParamType) == 0x4, "DialogueDynamicContentParamType enum size mismatch");
} // namespace RPG::GameCore
