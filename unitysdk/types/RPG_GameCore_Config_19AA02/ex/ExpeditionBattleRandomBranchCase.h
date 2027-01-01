#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_EXPEDITIONBATTLERANDOMBRANCHCASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F731370)
#define RPG_GAMECORE_EXPEDITIONBATTLERANDOMBRANCHCASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7311E0)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleRandomBranchCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16792u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x10u;
    static constexpr ::std::size_t kField_Nodes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F731370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7311E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleRandomBranchCase_TypeDefinitionIndex = 16792u;
#pragma pack(push, 1)
class ExpeditionBattleRandomBranchCase : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint Weight; // 0x10
    ::Il2CppArray<::RPG::GameCore::BaseExpeditionBattleNode*>* Nodes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F731370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLERANDOMBRANCHCASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLERANDOMBRANCHCASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleRandomBranchCase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7311E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleRandomBranchCase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLERANDOMBRANCHCASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleRandomBranchCase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLERANDOMBRANCHCASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleRandomBranchCase) == 0x20, "ExpeditionBattleRandomBranchCase size mismatch");
static_assert(offsetof(ExpeditionBattleRandomBranchCase, Weight) == 0x10, "ExpeditionBattleRandomBranchCase.Weight offset mismatch");
static_assert(offsetof(ExpeditionBattleRandomBranchCase, Nodes) == 0x18, "ExpeditionBattleRandomBranchCase.Nodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
