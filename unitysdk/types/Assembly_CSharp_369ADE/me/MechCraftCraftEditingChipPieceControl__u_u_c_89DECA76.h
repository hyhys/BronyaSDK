#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84580u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_screenPoint = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 84580u;
#pragma pack(push, 1)
struct MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0 {
    ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl* u_u_4_u_this; // 0x0
    ::UnityEngine::Vector2 screenPoint; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0) == 0x10, "MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0, u_u_4_u_this) == 0x0, "MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0, screenPoint) == 0x8, "MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0.screenPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
