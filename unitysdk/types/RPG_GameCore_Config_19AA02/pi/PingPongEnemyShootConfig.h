#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PINGPONGENEMYSHOOTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DA430)
#define RPG_GAMECORE_PINGPONGENEMYSHOOTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DA250)

namespace RPG::GameCore {
namespace offsets {
struct PingPongEnemyShootConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17776u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShootID = 0x10u;
    static constexpr ::std::size_t kField_UnitNameList = 0x18u;
    static constexpr ::std::size_t kField_InitShootInterval = 0x20u;
    static constexpr ::std::size_t kField_ShootInterval = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DA430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DA250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyShootConfig_TypeDefinitionIndex = 17776u;
#pragma pack(push, 1)
class PingPongEnemyShootConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ShootID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::String*>* UnitNameList; // 0x18
    ::System::Single InitShootInterval; // 0x20
    ::System::Single ShootInterval; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYSHOOTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYSHOOTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyShootConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyShootConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYSHOOTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyShootConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYSHOOTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyShootConfig) == 0x28, "PingPongEnemyShootConfig size mismatch");
static_assert(offsetof(PingPongEnemyShootConfig, ShootID) == 0x10, "PingPongEnemyShootConfig.ShootID offset mismatch");
static_assert(offsetof(PingPongEnemyShootConfig, UnitNameList) == 0x18, "PingPongEnemyShootConfig.UnitNameList offset mismatch");
static_assert(offsetof(PingPongEnemyShootConfig, InitShootInterval) == 0x20, "PingPongEnemyShootConfig.InitShootInterval offset mismatch");
static_assert(offsetof(PingPongEnemyShootConfig, ShootInterval) == 0x24, "PingPongEnemyShootConfig.ShootInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
