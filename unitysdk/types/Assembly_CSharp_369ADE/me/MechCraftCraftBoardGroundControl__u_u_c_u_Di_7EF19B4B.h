#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84535u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x0u;
    static constexpr ::std::size_t kField_cell = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 84535u;
#pragma pack(push, 1)
struct MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass30_0 {
    ::BIKFPBGFCHP* vm; // 0x0
    ::UnityEngine::Vector2Int cell; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass30_0) == 0x10, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass30_0, vm) == 0x0, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass30_0.vm offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass30_0, cell) == 0x8, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass30_0.cell offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
