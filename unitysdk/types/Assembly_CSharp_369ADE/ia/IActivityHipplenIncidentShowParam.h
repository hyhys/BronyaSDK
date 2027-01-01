#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct IActivityHipplenIncidentShowParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79127u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IActivityHipplenIncidentShowParam_TypeDefinitionIndex = 79127u;
#pragma pack(push, 1)
class IActivityHipplenIncidentShowParam : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IActivityHipplenIncidentShowParam) == 0x10, "IActivityHipplenIncidentShowParam size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
