#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTechTreeInfo__TechTreeUpdateData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78976u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsActivate = 0x0u;
    static constexpr ::std::size_t kField_NodeId = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTechTreeInfo__TechTreeUpdateData_TypeDefinitionIndex = 78976u;
#pragma pack(push, 1)
struct IdleLiveTechTreeInfo__TechTreeUpdateData {
    ::System::Boolean IsActivate; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 NodeId; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTechTreeInfo__TechTreeUpdateData) == 0x8, "IdleLiveTechTreeInfo__TechTreeUpdateData size mismatch");
static_assert(offsetof(IdleLiveTechTreeInfo__TechTreeUpdateData, IsActivate) == 0x0, "IdleLiveTechTreeInfo__TechTreeUpdateData.IsActivate offset mismatch");
static_assert(offsetof(IdleLiveTechTreeInfo__TechTreeUpdateData, NodeId) == 0x4, "IdleLiveTechTreeInfo__TechTreeUpdateData.NodeId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
