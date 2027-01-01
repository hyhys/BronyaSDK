#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueTournCollectionExhibitionBoothData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70711u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueTournCollectionExhibitionBoothData_TypeDefinitionIndex = 70711u;
#pragma pack(push, 1)
class IRogueTournCollectionExhibitionBoothData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueTournCollectionExhibitionBoothData) == 0x10, "IRogueTournCollectionExhibitionBoothData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
