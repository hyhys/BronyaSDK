#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IInitableGameWorldPlugin_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60202u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IInitableGameWorldPlugin_1_TypeDefinitionIndex = 60202u;
#pragma pack(push, 1)
class IInitableGameWorldPlugin_1 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GameCore
