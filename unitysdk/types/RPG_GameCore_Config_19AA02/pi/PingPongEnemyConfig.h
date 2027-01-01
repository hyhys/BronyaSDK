#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PINGPONGENEMYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D93F0)
#define RPG_GAMECORE_PINGPONGENEMYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D91A0)

namespace RPG::GameCore {
namespace offsets {
struct PingPongEnemyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17773u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_UnitList = 0x18u;
    static constexpr ::std::size_t kField_StackList = 0x20u;
    static constexpr ::std::size_t kField_ShootList = 0x28u;
    static constexpr ::std::size_t kField_GroupList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D93F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D91A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyConfig_TypeDefinitionIndex = 17773u;
#pragma pack(push, 1)
class PingPongEnemyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::PingPongEnemyUnitConfig*>* UnitList; // 0x18
    ::Il2CppArray<::RPG::GameCore::PingPongEnemyStackConfig*>* StackList; // 0x20
    ::Il2CppArray<::RPG::GameCore::PingPongEnemyShootConfig*>* ShootList; // 0x28
    ::Il2CppArray<::RPG::GameCore::PingPongEnemyGroupConfig*>* GroupList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyConfig) == 0x38, "PingPongEnemyConfig size mismatch");
static_assert(offsetof(PingPongEnemyConfig, PrefabPath) == 0x10, "PingPongEnemyConfig.PrefabPath offset mismatch");
static_assert(offsetof(PingPongEnemyConfig, UnitList) == 0x18, "PingPongEnemyConfig.UnitList offset mismatch");
static_assert(offsetof(PingPongEnemyConfig, StackList) == 0x20, "PingPongEnemyConfig.StackList offset mismatch");
static_assert(offsetof(PingPongEnemyConfig, ShootList) == 0x28, "PingPongEnemyConfig.ShootList offset mismatch");
static_assert(offsetof(PingPongEnemyConfig, GroupList) == 0x30, "PingPongEnemyConfig.GroupList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
