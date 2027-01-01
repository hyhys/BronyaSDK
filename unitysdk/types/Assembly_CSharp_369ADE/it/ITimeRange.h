#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

namespace RPG::Client {
namespace offsets {
struct ITimeRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71039u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITimeRange_TypeDefinitionIndex = 71039u;
#pragma pack(push, 1)
class ITimeRange : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITimeRange) == 0x10, "ITimeRange size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
