#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas {
namespace offsets {
struct EntityIndex_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10156u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityIndex_2_TypeDefinitionIndex = 10156u;
#pragma pack(push, 1)
class EntityIndex_2 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Entitas
