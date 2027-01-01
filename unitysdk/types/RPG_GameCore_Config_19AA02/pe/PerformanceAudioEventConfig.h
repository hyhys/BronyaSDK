#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PERFORMANCEAUDIOEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BA560)
#define RPG_GAMECORE_PERFORMANCEAUDIOEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9BA2E0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceAudioEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16985u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SFXExternalCutsceneEvent = 0x10u;
    static constexpr ::std::size_t kField_SFXExternalCutsceneFadeEvent = 0x18u;
    static constexpr ::std::size_t kField_SFXExternalStoryEvent = 0x20u;
    static constexpr ::std::size_t kField_SFXExternalStoryFadeEvent = 0x28u;
    static constexpr ::std::size_t kField_SFXExternalLoopEvent = 0x30u;
    static constexpr ::std::size_t kField_SFXExternalLoopStopEvent = 0x38u;
    static constexpr ::std::size_t kField_VoiceTypeExternalEventDict = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9BA560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9BA2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceAudioEventConfig_TypeDefinitionIndex = 16985u;
#pragma pack(push, 1)
class PerformanceAudioEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SFXExternalCutsceneEvent; // 0x10
    ::System::String* SFXExternalCutsceneFadeEvent; // 0x18
    ::System::String* SFXExternalStoryEvent; // 0x20
    ::System::String* SFXExternalStoryFadeEvent; // 0x28
    ::System::String* SFXExternalLoopEvent; // 0x30
    ::System::String* SFXExternalLoopStopEvent; // 0x38
    ::Il2CppDictionary<::RPG::GameCore::VoicePlayType, ::System::String*>* VoiceTypeExternalEventDict; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9BA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEAUDIOEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEAUDIOEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceAudioEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9BA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceAudioEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEAUDIOEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceAudioEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEAUDIOEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceAudioEventConfig) == 0x48, "PerformanceAudioEventConfig size mismatch");
static_assert(offsetof(PerformanceAudioEventConfig, SFXExternalCutsceneEvent) == 0x10, "PerformanceAudioEventConfig.SFXExternalCutsceneEvent offset mismatch");
static_assert(offsetof(PerformanceAudioEventConfig, SFXExternalCutsceneFadeEvent) == 0x18, "PerformanceAudioEventConfig.SFXExternalCutsceneFadeEvent offset mismatch");
static_assert(offsetof(PerformanceAudioEventConfig, SFXExternalStoryEvent) == 0x20, "PerformanceAudioEventConfig.SFXExternalStoryEvent offset mismatch");
static_assert(offsetof(PerformanceAudioEventConfig, SFXExternalStoryFadeEvent) == 0x28, "PerformanceAudioEventConfig.SFXExternalStoryFadeEvent offset mismatch");
static_assert(offsetof(PerformanceAudioEventConfig, SFXExternalLoopEvent) == 0x30, "PerformanceAudioEventConfig.SFXExternalLoopEvent offset mismatch");
static_assert(offsetof(PerformanceAudioEventConfig, SFXExternalLoopStopEvent) == 0x38, "PerformanceAudioEventConfig.SFXExternalLoopStopEvent offset mismatch");
static_assert(offsetof(PerformanceAudioEventConfig, VoiceTypeExternalEventDict) == 0x40, "PerformanceAudioEventConfig.VoiceTypeExternalEventDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
