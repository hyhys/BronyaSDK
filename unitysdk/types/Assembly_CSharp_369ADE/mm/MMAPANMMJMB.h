#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LogicStateType.h"

namespace offsets {
struct MMAPANMMJMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEDMIIFDCPP = 0x0u;
    static constexpr ::std::size_t kField_KAPMEOMELJG = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMAPANMMJMB_TypeDefinitionIndex = 69814u;
#pragma pack(push, 1)
struct MMAPANMMJMB {
    ::RPG::Client::LogicStateType EEDMIIFDCPP; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::Il2CppObject*>* KAPMEOMELJG; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMAPANMMJMB) == 0x10, "MMAPANMMJMB size mismatch");
static_assert(offsetof(MMAPANMMJMB, EEDMIIFDCPP) == 0x0, "MMAPANMMJMB.EEDMIIFDCPP offset mismatch");
static_assert(offsetof(MMAPANMMJMB, KAPMEOMELJG) == 0x8, "MMAPANMMJMB.KAPMEOMELJG offset mismatch");
UNITYSDK_DIAG_POP
