#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMMUSICJUMPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76F5F0)
#define RPG_GAMECORE_FIVEDIMMUSICJUMPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F767EC0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMusicJumpConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19299u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MusicJumpHeight = 0x10u;
    static constexpr ::std::size_t kField_MusicAirJumpHeight = 0x14u;
    static constexpr ::std::size_t kField_TrampolineMusicJumpHeight = 0x18u;
    static constexpr ::std::size_t kField_JumpAudioSwitch = 0x20u;
    static constexpr ::std::size_t kField_JumpAudioSwitchValue = 0x28u;
    static constexpr ::std::size_t kField_MusicJumpAudioEvent = 0x30u;
    static constexpr ::std::size_t kField_MusicAirJumpAudioEvent = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76F5F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F767EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMusicJumpConfig_TypeDefinitionIndex = 19299u;
#pragma pack(push, 1)
class FiveDimMusicJumpConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single MusicJumpHeight; // 0x10
    ::System::Single MusicAirJumpHeight; // 0x14
    ::System::Single TrampolineMusicJumpHeight; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* JumpAudioSwitch; // 0x20
    ::System::String* JumpAudioSwitchValue; // 0x28
    ::System::String* MusicJumpAudioEvent; // 0x30
    ::System::String* MusicAirJumpAudioEvent; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICJUMPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICJUMPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicJumpConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F767EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMusicJumpConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICJUMPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicJumpConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICJUMPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMusicJumpConfig) == 0x40, "FiveDimMusicJumpConfig size mismatch");
static_assert(offsetof(FiveDimMusicJumpConfig, MusicJumpHeight) == 0x10, "FiveDimMusicJumpConfig.MusicJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMusicJumpConfig, MusicAirJumpHeight) == 0x14, "FiveDimMusicJumpConfig.MusicAirJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMusicJumpConfig, TrampolineMusicJumpHeight) == 0x18, "FiveDimMusicJumpConfig.TrampolineMusicJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMusicJumpConfig, JumpAudioSwitch) == 0x20, "FiveDimMusicJumpConfig.JumpAudioSwitch offset mismatch");
static_assert(offsetof(FiveDimMusicJumpConfig, JumpAudioSwitchValue) == 0x28, "FiveDimMusicJumpConfig.JumpAudioSwitchValue offset mismatch");
static_assert(offsetof(FiveDimMusicJumpConfig, MusicJumpAudioEvent) == 0x30, "FiveDimMusicJumpConfig.MusicJumpAudioEvent offset mismatch");
static_assert(offsetof(FiveDimMusicJumpConfig, MusicAirJumpAudioEvent) == 0x38, "FiveDimMusicJumpConfig.MusicAirJumpAudioEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
