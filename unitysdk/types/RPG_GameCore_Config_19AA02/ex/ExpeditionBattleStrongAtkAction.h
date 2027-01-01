#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseExpeditionBattleAction.h"

#define RPG_GAMECORE_EXPEDITIONBATTLESTRONGATKACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F731FF0)
#define RPG_GAMECORE_EXPEDITIONBATTLESTRONGATKACTION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F731F20)
#define RPG_GAMECORE_EXPEDITIONBATTLESTRONGATKACTION_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F732000)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleStrongAtkAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16803u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HitStopDuration = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F731FF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F731F20u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F732000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleStrongAtkAction_TypeDefinitionIndex = 16803u;
#pragma pack(push, 1)
class ExpeditionBattleStrongAtkAction : public ::RPG::GameCore::BaseExpeditionBattleAction {
public:
    ::System::Single HitStopDuration; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F731FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLESTRONGATKACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLESTRONGATKACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleStrongAtkAction**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F731F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleStrongAtkAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLESTRONGATKACTION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleStrongAtkAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLESTRONGATKACTION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleStrongAtkAction*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F732000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleStrongAtkAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLESTRONGATKACTION_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleStrongAtkAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLESTRONGATKACTION_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleStrongAtkAction) == 0x18, "ExpeditionBattleStrongAtkAction size mismatch");
static_assert(offsetof(ExpeditionBattleStrongAtkAction, HitStopDuration) == 0x10, "ExpeditionBattleStrongAtkAction.HitStopDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
