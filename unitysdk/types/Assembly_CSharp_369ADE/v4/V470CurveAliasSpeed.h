#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct V470CurveAliasSpeed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83589u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alias = 0x0u;
    static constexpr ::std::size_t kField_Speed = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t V470CurveAliasSpeed_TypeDefinitionIndex = 83589u;
#pragma pack(push, 1)
struct V470CurveAliasSpeed {
    ::System::String* Alias; // 0x0
    ::System::Single Speed; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(V470CurveAliasSpeed) == 0x10, "V470CurveAliasSpeed size mismatch");
static_assert(offsetof(V470CurveAliasSpeed, Alias) == 0x0, "V470CurveAliasSpeed.Alias offset mismatch");
static_assert(offsetof(V470CurveAliasSpeed, Speed) == 0x8, "V470CurveAliasSpeed.Speed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
