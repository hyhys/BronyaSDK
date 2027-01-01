#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct SimpleCameraService_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleCameraService_1_TypeDefinitionIndex = 80096u;
#pragma pack(push, 1)
class SimpleCameraService_1 : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::LittleGame::SimpleCameraService_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame
