#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct SimpleViewService_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleViewService_1_TypeDefinitionIndex = 80103u;
#pragma pack(push, 1)
class SimpleViewService_1 : public ::Il2CppObject {
public:
    using AssetAsyncLoadHandle = ::RPG::Client::LittleGame::SimpleViewService_1__AssetAsyncLoadHandle;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame
