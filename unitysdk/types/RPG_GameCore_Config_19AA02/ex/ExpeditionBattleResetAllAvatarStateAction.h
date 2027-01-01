#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseExpeditionBattleAction.h"

#define RPG_GAMECORE_EXPEDITIONBATTLERESETALLAVATARSTATEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7316B0)
#define RPG_GAMECORE_EXPEDITIONBATTLERESETALLAVATARSTATEACTION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F731620)
#define RPG_GAMECORE_EXPEDITIONBATTLERESETALLAVATARSTATEACTION_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F7316C0)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleResetAllAvatarStateAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7316B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F731620u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F7316C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleResetAllAvatarStateAction_TypeDefinitionIndex = 16808u;
#pragma pack(push, 1)
class ExpeditionBattleResetAllAvatarStateAction : public ::RPG::GameCore::BaseExpeditionBattleAction {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7316B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLERESETALLAVATARSTATEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLERESETALLAVATARSTATEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleResetAllAvatarStateAction**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F731620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleResetAllAvatarStateAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLERESETALLAVATARSTATEACTION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleResetAllAvatarStateAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLERESETALLAVATARSTATEACTION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleResetAllAvatarStateAction*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F7316C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleResetAllAvatarStateAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLERESETALLAVATARSTATEACTION_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleResetAllAvatarStateAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLERESETALLAVATARSTATEACTION_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleResetAllAvatarStateAction) == 0x10, "ExpeditionBattleResetAllAvatarStateAction size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
