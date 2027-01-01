#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TONEAUDIOEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE60C0)
#define RPG_GAMECORE_TONEAUDIOEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE5F20)

namespace RPG::GameCore {
namespace offsets {
struct ToneAudioEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16986u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleToneEvent = 0x10u;
    static constexpr ::std::size_t kField_BattleToneStopEvent = 0x18u;
    static constexpr ::std::size_t kField_LoadingToneEvent = 0x20u;
    static constexpr ::std::size_t kField_LoadingToneStopEvent = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE60C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE5F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToneAudioEventConfig_TypeDefinitionIndex = 16986u;
#pragma pack(push, 1)
class ToneAudioEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* BattleToneEvent; // 0x10
    ::System::String* BattleToneStopEvent; // 0x18
    ::System::String* LoadingToneEvent; // 0x20
    ::System::String* LoadingToneStopEvent; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TONEAUDIOEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TONEAUDIOEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToneAudioEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ToneAudioEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TONEAUDIOEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToneAudioEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TONEAUDIOEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToneAudioEventConfig) == 0x30, "ToneAudioEventConfig size mismatch");
static_assert(offsetof(ToneAudioEventConfig, BattleToneEvent) == 0x10, "ToneAudioEventConfig.BattleToneEvent offset mismatch");
static_assert(offsetof(ToneAudioEventConfig, BattleToneStopEvent) == 0x18, "ToneAudioEventConfig.BattleToneStopEvent offset mismatch");
static_assert(offsetof(ToneAudioEventConfig, LoadingToneEvent) == 0x20, "ToneAudioEventConfig.LoadingToneEvent offset mismatch");
static_assert(offsetof(ToneAudioEventConfig, LoadingToneStopEvent) == 0x28, "ToneAudioEventConfig.LoadingToneStopEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
