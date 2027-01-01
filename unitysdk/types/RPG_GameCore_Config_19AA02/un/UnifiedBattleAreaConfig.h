#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_UNIFIEDBATTLEAREACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD2F890)
#define RPG_GAMECORE_UNIFIEDBATTLEAREACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD2F500)

namespace RPG::GameCore {
namespace offsets {
struct UnifiedBattleAreaConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18210u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_RotationY = 0x1Cu;
    static constexpr ::std::size_t kField_DefaultEnviroProfile = 0x20u;
    static constexpr ::std::size_t kField_AudioEnterEvent = 0x28u;
    static constexpr ::std::size_t kField_AudioState = 0x30u;
    static constexpr ::std::size_t kField_AudioRTPC = 0x38u;
    static constexpr ::std::size_t kField_OverrideBGMHigh = 0x40u;
    static constexpr ::std::size_t kField_OverrideBGMLow = 0x48u;
    static constexpr ::std::size_t kField_BlockDataList = 0x50u;
    static constexpr ::std::size_t kField_EnvironmentPriority = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD2F890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD2F500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnifiedBattleAreaConfig_TypeDefinitionIndex = 18210u;
#pragma pack(push, 1)
class UnifiedBattleAreaConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Position; // 0x10
    ::System::Single RotationY; // 0x1C
    ::System::String* DefaultEnviroProfile; // 0x20
    ::Il2CppArray<::System::String*>* AudioEnterEvent; // 0x28
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* AudioState; // 0x30
    ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* AudioRTPC; // 0x38
    ::System::String* OverrideBGMHigh; // 0x40
    ::System::String* OverrideBGMLow; // 0x48
    ::Il2CppArray<::RPG::GameCore::DynamicLoadBlockData*>* BlockDataList; // 0x50
    ::RPG::GameCore::EnviromentControlPriority EnvironmentPriority; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD2F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNIFIEDBATTLEAREACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNIFIEDBATTLEAREACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UnifiedBattleAreaConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD2F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::UnifiedBattleAreaConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNIFIEDBATTLEAREACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UnifiedBattleAreaConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNIFIEDBATTLEAREACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnifiedBattleAreaConfig) == 0x60, "UnifiedBattleAreaConfig size mismatch");
static_assert(offsetof(UnifiedBattleAreaConfig, Position) == 0x10, "UnifiedBattleAreaConfig.Position offset mismatch");
static_assert(offsetof(UnifiedBattleAreaConfig, RotationY) == 0x1C, "UnifiedBattleAreaConfig.RotationY offset mismatch");
static_assert(offsetof(UnifiedBattleAreaConfig, DefaultEnviroProfile) == 0x20, "UnifiedBattleAreaConfig.DefaultEnviroProfile offset mismatch");
static_assert(offsetof(UnifiedBattleAreaConfig, AudioEnterEvent) == 0x28, "UnifiedBattleAreaConfig.AudioEnterEvent offset mismatch");
static_assert(offsetof(UnifiedBattleAreaConfig, AudioState) == 0x30, "UnifiedBattleAreaConfig.AudioState offset mismatch");
static_assert(offsetof(UnifiedBattleAreaConfig, AudioRTPC) == 0x38, "UnifiedBattleAreaConfig.AudioRTPC offset mismatch");
static_assert(offsetof(UnifiedBattleAreaConfig, OverrideBGMHigh) == 0x40, "UnifiedBattleAreaConfig.OverrideBGMHigh offset mismatch");
static_assert(offsetof(UnifiedBattleAreaConfig, OverrideBGMLow) == 0x48, "UnifiedBattleAreaConfig.OverrideBGMLow offset mismatch");
static_assert(offsetof(UnifiedBattleAreaConfig, BlockDataList) == 0x50, "UnifiedBattleAreaConfig.BlockDataList offset mismatch");
static_assert(offsetof(UnifiedBattleAreaConfig, EnvironmentPriority) == 0x58, "UnifiedBattleAreaConfig.EnvironmentPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
