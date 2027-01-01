#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IGameWorldPlugin_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60201u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGameWorldPlugin_1_TypeDefinitionIndex = 60201u;
#pragma pack(push, 1)
class IGameWorldPlugin_1 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GameCore
