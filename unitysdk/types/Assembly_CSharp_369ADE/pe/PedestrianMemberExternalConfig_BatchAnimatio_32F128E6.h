#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_AnimIndex = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim_TypeDefinitionIndex = 72410u;
#pragma pack(push, 1)
struct PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim {
    ::System::String* Name; // 0x0
    ::System::Int32 AnimIndex; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim) == 0x10, "PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim size mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim, Name) == 0x0, "PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim.Name offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim, AnimIndex) == 0x8, "PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim.AnimIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
