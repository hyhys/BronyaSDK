#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceFightStateType.h"

#define RPG_GAMECORE_CAKERACEACTIONTRIGGERACTIONONFIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60B430)
#define RPG_GAMECORE_CAKERACEACTIONTRIGGERACTIONONFIGHT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60B400)
#define RPG_GAMECORE_CAKERACEACTIONTRIGGERACTIONONFIGHT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F60B440)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionTriggerActionOnFight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19138u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerType = 0x10u;
    static constexpr ::std::size_t kField_ShowDurationMs = 0x14u;
    static constexpr ::std::size_t kField_OnlyExecuteOnce = 0x18u;
    static constexpr ::std::size_t kField_ExecuteBeforeBeginDelay = 0x19u;
    static constexpr ::std::size_t kField_Action = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60B430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60B400u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F60B440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionTriggerActionOnFight_TypeDefinitionIndex = 19138u;
#pragma pack(push, 1)
class CakeRaceActionTriggerActionOnFight : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::RPG::GameCore::CakeRaceFightStateType TriggerType; // 0x10
    ::System::UInt32 ShowDurationMs; // 0x14
    ::System::Boolean OnlyExecuteOnce; // 0x18
    ::System::Boolean ExecuteBeforeBeginDelay; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::RPG::GameCore::CakeRaceActionBase* Action; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONTRIGGERACTIONONFIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONTRIGGERACTIONONFIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionTriggerActionOnFight**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionTriggerActionOnFight** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONTRIGGERACTIONONFIGHT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionTriggerActionOnFight**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONTRIGGERACTIONONFIGHT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionTriggerActionOnFight*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F60B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionTriggerActionOnFight* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONTRIGGERACTIONONFIGHT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionTriggerActionOnFight*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONTRIGGERACTIONONFIGHT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionTriggerActionOnFight) == 0x28, "CakeRaceActionTriggerActionOnFight size mismatch");
static_assert(offsetof(CakeRaceActionTriggerActionOnFight, TriggerType) == 0x10, "CakeRaceActionTriggerActionOnFight.TriggerType offset mismatch");
static_assert(offsetof(CakeRaceActionTriggerActionOnFight, ShowDurationMs) == 0x14, "CakeRaceActionTriggerActionOnFight.ShowDurationMs offset mismatch");
static_assert(offsetof(CakeRaceActionTriggerActionOnFight, OnlyExecuteOnce) == 0x18, "CakeRaceActionTriggerActionOnFight.OnlyExecuteOnce offset mismatch");
static_assert(offsetof(CakeRaceActionTriggerActionOnFight, ExecuteBeforeBeginDelay) == 0x19, "CakeRaceActionTriggerActionOnFight.ExecuteBeforeBeginDelay offset mismatch");
static_assert(offsetof(CakeRaceActionTriggerActionOnFight, Action) == 0x20, "CakeRaceActionTriggerActionOnFight.Action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
