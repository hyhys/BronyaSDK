#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client {
namespace offsets {
struct DataActionProgress_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61960u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DataActionProgress_1_TypeDefinitionIndex = 61960u;
#pragma pack(push, 1)
class DataActionProgress_1 : public ::Il2CppObject {
public:
    using BatchItem = ::RPG::Client::DataActionProgress_1__BatchItem;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
