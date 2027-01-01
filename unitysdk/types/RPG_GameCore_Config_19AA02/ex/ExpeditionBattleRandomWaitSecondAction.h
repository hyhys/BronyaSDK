#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseExpeditionBattleAction.h"

#define RPG_GAMECORE_EXPEDITIONBATTLERANDOMWAITSECONDACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F731520)
#define RPG_GAMECORE_EXPEDITIONBATTLERANDOMWAITSECONDACTION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7314D0)
#define RPG_GAMECORE_EXPEDITIONBATTLERANDOMWAITSECONDACTION_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F731530)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleRandomWaitSecondAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16796u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinWaitTime = 0x10u;
    static constexpr ::std::size_t kField_MaxWaitTime = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F731520u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7314D0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F731530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleRandomWaitSecondAction_TypeDefinitionIndex = 16796u;
#pragma pack(push, 1)
class ExpeditionBattleRandomWaitSecondAction : public ::RPG::GameCore::BaseExpeditionBattleAction {
public:
    ::System::Single MinWaitTime; // 0x10
    ::System::Single MaxWaitTime; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F731520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLERANDOMWAITSECONDACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLERANDOMWAITSECONDACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleRandomWaitSecondAction**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7314D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleRandomWaitSecondAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLERANDOMWAITSECONDACTION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleRandomWaitSecondAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLERANDOMWAITSECONDACTION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleRandomWaitSecondAction*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F731530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleRandomWaitSecondAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLERANDOMWAITSECONDACTION_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleRandomWaitSecondAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLERANDOMWAITSECONDACTION_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleRandomWaitSecondAction) == 0x18, "ExpeditionBattleRandomWaitSecondAction size mismatch");
static_assert(offsetof(ExpeditionBattleRandomWaitSecondAction, MinWaitTime) == 0x10, "ExpeditionBattleRandomWaitSecondAction.MinWaitTime offset mismatch");
static_assert(offsetof(ExpeditionBattleRandomWaitSecondAction, MaxWaitTime) == 0x14, "ExpeditionBattleRandomWaitSecondAction.MaxWaitTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
