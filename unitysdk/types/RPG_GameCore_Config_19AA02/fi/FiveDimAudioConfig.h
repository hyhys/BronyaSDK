#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMAUDIOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F750E00)
#define RPG_GAMECORE_FIVEDIMAUDIOCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F750990)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAudioConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17493u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameStateGroup = 0x10u;
    static constexpr ::std::size_t kField_InGameState = 0x18u;
    static constexpr ::std::size_t kField_OutGameState = 0x20u;
    static constexpr ::std::size_t kField_EventOnEnter = 0x28u;
    static constexpr ::std::size_t kField_EventOnExit = 0x30u;
    static constexpr ::std::size_t kField_EventOnReborn = 0x38u;
    static constexpr ::std::size_t kField_EventOnMusicFallFaceDirectionChange = 0x40u;
    static constexpr ::std::size_t kField_ListenerMaxDistance = 0x48u;
    static constexpr ::std::size_t kField_RTPCConfigs = 0x50u;
    static constexpr ::std::size_t kField_ChenLingEmotionConfigs = 0x58u;
    static constexpr ::std::size_t kField_WaterReflection_WaterInEvent = 0x60u;
    static constexpr ::std::size_t kField_WaterReflection_WaterOutEvent = 0x68u;
    static constexpr ::std::size_t kField_EnterGravityFieldRingEvent = 0x70u;
    static constexpr ::std::size_t kField_ExitGravityFieldRingEvent = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F750E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F750990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimAudioConfig_TypeDefinitionIndex = 17493u;
#pragma pack(push, 1)
class FiveDimAudioConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* GameStateGroup; // 0x10
    ::System::String* InGameState; // 0x18
    ::System::String* OutGameState; // 0x20
    ::System::String* EventOnEnter; // 0x28
    ::System::String* EventOnExit; // 0x30
    ::System::String* EventOnReborn; // 0x38
    ::System::String* EventOnMusicFallFaceDirectionChange; // 0x40
    ::System::Single ListenerMaxDistance; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::RPG::GameCore::FiveDimRTPCConfig*>* RTPCConfigs; // 0x50
    ::Il2CppArray<::RPG::GameCore::FiveDimEmotionConfig*>* ChenLingEmotionConfigs; // 0x58
    ::System::String* WaterReflection_WaterInEvent; // 0x60
    ::System::String* WaterReflection_WaterOutEvent; // 0x68
    ::System::String* EnterGravityFieldRingEvent; // 0x70
    ::System::String* ExitGravityFieldRingEvent; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F750E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMAUDIOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMAUDIOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAudioConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F750990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAudioConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMAUDIOCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAudioConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMAUDIOCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimAudioConfig) == 0x80, "FiveDimAudioConfig size mismatch");
static_assert(offsetof(FiveDimAudioConfig, GameStateGroup) == 0x10, "FiveDimAudioConfig.GameStateGroup offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, InGameState) == 0x18, "FiveDimAudioConfig.InGameState offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, OutGameState) == 0x20, "FiveDimAudioConfig.OutGameState offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, EventOnEnter) == 0x28, "FiveDimAudioConfig.EventOnEnter offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, EventOnExit) == 0x30, "FiveDimAudioConfig.EventOnExit offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, EventOnReborn) == 0x38, "FiveDimAudioConfig.EventOnReborn offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, EventOnMusicFallFaceDirectionChange) == 0x40, "FiveDimAudioConfig.EventOnMusicFallFaceDirectionChange offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, ListenerMaxDistance) == 0x48, "FiveDimAudioConfig.ListenerMaxDistance offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, RTPCConfigs) == 0x50, "FiveDimAudioConfig.RTPCConfigs offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, ChenLingEmotionConfigs) == 0x58, "FiveDimAudioConfig.ChenLingEmotionConfigs offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, WaterReflection_WaterInEvent) == 0x60, "FiveDimAudioConfig.WaterReflection_WaterInEvent offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, WaterReflection_WaterOutEvent) == 0x68, "FiveDimAudioConfig.WaterReflection_WaterOutEvent offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, EnterGravityFieldRingEvent) == 0x70, "FiveDimAudioConfig.EnterGravityFieldRingEvent offset mismatch");
static_assert(offsetof(FiveDimAudioConfig, ExitGravityFieldRingEvent) == 0x78, "FiveDimAudioConfig.ExitGravityFieldRingEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
