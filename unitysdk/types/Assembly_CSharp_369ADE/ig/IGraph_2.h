#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct IGraph_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77943u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGraph_2_TypeDefinitionIndex = 77943u;
#pragma pack(push, 1)
class IGraph_2 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::NavMap
