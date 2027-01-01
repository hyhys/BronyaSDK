#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseExpeditionBattleAction.h"

#define RPG_GAMECORE_EXPEDITIONBATTLEMONSTERAPPEARACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F730D10)
#define RPG_GAMECORE_EXPEDITIONBATTLEMONSTERAPPEARACTION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F730C10)
#define RPG_GAMECORE_EXPEDITIONBATTLEMONSTERAPPEARACTION_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F730D20)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleMonsterAppearAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16800u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CanSkip = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F730D10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F730C10u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F730D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleMonsterAppearAction_TypeDefinitionIndex = 16800u;
#pragma pack(push, 1)
class ExpeditionBattleMonsterAppearAction : public ::RPG::GameCore::BaseExpeditionBattleAction {
public:
    ::System::Boolean CanSkip; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F730D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEMONSTERAPPEARACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEMONSTERAPPEARACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleMonsterAppearAction**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F730C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleMonsterAppearAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEMONSTERAPPEARACTION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleMonsterAppearAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEMONSTERAPPEARACTION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleMonsterAppearAction*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F730D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleMonsterAppearAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEMONSTERAPPEARACTION_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleMonsterAppearAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEMONSTERAPPEARACTION_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleMonsterAppearAction) == 0x18, "ExpeditionBattleMonsterAppearAction size mismatch");
static_assert(offsetof(ExpeditionBattleMonsterAppearAction, CanSkip) == 0x10, "ExpeditionBattleMonsterAppearAction.CanSkip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
