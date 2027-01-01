#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMMUSICDIRECTORCOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76ED10)
#define RPG_GAMECORE_FIVEDIMMUSICDIRECTORCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76ECC0)
#define RPG_GAMECORE_FIVEDIMMUSICDIRECTORCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F76ED20)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMusicDirectorComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19603u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigPath = 0x10u;
    static constexpr ::std::size_t kField_StartOnPlayerEnter = 0x18u;
    static constexpr ::std::size_t kField_ResumeUIMenuBGMOnStop = 0x19u;
    static constexpr ::std::size_t kField_SupportLoop = 0x1Au;
    static constexpr ::std::size_t kField_OnMusicStart = 0x20u;
    static constexpr ::std::size_t kField_OnMusicStop = 0x28u;
    static constexpr ::std::size_t kField_OnMusicFinish = 0x30u;
    static constexpr ::std::size_t kField_OnMusicPause = 0x38u;
    static constexpr ::std::size_t kField_OnMusicResume = 0x40u;
    static constexpr ::std::size_t kField_EffectPreloadConfigList = 0x48u;
    static constexpr ::std::size_t kField_ComboJumpConfig = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76ED10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76ECC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F76ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMusicDirectorComponentConfig_TypeDefinitionIndex = 19603u;
#pragma pack(push, 1)
class FiveDimMusicDirectorComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::String* ConfigPath; // 0x10
    ::System::Boolean StartOnPlayerEnter; // 0x18
    ::System::Boolean ResumeUIMenuBGMOnStop; // 0x19
    ::System::Boolean SupportLoop; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::RPG::GameCore::LittleGameEvent* OnMusicStart; // 0x20
    ::RPG::GameCore::LittleGameEvent* OnMusicStop; // 0x28
    ::RPG::GameCore::LittleGameEvent* OnMusicFinish; // 0x30
    ::RPG::GameCore::LittleGameEvent* OnMusicPause; // 0x38
    ::RPG::GameCore::LittleGameEvent* OnMusicResume; // 0x40
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectPreloadConfig*>* EffectPreloadConfigList; // 0x48
    ::RPG::GameCore::FiveDimMusicComboJumpConfig* ComboJumpConfig; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICDIRECTORCOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICDIRECTORCOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicDirectorComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMusicDirectorComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICDIRECTORCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicDirectorComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICDIRECTORCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicDirectorComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F76ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMusicDirectorComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICDIRECTORCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicDirectorComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICDIRECTORCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMusicDirectorComponentConfig) == 0x58, "FiveDimMusicDirectorComponentConfig size mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, ConfigPath) == 0x10, "FiveDimMusicDirectorComponentConfig.ConfigPath offset mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, StartOnPlayerEnter) == 0x18, "FiveDimMusicDirectorComponentConfig.StartOnPlayerEnter offset mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, ResumeUIMenuBGMOnStop) == 0x19, "FiveDimMusicDirectorComponentConfig.ResumeUIMenuBGMOnStop offset mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, SupportLoop) == 0x1A, "FiveDimMusicDirectorComponentConfig.SupportLoop offset mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, OnMusicStart) == 0x20, "FiveDimMusicDirectorComponentConfig.OnMusicStart offset mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, OnMusicStop) == 0x28, "FiveDimMusicDirectorComponentConfig.OnMusicStop offset mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, OnMusicFinish) == 0x30, "FiveDimMusicDirectorComponentConfig.OnMusicFinish offset mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, OnMusicPause) == 0x38, "FiveDimMusicDirectorComponentConfig.OnMusicPause offset mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, OnMusicResume) == 0x40, "FiveDimMusicDirectorComponentConfig.OnMusicResume offset mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, EffectPreloadConfigList) == 0x48, "FiveDimMusicDirectorComponentConfig.EffectPreloadConfigList offset mismatch");
static_assert(offsetof(FiveDimMusicDirectorComponentConfig, ComboJumpConfig) == 0x50, "FiveDimMusicDirectorComponentConfig.ComboJumpConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
