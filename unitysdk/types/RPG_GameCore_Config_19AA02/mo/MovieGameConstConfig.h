#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MOVIEGAMECONSTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F982F20)
#define RPG_GAMECORE_MOVIEGAMECONSTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F982BE0)

namespace RPG::GameCore {
namespace offsets {
struct MovieGameConstConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18327u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MovieGameLevelToConfig = 0x10u;
    static constexpr ::std::size_t kField_FinishGameWithoutMiss_AchievementID = 0x18u;
    static constexpr ::std::size_t kField_FlipPause_AchievementID = 0x1Cu;
    static constexpr ::std::size_t kField_FeverOneMore_AchievementID = 0x20u;
    static constexpr ::std::size_t kField_NicePassContinuous_AchievementID = 0x24u;
    static constexpr ::std::size_t kField_DestoryAllEnemy_AchievementID = 0x28u;
    static constexpr ::std::size_t kField_TakeAllPropWithLevel_AchievementID = 0x2Cu;
    static constexpr ::std::size_t kField_CounterBullet_AchievementID = 0x30u;
    static constexpr ::std::size_t kField_NoCounterBullet_AchievementID = 0x34u;
    static constexpr ::std::size_t kField_GameStartBuffConfig = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F982F20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F982BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameConstConfig_TypeDefinitionIndex = 18327u;
#pragma pack(push, 1)
class MovieGameConstConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* MovieGameLevelToConfig; // 0x10
    ::System::UInt32 FinishGameWithoutMiss_AchievementID; // 0x18
    ::System::UInt32 FlipPause_AchievementID; // 0x1C
    ::System::UInt32 FeverOneMore_AchievementID; // 0x20
    ::System::UInt32 NicePassContinuous_AchievementID; // 0x24
    ::System::UInt32 DestoryAllEnemy_AchievementID; // 0x28
    ::System::UInt32 TakeAllPropWithLevel_AchievementID; // 0x2C
    ::System::UInt32 CounterBullet_AchievementID; // 0x30
    ::System::UInt32 NoCounterBullet_AchievementID; // 0x34
    ::RPG::GameCore::ActivityMovieStartBuffConfig* GameStartBuffConfig; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F982F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVIEGAMECONSTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVIEGAMECONSTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MovieGameConstConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F982BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MovieGameConstConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVIEGAMECONSTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MovieGameConstConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVIEGAMECONSTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameConstConfig) == 0x40, "MovieGameConstConfig size mismatch");
static_assert(offsetof(MovieGameConstConfig, MovieGameLevelToConfig) == 0x10, "MovieGameConstConfig.MovieGameLevelToConfig offset mismatch");
static_assert(offsetof(MovieGameConstConfig, FinishGameWithoutMiss_AchievementID) == 0x18, "MovieGameConstConfig.FinishGameWithoutMiss_AchievementID offset mismatch");
static_assert(offsetof(MovieGameConstConfig, FlipPause_AchievementID) == 0x1C, "MovieGameConstConfig.FlipPause_AchievementID offset mismatch");
static_assert(offsetof(MovieGameConstConfig, FeverOneMore_AchievementID) == 0x20, "MovieGameConstConfig.FeverOneMore_AchievementID offset mismatch");
static_assert(offsetof(MovieGameConstConfig, NicePassContinuous_AchievementID) == 0x24, "MovieGameConstConfig.NicePassContinuous_AchievementID offset mismatch");
static_assert(offsetof(MovieGameConstConfig, DestoryAllEnemy_AchievementID) == 0x28, "MovieGameConstConfig.DestoryAllEnemy_AchievementID offset mismatch");
static_assert(offsetof(MovieGameConstConfig, TakeAllPropWithLevel_AchievementID) == 0x2C, "MovieGameConstConfig.TakeAllPropWithLevel_AchievementID offset mismatch");
static_assert(offsetof(MovieGameConstConfig, CounterBullet_AchievementID) == 0x30, "MovieGameConstConfig.CounterBullet_AchievementID offset mismatch");
static_assert(offsetof(MovieGameConstConfig, NoCounterBullet_AchievementID) == 0x34, "MovieGameConstConfig.NoCounterBullet_AchievementID offset mismatch");
static_assert(offsetof(MovieGameConstConfig, GameStartBuffConfig) == 0x38, "MovieGameConstConfig.GameStartBuffConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
