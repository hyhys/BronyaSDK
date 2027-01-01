#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BASESCROLLGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F50ED20)
#define RPG_GAMECORE_BASESCROLLGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F50EB30)
#define RPG_GAMECORE_BASESCROLLGAMECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F50ED40)

namespace RPG::GameCore {
namespace offsets {
struct BaseScrollGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19587u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameID = 0x10u;
    static constexpr ::std::size_t kField_GameStateLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_SpeedRatioLevelVarName = 0x20u;
    static constexpr ::std::size_t kField_StartWaitTime = 0x28u;
    static constexpr ::std::size_t kField_EndWaitTime = 0x2Cu;
    static constexpr ::std::size_t kField_FallGravity = 0x30u;
    static constexpr ::std::size_t kField_JumpSpeed = 0x34u;
    static constexpr ::std::size_t kField_FinalAcceleration = 0x38u;
    static constexpr ::std::size_t kField_FinalMaxSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_StartOffest = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F50ED20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F50EB30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F50ED40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseScrollGameConfig_TypeDefinitionIndex = 19587u;
#pragma pack(push, 1)
class BaseScrollGameConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GameID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* GameStateLevelVarName; // 0x18
    ::System::String* SpeedRatioLevelVarName; // 0x20
    ::System::Single StartWaitTime; // 0x28
    ::System::Single EndWaitTime; // 0x2C
    ::System::Single FallGravity; // 0x30
    ::System::Single JumpSpeed; // 0x34
    ::System::Single FinalAcceleration; // 0x38
    ::System::Single FinalMaxSpeed; // 0x3C
    ::System::Single StartOffest; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F50ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASESCROLLGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASESCROLLGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F50EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BaseScrollGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASESCROLLGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASESCROLLGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F50ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BaseScrollGameConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASESCROLLGAMECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASESCROLLGAMECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseScrollGameConfig) == 0x48, "BaseScrollGameConfig size mismatch");
static_assert(offsetof(BaseScrollGameConfig, GameID) == 0x10, "BaseScrollGameConfig.GameID offset mismatch");
static_assert(offsetof(BaseScrollGameConfig, GameStateLevelVarName) == 0x18, "BaseScrollGameConfig.GameStateLevelVarName offset mismatch");
static_assert(offsetof(BaseScrollGameConfig, SpeedRatioLevelVarName) == 0x20, "BaseScrollGameConfig.SpeedRatioLevelVarName offset mismatch");
static_assert(offsetof(BaseScrollGameConfig, StartWaitTime) == 0x28, "BaseScrollGameConfig.StartWaitTime offset mismatch");
static_assert(offsetof(BaseScrollGameConfig, EndWaitTime) == 0x2C, "BaseScrollGameConfig.EndWaitTime offset mismatch");
static_assert(offsetof(BaseScrollGameConfig, FallGravity) == 0x30, "BaseScrollGameConfig.FallGravity offset mismatch");
static_assert(offsetof(BaseScrollGameConfig, JumpSpeed) == 0x34, "BaseScrollGameConfig.JumpSpeed offset mismatch");
static_assert(offsetof(BaseScrollGameConfig, FinalAcceleration) == 0x38, "BaseScrollGameConfig.FinalAcceleration offset mismatch");
static_assert(offsetof(BaseScrollGameConfig, FinalMaxSpeed) == 0x3C, "BaseScrollGameConfig.FinalMaxSpeed offset mismatch");
static_assert(offsetof(BaseScrollGameConfig, StartOffest) == 0x40, "BaseScrollGameConfig.StartOffest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
