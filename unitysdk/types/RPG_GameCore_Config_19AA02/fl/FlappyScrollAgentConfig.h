#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FLAPPYSCROLLAGENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F783690)
#define RPG_GAMECORE_FLAPPYSCROLLAGENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F783640)
#define RPG_GAMECORE_FLAPPYSCROLLAGENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7836A0)

namespace RPG::GameCore {
namespace offsets {
struct FlappyScrollAgentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19409u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoScrollSpeedInit = 0x10u;
    static constexpr ::std::size_t kField_MaxScrollSpeed = 0x14u;
    static constexpr ::std::size_t kField_FallGravity = 0x18u;
    static constexpr ::std::size_t kField_JumpSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_SpeedUp = 0x20u;
    static constexpr ::std::size_t kField_JumpTargetScrollValue = 0x24u;
    static constexpr ::std::size_t kField_JumpTriggerScrollValue = 0x28u;
    static constexpr ::std::size_t kField_LevelUpTimes = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F783690u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F783640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7836A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlappyScrollAgentConfig_TypeDefinitionIndex = 19409u;
#pragma pack(push, 1)
class FlappyScrollAgentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Single AutoScrollSpeedInit; // 0x10
    ::System::Single MaxScrollSpeed; // 0x14
    ::System::Single FallGravity; // 0x18
    ::System::Single JumpSpeed; // 0x1C
    ::System::Single SpeedUp; // 0x20
    ::System::Single JumpTargetScrollValue; // 0x24
    ::System::Single JumpTriggerScrollValue; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::System::Single>* LevelUpTimes; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F783690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLAPPYSCROLLAGENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLAPPYSCROLLAGENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FlappyScrollAgentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F783640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FlappyScrollAgentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLAPPYSCROLLAGENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FlappyScrollAgentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLAPPYSCROLLAGENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FlappyScrollAgentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7836A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FlappyScrollAgentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLAPPYSCROLLAGENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FlappyScrollAgentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLAPPYSCROLLAGENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlappyScrollAgentConfig) == 0x38, "FlappyScrollAgentConfig size mismatch");
static_assert(offsetof(FlappyScrollAgentConfig, AutoScrollSpeedInit) == 0x10, "FlappyScrollAgentConfig.AutoScrollSpeedInit offset mismatch");
static_assert(offsetof(FlappyScrollAgentConfig, MaxScrollSpeed) == 0x14, "FlappyScrollAgentConfig.MaxScrollSpeed offset mismatch");
static_assert(offsetof(FlappyScrollAgentConfig, FallGravity) == 0x18, "FlappyScrollAgentConfig.FallGravity offset mismatch");
static_assert(offsetof(FlappyScrollAgentConfig, JumpSpeed) == 0x1C, "FlappyScrollAgentConfig.JumpSpeed offset mismatch");
static_assert(offsetof(FlappyScrollAgentConfig, SpeedUp) == 0x20, "FlappyScrollAgentConfig.SpeedUp offset mismatch");
static_assert(offsetof(FlappyScrollAgentConfig, JumpTargetScrollValue) == 0x24, "FlappyScrollAgentConfig.JumpTargetScrollValue offset mismatch");
static_assert(offsetof(FlappyScrollAgentConfig, JumpTriggerScrollValue) == 0x28, "FlappyScrollAgentConfig.JumpTriggerScrollValue offset mismatch");
static_assert(offsetof(FlappyScrollAgentConfig, LevelUpTimes) == 0x30, "FlappyScrollAgentConfig.LevelUpTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
