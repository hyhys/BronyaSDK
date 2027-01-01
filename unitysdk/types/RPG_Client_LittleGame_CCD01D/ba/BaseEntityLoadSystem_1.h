#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct BaseEntityLoadSystem_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43702u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseEntityLoadSystem_1_TypeDefinitionIndex = 43702u;
#pragma pack(push, 1)
class BaseEntityLoadSystem_1 : public ::Il2CppObject {
public:
    using LevelVarCallbackCache = ::RPG::Client::LittleGame::BaseEntityLoadSystem_1__LevelVarCallbackCache;
    using SubMissionCallbackCache = ::RPG::Client::LittleGame::BaseEntityLoadSystem_1__SubMissionCallbackCache;
    using u_u_c = ::RPG::Client::LittleGame::BaseEntityLoadSystem_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame
