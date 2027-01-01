#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct TeleportGateRelateInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83574u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GateIndex = 0x0u;
    static constexpr ::std::size_t kField_RelateGateIndex = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeleportGateRelateInfo_TypeDefinitionIndex = 83574u;
#pragma pack(push, 1)
struct TeleportGateRelateInfo {
    ::System::Int32 GateIndex; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::System::Int32>* RelateGateIndex; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeleportGateRelateInfo) == 0x10, "TeleportGateRelateInfo size mismatch");
static_assert(offsetof(TeleportGateRelateInfo, GateIndex) == 0x0, "TeleportGateRelateInfo.GateIndex offset mismatch");
static_assert(offsetof(TeleportGateRelateInfo, RelateGateIndex) == 0x8, "TeleportGateRelateInfo.RelateGateIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
