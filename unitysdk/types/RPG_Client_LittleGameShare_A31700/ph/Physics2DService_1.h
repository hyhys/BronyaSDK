#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace RPG::Client::LittleGameShare::HoyoPhysics {
namespace offsets {
struct Physics2DService_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38788u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Physics2DService_1_TypeDefinitionIndex = 38788u;
#pragma pack(push, 1)
class Physics2DService_1 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGameShare::HoyoPhysics
