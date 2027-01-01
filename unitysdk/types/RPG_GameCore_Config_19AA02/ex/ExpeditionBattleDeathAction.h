#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseExpeditionBattleAction.h"

#define RPG_GAMECORE_EXPEDITIONBATTLEDEATHACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72FC50)
#define RPG_GAMECORE_EXPEDITIONBATTLEDEATHACTION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F72FBC0)
#define RPG_GAMECORE_EXPEDITIONBATTLEDEATHACTION_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F72FC60)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleDeathAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72FC50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F72FBC0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F72FC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleDeathAction_TypeDefinitionIndex = 16804u;
#pragma pack(push, 1)
class ExpeditionBattleDeathAction : public ::RPG::GameCore::BaseExpeditionBattleAction {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEDEATHACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEDEATHACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleDeathAction**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F72FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleDeathAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEDEATHACTION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleDeathAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEDEATHACTION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleDeathAction*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F72FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleDeathAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEDEATHACTION_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleDeathAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEDEATHACTION_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleDeathAction) == 0x10, "ExpeditionBattleDeathAction size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
