#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PINGPONGENEMYGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D95A0)
#define RPG_GAMECORE_PINGPONGENEMYGROUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D9400)

namespace RPG::GameCore {
namespace offsets {
struct PingPongEnemyGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17777u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_UnitNameList = 0x18u;
    static constexpr ::std::size_t kField_EventList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D95A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D9400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyGroupConfig_TypeDefinitionIndex = 17777u;
#pragma pack(push, 1)
class PingPongEnemyGroupConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::String*>* UnitNameList; // 0x18
    ::Il2CppArray<::RPG::GameCore::PingPongEnemyGroupEventBase*>* EventList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyGroupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyGroupConfig) == 0x28, "PingPongEnemyGroupConfig size mismatch");
static_assert(offsetof(PingPongEnemyGroupConfig, GroupID) == 0x10, "PingPongEnemyGroupConfig.GroupID offset mismatch");
static_assert(offsetof(PingPongEnemyGroupConfig, UnitNameList) == 0x18, "PingPongEnemyGroupConfig.UnitNameList offset mismatch");
static_assert(offsetof(PingPongEnemyGroupConfig, EventList) == 0x20, "PingPongEnemyGroupConfig.EventList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
