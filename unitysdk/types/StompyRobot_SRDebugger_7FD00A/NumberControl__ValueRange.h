#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::UI::Controls::Data {
namespace offsets {
struct NumberControl__ValueRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxValue = 0x0u;
    static constexpr ::std::size_t kField_MinValue = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NumberControl__ValueRange_TypeDefinitionIndex = 39633u;
#pragma pack(push, 1)
struct NumberControl__ValueRange {
    ::System::Double MaxValue; // 0x0
    ::System::Double MinValue; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NumberControl__ValueRange) == 0x10, "NumberControl__ValueRange size mismatch");
static_assert(offsetof(NumberControl__ValueRange, MaxValue) == 0x0, "NumberControl__ValueRange.MaxValue offset mismatch");
static_assert(offsetof(NumberControl__ValueRange, MinValue) == 0x8, "NumberControl__ValueRange.MinValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls::Data
