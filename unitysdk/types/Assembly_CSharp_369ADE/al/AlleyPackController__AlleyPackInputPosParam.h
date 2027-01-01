#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackController__AlleyPackInputPosParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77470u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsValid = 0x0u;
    static constexpr ::std::size_t kField_PosX = 0x4u;
    static constexpr ::std::size_t kField_PosY = 0x8u;
    static constexpr ::std::size_t kField_PosZ = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackController__AlleyPackInputPosParam_TypeDefinitionIndex = 77470u;
#pragma pack(push, 1)
struct AlleyPackController__AlleyPackInputPosParam {
    ::System::Boolean IsValid; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single PosX; // 0x4
    ::System::Single PosY; // 0x8
    ::System::Single PosZ; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackController__AlleyPackInputPosParam) == 0x10, "AlleyPackController__AlleyPackInputPosParam size mismatch");
static_assert(offsetof(AlleyPackController__AlleyPackInputPosParam, IsValid) == 0x0, "AlleyPackController__AlleyPackInputPosParam.IsValid offset mismatch");
static_assert(offsetof(AlleyPackController__AlleyPackInputPosParam, PosX) == 0x4, "AlleyPackController__AlleyPackInputPosParam.PosX offset mismatch");
static_assert(offsetof(AlleyPackController__AlleyPackInputPosParam, PosY) == 0x8, "AlleyPackController__AlleyPackInputPosParam.PosY offset mismatch");
static_assert(offsetof(AlleyPackController__AlleyPackInputPosParam, PosZ) == 0xC, "AlleyPackController__AlleyPackInputPosParam.PosZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
