#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameType.h"

#define RPG_GAMECORE_LITTLEGAMELEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CE460)
#define RPG_GAMECORE_LITTLEGAMELEVELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CE1A0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19623u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entities = 0x10u;
    static constexpr ::std::size_t kField_GameType = 0x18u;
    static constexpr ::std::size_t kField_LevelGraph = 0x20u;
    static constexpr ::std::size_t kField_LevelGraphValueSource = 0x28u;
    static constexpr ::std::size_t kField_WaitStreaming = 0x30u;
    static constexpr ::std::size_t kField_LockSources = 0x38u;
    static constexpr ::std::size_t kField_LevelVariables = 0x40u;
    static constexpr ::std::size_t kField_LevelSettings = 0x48u;
    static constexpr ::std::size_t kField_SandboxProfileRef = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CE460u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CE1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameLevelConfig_TypeDefinitionIndex = 19623u;
#pragma pack(push, 1)
class LittleGameLevelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::LittleGameEntityConfig*>* Entities; // 0x10
    ::RPG::GameCore::LittleGameType GameType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* LevelGraph; // 0x20
    ::RPG::GameCore::LevelGraphValueSource* LevelGraphValueSource; // 0x28
    ::System::Boolean WaitStreaming; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::RPG::Client::LockSource>* LockSources; // 0x38
    ::RPG::GameCore::LittleGameLevelVariableCollection* LevelVariables; // 0x40
    ::RPG::GameCore::LittleGameLevelSettings* LevelSettings; // 0x48
    ::RPG::GameCore::LittleGameSandboxProfileRef* SandboxProfileRef; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMELEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMELEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameLevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMELEVELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMELEVELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameLevelConfig) == 0x58, "LittleGameLevelConfig size mismatch");
static_assert(offsetof(LittleGameLevelConfig, Entities) == 0x10, "LittleGameLevelConfig.Entities offset mismatch");
static_assert(offsetof(LittleGameLevelConfig, GameType) == 0x18, "LittleGameLevelConfig.GameType offset mismatch");
static_assert(offsetof(LittleGameLevelConfig, LevelGraph) == 0x20, "LittleGameLevelConfig.LevelGraph offset mismatch");
static_assert(offsetof(LittleGameLevelConfig, LevelGraphValueSource) == 0x28, "LittleGameLevelConfig.LevelGraphValueSource offset mismatch");
static_assert(offsetof(LittleGameLevelConfig, WaitStreaming) == 0x30, "LittleGameLevelConfig.WaitStreaming offset mismatch");
static_assert(offsetof(LittleGameLevelConfig, LockSources) == 0x38, "LittleGameLevelConfig.LockSources offset mismatch");
static_assert(offsetof(LittleGameLevelConfig, LevelVariables) == 0x40, "LittleGameLevelConfig.LevelVariables offset mismatch");
static_assert(offsetof(LittleGameLevelConfig, LevelSettings) == 0x48, "LittleGameLevelConfig.LevelSettings offset mismatch");
static_assert(offsetof(LittleGameLevelConfig, SandboxProfileRef) == 0x50, "LittleGameLevelConfig.SandboxProfileRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
