#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct OffMeshLinkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5667u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OffMeshLinkType : ::System::Int32 {
    LinkTypeManual = 0,
    LinkTypeDropDown = 1,
    LinkTypeJumpAcross = 2,
};
static_assert(sizeof(OffMeshLinkType) == 0x4, "OffMeshLinkType enum size mismatch");
} // namespace UnityEngine::AI
