#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AudienceLayoutConfig__DensityLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72308u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_num = 0x0u;
    static constexpr ::std::size_t kField_weights = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceLayoutConfig__DensityLevel_TypeDefinitionIndex = 72308u;
#pragma pack(push, 1)
struct AudienceLayoutConfig__DensityLevel {
    ::System::Int32 num; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::System::Single>* weights; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceLayoutConfig__DensityLevel) == 0x10, "AudienceLayoutConfig__DensityLevel size mismatch");
static_assert(offsetof(AudienceLayoutConfig__DensityLevel, num) == 0x0, "AudienceLayoutConfig__DensityLevel.num offset mismatch");
static_assert(offsetof(AudienceLayoutConfig__DensityLevel, weights) == 0x8, "AudienceLayoutConfig__DensityLevel.weights offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
