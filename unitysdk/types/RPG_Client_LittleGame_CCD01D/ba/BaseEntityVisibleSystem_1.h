#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct BaseEntityVisibleSystem_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43706u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseEntityVisibleSystem_1_TypeDefinitionIndex = 43706u;
#pragma pack(push, 1)
class BaseEntityVisibleSystem_1 : public ::Il2CppObject {
public:
    using LevelVarCallbackCache = ::RPG::Client::LittleGame::BaseEntityVisibleSystem_1__LevelVarCallbackCache;
    using VisibleCallbackCache = ::RPG::Client::LittleGame::BaseEntityVisibleSystem_1__VisibleCallbackCache;
    using u_u_c = ::RPG::Client::LittleGame::BaseEntityVisibleSystem_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame
