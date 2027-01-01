#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PINGPONGENEMYCOMMONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D9190)
#define RPG_GAMECORE_PINGPONGENEMYCOMMONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D9050)

namespace RPG::GameCore {
namespace offsets {
struct PingPongEnemyCommonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17762u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultUnitPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_UnitFallSpeed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D9190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D9050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyCommonConfig_TypeDefinitionIndex = 17762u;
#pragma pack(push, 1)
class PingPongEnemyCommonConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* DefaultUnitPrefabPath; // 0x10
    ::System::Single UnitFallSpeed; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYCOMMONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYCOMMONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyCommonConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyCommonConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYCOMMONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyCommonConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYCOMMONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyCommonConfig) == 0x20, "PingPongEnemyCommonConfig size mismatch");
static_assert(offsetof(PingPongEnemyCommonConfig, DefaultUnitPrefabPath) == 0x10, "PingPongEnemyCommonConfig.DefaultUnitPrefabPath offset mismatch");
static_assert(offsetof(PingPongEnemyCommonConfig, UnitFallSpeed) == 0x18, "PingPongEnemyCommonConfig.UnitFallSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
