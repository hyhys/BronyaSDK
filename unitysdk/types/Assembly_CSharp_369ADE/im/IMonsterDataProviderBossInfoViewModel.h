#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Monster {
namespace offsets {
struct IMonsterDataProviderBossInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMonsterDataProviderBossInfoViewModel_TypeDefinitionIndex = 84096u;
#pragma pack(push, 1)
class IMonsterDataProviderBossInfoViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMonsterDataProviderBossInfoViewModel) == 0x10, "IMonsterDataProviderBossInfoViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Monster
