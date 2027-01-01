#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D2BD0)
#define RPG_GAMECORE_LITTLEGAMESANDBOXPROFILE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D1FF0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19717u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Resources = 0x10u;
    static constexpr ::std::size_t kField_World = 0x18u;
    static constexpr ::std::size_t kField_Player = 0x20u;
    static constexpr ::std::size_t kField_Gameplay = 0x28u;
    static constexpr ::std::size_t kField_Rendering = 0x30u;
    static constexpr ::std::size_t kField_Audio = 0x38u;
    static constexpr ::std::size_t kField_Performance = 0x40u;
    static constexpr ::std::size_t kField_Effects = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D2BD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D1FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxProfile_TypeDefinitionIndex = 19717u;
#pragma pack(push, 1)
class LittleGameSandboxProfile : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameSandboxResourceConfig* Resources; // 0x10
    ::RPG::GameCore::LittleGameSandboxWorldConfig* World; // 0x18
    ::RPG::GameCore::LittleGameSandboxPlayerConfig* Player; // 0x20
    ::RPG::GameCore::LittleGameSandboxGameplayConfig* Gameplay; // 0x28
    ::RPG::GameCore::LittleGameSandboxRenderingConfig* Rendering; // 0x30
    ::RPG::GameCore::LittleGameSandboxAudioConfig* Audio; // 0x38
    ::RPG::GameCore::LittleGameSandboxPerformanceConfig* Performance; // 0x40
    ::RPG::GameCore::LittleGameSandboxEffectConfig* Effects; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXPROFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXPROFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxProfile**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxProfile** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXPROFILE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxProfile**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXPROFILE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxProfile) == 0x50, "LittleGameSandboxProfile size mismatch");
static_assert(offsetof(LittleGameSandboxProfile, Resources) == 0x10, "LittleGameSandboxProfile.Resources offset mismatch");
static_assert(offsetof(LittleGameSandboxProfile, World) == 0x18, "LittleGameSandboxProfile.World offset mismatch");
static_assert(offsetof(LittleGameSandboxProfile, Player) == 0x20, "LittleGameSandboxProfile.Player offset mismatch");
static_assert(offsetof(LittleGameSandboxProfile, Gameplay) == 0x28, "LittleGameSandboxProfile.Gameplay offset mismatch");
static_assert(offsetof(LittleGameSandboxProfile, Rendering) == 0x30, "LittleGameSandboxProfile.Rendering offset mismatch");
static_assert(offsetof(LittleGameSandboxProfile, Audio) == 0x38, "LittleGameSandboxProfile.Audio offset mismatch");
static_assert(offsetof(LittleGameSandboxProfile, Performance) == 0x40, "LittleGameSandboxProfile.Performance offset mismatch");
static_assert(offsetof(LittleGameSandboxProfile, Effects) == 0x48, "LittleGameSandboxProfile.Effects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
