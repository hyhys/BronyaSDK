#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct SimpleViewService_1__AssetAsyncLoadHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80104u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleViewService_1__AssetAsyncLoadHandle_TypeDefinitionIndex = 80104u;
#pragma pack(push, 1)
class SimpleViewService_1__AssetAsyncLoadHandle : public ::Il2CppObject {
public:
    using State = ::RPG::Client::LittleGame::SimpleViewService_1__AssetAsyncLoadHandle__State;
    using u_u_c = ::RPG::Client::LittleGame::SimpleViewService_1__AssetAsyncLoadHandle__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame
