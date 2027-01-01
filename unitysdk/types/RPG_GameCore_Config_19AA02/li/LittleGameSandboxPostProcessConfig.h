#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSandboxVolumePriority.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXPOSTPROCESSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D2BC0)
#define RPG_GAMECORE_LITTLEGAMESANDBOXPOSTPROCESSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D29B0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxPostProcessConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19732u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::size_t kField_VolumeProfilePath = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x20u;
    static constexpr ::std::size_t kField_EnableMiniGamePPEffect = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D2BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D29B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxPostProcessConfig_TypeDefinitionIndex = 19732u;
#pragma pack(push, 1)
class LittleGameSandboxPostProcessConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean Enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* VolumeProfilePath; // 0x18
    ::RPG::GameCore::LittleGameSandboxVolumePriority Priority; // 0x20
    ::System::Boolean EnableMiniGamePPEffect; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D2BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXPOSTPROCESSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXPOSTPROCESSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxPostProcessConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxPostProcessConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXPOSTPROCESSCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxPostProcessConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXPOSTPROCESSCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxPostProcessConfig) == 0x28, "LittleGameSandboxPostProcessConfig size mismatch");
static_assert(offsetof(LittleGameSandboxPostProcessConfig, Enabled) == 0x10, "LittleGameSandboxPostProcessConfig.Enabled offset mismatch");
static_assert(offsetof(LittleGameSandboxPostProcessConfig, VolumeProfilePath) == 0x18, "LittleGameSandboxPostProcessConfig.VolumeProfilePath offset mismatch");
static_assert(offsetof(LittleGameSandboxPostProcessConfig, Priority) == 0x20, "LittleGameSandboxPostProcessConfig.Priority offset mismatch");
static_assert(offsetof(LittleGameSandboxPostProcessConfig, EnableMiniGamePPEffect) == 0x24, "LittleGameSandboxPostProcessConfig.EnableMiniGamePPEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
