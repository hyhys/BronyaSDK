#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongPatrolType.h"

#define RPG_GAMECORE_PINGPONGENEMYPATROLCMPTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D9F50)
#define RPG_GAMECORE_PINGPONGENEMYPATROLCMPTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D9F00)
#define RPG_GAMECORE_PINGPONGENEMYPATROLCMPTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9D9F60)

namespace RPG::GameCore {
namespace offsets {
struct PingPongEnemyPatrolCmptConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19745u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PatrolRouteEntityID = 0x10u;
    static constexpr ::std::size_t kField_PatrolType = 0x14u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D9F50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D9F00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9D9F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyPatrolCmptConfig_TypeDefinitionIndex = 19745u;
#pragma pack(push, 1)
class PingPongEnemyPatrolCmptConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::UInt32 PatrolRouteEntityID; // 0x10
    ::RPG::GameCore::PingPongPatrolType PatrolType; // 0x14
    ::System::Single MoveSpeed; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYPATROLCMPTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYPATROLCMPTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyPatrolCmptConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyPatrolCmptConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYPATROLCMPTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyPatrolCmptConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYPATROLCMPTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyPatrolCmptConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9D9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyPatrolCmptConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYPATROLCMPTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyPatrolCmptConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYPATROLCMPTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyPatrolCmptConfig) == 0x20, "PingPongEnemyPatrolCmptConfig size mismatch");
static_assert(offsetof(PingPongEnemyPatrolCmptConfig, PatrolRouteEntityID) == 0x10, "PingPongEnemyPatrolCmptConfig.PatrolRouteEntityID offset mismatch");
static_assert(offsetof(PingPongEnemyPatrolCmptConfig, PatrolType) == 0x14, "PingPongEnemyPatrolCmptConfig.PatrolType offset mismatch");
static_assert(offsetof(PingPongEnemyPatrolCmptConfig, MoveSpeed) == 0x18, "PingPongEnemyPatrolCmptConfig.MoveSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
