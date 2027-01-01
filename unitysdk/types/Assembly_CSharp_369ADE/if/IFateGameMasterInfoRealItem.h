#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IFateGameMasterInfoRealItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateGameMasterInfoRealItem_TypeDefinitionIndex = 66732u;
#pragma pack(push, 1)
class IFateGameMasterInfoRealItem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateGameMasterInfoRealItem) == 0x10, "IFateGameMasterInfoRealItem size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
