#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dp/DPJMOAGICOB.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/gp/GPMHMDMOOLP.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct SimpleEffectService_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80058u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleEffectService_1_TypeDefinitionIndex = 80058u;
#pragma pack(push, 1)
class SimpleEffectService_1 : public ::Il2CppObject {
public:
    using EntityEffectHandle = ::RPG::Client::LittleGame::SimpleEffectService_1__EntityEffectHandle;
    using u_u_c = ::RPG::Client::LittleGame::SimpleEffectService_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame
