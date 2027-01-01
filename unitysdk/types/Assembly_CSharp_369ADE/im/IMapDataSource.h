#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct IMapDataSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78010u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMapDataSource_TypeDefinitionIndex = 78010u;
#pragma pack(push, 1)
class IMapDataSource : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMapDataSource) == 0x10, "IMapDataSource size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
