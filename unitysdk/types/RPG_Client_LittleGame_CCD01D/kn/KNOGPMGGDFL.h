#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct KNOGPMGGDFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44694u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_NMNHOLJLONI = 0x8u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0xCu;
    static constexpr ::std::size_t kField_MCGALIJHHOF = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNOGPMGGDFL_TypeDefinitionIndex = 44694u;
#pragma pack(push, 1)
struct KNOGPMGGDFL {
    ::RPG::MVector2 BBFOLEOPPPL; // 0x0
    ::System::Boolean NMNHOLJLONI; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single NEMDKBKDFDN; // 0xC
    ::System::Boolean MCGALIJHHOF; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNOGPMGGDFL) == 0x14, "KNOGPMGGDFL size mismatch");
static_assert(offsetof(KNOGPMGGDFL, BBFOLEOPPPL) == 0x0, "KNOGPMGGDFL.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(KNOGPMGGDFL, NMNHOLJLONI) == 0x8, "KNOGPMGGDFL.NMNHOLJLONI offset mismatch");
static_assert(offsetof(KNOGPMGGDFL, NEMDKBKDFDN) == 0xC, "KNOGPMGGDFL.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(KNOGPMGGDFL, MCGALIJHHOF) == 0x10, "KNOGPMGGDFL.MCGALIJHHOF offset mismatch");
UNITYSDK_DIAG_POP
