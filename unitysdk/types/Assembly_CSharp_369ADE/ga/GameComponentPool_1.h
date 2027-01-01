#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GameComponentPool_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59930u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_instance = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameComponentPool_1_TypeDefinitionIndex = 59930u;
#pragma pack(push, 1)
class GameComponentPool_1 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GameCore
