#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace RPG::Client {
namespace offsets {
struct BinSpacePartition_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36876u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinSpacePartition_1_TypeDefinitionIndex = 36876u;
#pragma pack(push, 1)
class BinSpacePartition_1 : public ::Il2CppObject {
public:
    using Cell_1 = ::RPG::Client::BinSpacePartition_1__Cell_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
