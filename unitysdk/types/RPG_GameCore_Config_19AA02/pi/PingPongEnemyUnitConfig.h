#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PINGPONGENEMYUNITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DAAE0)
#define RPG_GAMECORE_PINGPONGENEMYUNITCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DA880)

namespace RPG::GameCore {
namespace offsets {
struct PingPongEnemyUnitConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17774u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_IsCore = 0x20u;
    static constexpr ::std::size_t kField_IsBreakable = 0x21u;
    static constexpr ::std::size_t kField_CanShoot = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DAAE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DA880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyUnitConfig_TypeDefinitionIndex = 17774u;
#pragma pack(push, 1)
class PingPongEnemyUnitConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::String* PrefabPath; // 0x18
    ::System::Boolean IsCore; // 0x20
    ::System::Boolean IsBreakable; // 0x21
    ::System::Boolean CanShoot; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYUNITCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYUNITCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyUnitConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyUnitConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYUNITCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyUnitConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYUNITCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyUnitConfig) == 0x28, "PingPongEnemyUnitConfig size mismatch");
static_assert(offsetof(PingPongEnemyUnitConfig, Name) == 0x10, "PingPongEnemyUnitConfig.Name offset mismatch");
static_assert(offsetof(PingPongEnemyUnitConfig, PrefabPath) == 0x18, "PingPongEnemyUnitConfig.PrefabPath offset mismatch");
static_assert(offsetof(PingPongEnemyUnitConfig, IsCore) == 0x20, "PingPongEnemyUnitConfig.IsCore offset mismatch");
static_assert(offsetof(PingPongEnemyUnitConfig, IsBreakable) == 0x21, "PingPongEnemyUnitConfig.IsBreakable offset mismatch");
static_assert(offsetof(PingPongEnemyUnitConfig, CanShoot) == 0x22, "PingPongEnemyUnitConfig.CanShoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
