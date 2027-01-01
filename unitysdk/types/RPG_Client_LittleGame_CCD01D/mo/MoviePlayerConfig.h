#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pl/PlacementConfig.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEPLAYERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA26920)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MoviePlayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43940u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayerMoveMile = 0x28u;
    static constexpr ::std::size_t kField_HitStateKeepTime = 0x2Cu;
    static constexpr ::std::size_t kField_BlockHitFlickerLeftTime = 0x30u;
    static constexpr ::std::size_t kField_BlockHitFlickerFrequency = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA26920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MoviePlayerConfig_TypeDefinitionIndex = 43940u;
#pragma pack(push, 1)
class MoviePlayerConfig : public ::RPG::Client::LittleGame::PlacementConfig {
public:
    ::System::Single LayerMoveMile; // 0x28
    ::System::Single HitStateKeepTime; // 0x2C
    ::System::Single BlockHitFlickerLeftTime; // 0x30
    ::System::Single BlockHitFlickerFrequency; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA26920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEPLAYERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEPLAYERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MoviePlayerConfig) == 0x38, "MoviePlayerConfig size mismatch");
static_assert(offsetof(MoviePlayerConfig, LayerMoveMile) == 0x28, "MoviePlayerConfig.LayerMoveMile offset mismatch");
static_assert(offsetof(MoviePlayerConfig, HitStateKeepTime) == 0x2C, "MoviePlayerConfig.HitStateKeepTime offset mismatch");
static_assert(offsetof(MoviePlayerConfig, BlockHitFlickerLeftTime) == 0x30, "MoviePlayerConfig.BlockHitFlickerLeftTime offset mismatch");
static_assert(offsetof(MoviePlayerConfig, BlockHitFlickerFrequency) == 0x34, "MoviePlayerConfig.BlockHitFlickerFrequency offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
