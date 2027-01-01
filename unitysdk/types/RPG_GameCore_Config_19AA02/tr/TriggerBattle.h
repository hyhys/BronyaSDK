#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERBATTLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD01060)
#define RPG_GAMECORE_TRIGGERBATTLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD01030)
#define RPG_GAMECORE_TRIGGERBATTLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD01070)

namespace RPG::GameCore {
namespace offsets {
struct TriggerBattle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22732u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventID = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_BattleAreaID = 0x28u;
    static constexpr ::std::size_t kField_BattleAreaConfigID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD01060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD01030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD01070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerBattle_TypeDefinitionIndex = 22732u;
#pragma pack(push, 1)
class TriggerBattle : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* EventID; // 0x18
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x20
    ::RPG::GameCore::DynamicFloat* BattleAreaID; // 0x28
    ::RPG::GameCore::DynamicFloat* BattleAreaConfigID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD01060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERBATTLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERBATTLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBattle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD01030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerBattle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERBATTLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBattle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERBATTLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBattle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD01070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerBattle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERBATTLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERBATTLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerBattle) == 0x38, "TriggerBattle size mismatch");
static_assert(offsetof(TriggerBattle, EventID) == 0x18, "TriggerBattle.EventID offset mismatch");
static_assert(offsetof(TriggerBattle, GroupID) == 0x20, "TriggerBattle.GroupID offset mismatch");
static_assert(offsetof(TriggerBattle, BattleAreaID) == 0x28, "TriggerBattle.BattleAreaID offset mismatch");
static_assert(offsetof(TriggerBattle, BattleAreaConfigID) == 0x30, "TriggerBattle.BattleAreaConfigID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
