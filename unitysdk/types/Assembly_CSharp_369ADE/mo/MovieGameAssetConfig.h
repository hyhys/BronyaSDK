#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define MOVIEGAMEASSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAE600)

namespace offsets {
struct MovieGameAssetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49022u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelConfig = 0x18u;
    static constexpr ::std::size_t kField_BossConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAE600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameAssetConfig_TypeDefinitionIndex = 49022u;
#pragma pack(push, 1)
class MovieGameAssetConfig : public ::UnityEngine::ScriptableObject {
public:
    ::RPG::Client::LittleGame::MovieGameLevelConfig* LevelConfig; // 0x18
    ::RPG::Client::LittleGame::MovieBossConfig* BossConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOVIEGAMEASSETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOVIEGAMEASSETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameAssetConfig) == 0x28, "MovieGameAssetConfig size mismatch");
static_assert(offsetof(MovieGameAssetConfig, LevelConfig) == 0x18, "MovieGameAssetConfig.LevelConfig offset mismatch");
static_assert(offsetof(MovieGameAssetConfig, BossConfig) == 0x20, "MovieGameAssetConfig.BossConfig offset mismatch");
UNITYSDK_DIAG_POP
