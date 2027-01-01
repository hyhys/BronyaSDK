#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct ISubNavMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78022u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISubNavMap_TypeDefinitionIndex = 78022u;
#pragma pack(push, 1)
class ISubNavMap : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISubNavMap) == 0x10, "ISubNavMap size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
