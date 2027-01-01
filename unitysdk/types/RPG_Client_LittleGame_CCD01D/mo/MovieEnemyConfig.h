#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/en/EnemyType.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pl/PlacementConfig.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEENEMYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA268D0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieEnemyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43938u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnemyType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA268D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieEnemyConfig_TypeDefinitionIndex = 43938u;
#pragma pack(push, 1)
class MovieEnemyConfig : public ::RPG::Client::LittleGame::PlacementConfig {
public:
    ::RPG::Client::LittleGame::EnemyType EnemyType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA268D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEENEMYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEENEMYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieEnemyConfig) == 0x30, "MovieEnemyConfig size mismatch");
static_assert(offsetof(MovieEnemyConfig, EnemyType) == 0x28, "MovieEnemyConfig.EnemyType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
