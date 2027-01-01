#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseExpeditionBattleNode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExpeditionBattleBranchConditionKey.h"

#define RPG_GAMECORE_EXPEDITIONBATTLESWITCHBRANCHNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F732290)
#define RPG_GAMECORE_EXPEDITIONBATTLESWITCHBRANCHNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7320A0)
#define RPG_GAMECORE_EXPEDITIONBATTLESWITCHBRANCHNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7320F0)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleSwitchBranchNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16789u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionKey = 0x10u;
    static constexpr ::std::size_t kField_Cases = 0x18u;
    static constexpr ::std::size_t kField_Nodes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F732290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7320A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7320F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleSwitchBranchNode_TypeDefinitionIndex = 16789u;
#pragma pack(push, 1)
class ExpeditionBattleSwitchBranchNode : public ::RPG::GameCore::BaseExpeditionBattleNode {
public:
    ::RPG::GameCore::ExpeditionBattleBranchConditionKey ConditionKey; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::ExpeditionBattleBranchCase*>* Cases; // 0x18
    ::Il2CppArray<::RPG::GameCore::BaseExpeditionBattleNode*>* Nodes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F732290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLESWITCHBRANCHNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLESWITCHBRANCHNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleSwitchBranchNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7320A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleSwitchBranchNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLESWITCHBRANCHNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleSwitchBranchNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLESWITCHBRANCHNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleSwitchBranchNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7320F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleSwitchBranchNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLESWITCHBRANCHNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleSwitchBranchNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLESWITCHBRANCHNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleSwitchBranchNode) == 0x28, "ExpeditionBattleSwitchBranchNode size mismatch");
static_assert(offsetof(ExpeditionBattleSwitchBranchNode, ConditionKey) == 0x10, "ExpeditionBattleSwitchBranchNode.ConditionKey offset mismatch");
static_assert(offsetof(ExpeditionBattleSwitchBranchNode, Cases) == 0x18, "ExpeditionBattleSwitchBranchNode.Cases offset mismatch");
static_assert(offsetof(ExpeditionBattleSwitchBranchNode, Nodes) == 0x20, "ExpeditionBattleSwitchBranchNode.Nodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
