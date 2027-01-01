#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hp/HPKDNHLINPC.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct SimpleTriggerService_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80100u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTriggerService_1_TypeDefinitionIndex = 80100u;
#pragma pack(push, 1)
class SimpleTriggerService_1 : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::LittleGame::SimpleTriggerService_1__u_u_c;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::LittleGame::SimpleTriggerService_1__u_u_c_u_DisplayClass19_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame
