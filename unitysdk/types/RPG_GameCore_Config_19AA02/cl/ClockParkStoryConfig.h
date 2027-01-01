#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CLOCKPARKSTORYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F693F10)
#define RPG_GAMECORE_CLOCKPARKSTORYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F693CD0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkStoryConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16559u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelGraphConfigPath = 0x10u;
    static constexpr ::std::size_t kField_BackgroundPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_BackgroundFrontPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_BackgroundFrontVisible = 0x28u;
    static constexpr ::std::size_t kField_CharacterConfigs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F693F10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F693CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkStoryConfig_TypeDefinitionIndex = 16559u;
#pragma pack(push, 1)
class ClockParkStoryConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* LevelGraphConfigPath; // 0x10
    ::System::String* BackgroundPrefabPath; // 0x18
    ::System::String* BackgroundFrontPrefabPath; // 0x20
    ::System::Boolean BackgroundFrontVisible; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::RPG::GameCore::ClockParkStoryCharacter*>* CharacterConfigs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F693F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStoryConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F693CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkStoryConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStoryConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkStoryConfig) == 0x38, "ClockParkStoryConfig size mismatch");
static_assert(offsetof(ClockParkStoryConfig, LevelGraphConfigPath) == 0x10, "ClockParkStoryConfig.LevelGraphConfigPath offset mismatch");
static_assert(offsetof(ClockParkStoryConfig, BackgroundPrefabPath) == 0x18, "ClockParkStoryConfig.BackgroundPrefabPath offset mismatch");
static_assert(offsetof(ClockParkStoryConfig, BackgroundFrontPrefabPath) == 0x20, "ClockParkStoryConfig.BackgroundFrontPrefabPath offset mismatch");
static_assert(offsetof(ClockParkStoryConfig, BackgroundFrontVisible) == 0x28, "ClockParkStoryConfig.BackgroundFrontVisible offset mismatch");
static_assert(offsetof(ClockParkStoryConfig, CharacterConfigs) == 0x30, "ClockParkStoryConfig.CharacterConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
