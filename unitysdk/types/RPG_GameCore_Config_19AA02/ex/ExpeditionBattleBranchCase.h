#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExpeditionBattleBranchComparer.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_EXPEDITIONBATTLEBRANCHCASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72F830)
#define RPG_GAMECORE_EXPEDITIONBATTLEBRANCHCASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F72F660)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleBranchCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16790u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CaseValue = 0x10u;
    static constexpr ::std::size_t kField_Comparer = 0x18u;
    static constexpr ::std::size_t kField_Nodes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72F830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F72F660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleBranchCase_TypeDefinitionIndex = 16790u;
#pragma pack(push, 1)
class ExpeditionBattleBranchCase : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint CaseValue; // 0x10
    ::RPG::GameCore::ExpeditionBattleBranchComparer Comparer; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::BaseExpeditionBattleNode*>* Nodes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEBRANCHCASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEBRANCHCASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleBranchCase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F72F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleBranchCase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEBRANCHCASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleBranchCase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEBRANCHCASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleBranchCase) == 0x28, "ExpeditionBattleBranchCase size mismatch");
static_assert(offsetof(ExpeditionBattleBranchCase, CaseValue) == 0x10, "ExpeditionBattleBranchCase.CaseValue offset mismatch");
static_assert(offsetof(ExpeditionBattleBranchCase, Comparer) == 0x18, "ExpeditionBattleBranchCase.Comparer offset mismatch");
static_assert(offsetof(ExpeditionBattleBranchCase, Nodes) == 0x20, "ExpeditionBattleBranchCase.Nodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
