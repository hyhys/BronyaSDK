#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct AddCmdType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4819u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AddCmdType : ::System::Int32 {
    kAddCmdBefore = 0,
    kAddCmdAfter = 1,
    kAddCmdCustom = 2,
    kAddCmdBeforeDraw = 3,
};
static_assert(sizeof(AddCmdType) == 0x4, "AddCmdType enum size mismatch");
} // namespace UnityEngine::Rendering
