#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"

#define RPG_GAMECORE_CHIMERADUELPROBABILITYNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F666870)
#define RPG_GAMECORE_CHIMERADUELPROBABILITYNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F666820)
#define RPG_GAMECORE_CHIMERADUELPROBABILITYNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F666880)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelProbabilityNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16508u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Condition = 0x10u;
    static constexpr ::std::size_t kField_CommonNode = 0x18u;
    static constexpr ::std::size_t kField_FailNode = 0x20u;
    static constexpr ::std::size_t kField_ExtraCastCondition = 0x28u;
    static constexpr ::std::size_t kField_ExtraNode = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F666870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F666820u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F666880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelProbabilityNode_TypeDefinitionIndex = 16508u;
#pragma pack(push, 1)
class ChimeraDuelProbabilityNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::RPG::GameCore::ChimeraDuelProbilityComparePredicate* Condition; // 0x10
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelNode*>* CommonNode; // 0x18
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelNode*>* FailNode; // 0x20
    ::RPG::GameCore::ChimeraDuelPredicateBase* ExtraCastCondition; // 0x28
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelNode*>* ExtraNode; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F666870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELPROBABILITYNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELPROBABILITYNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelProbabilityNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F666820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelProbabilityNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELPROBABILITYNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelProbabilityNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELPROBABILITYNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelProbabilityNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F666880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelProbabilityNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELPROBABILITYNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelProbabilityNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELPROBABILITYNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelProbabilityNode) == 0x38, "ChimeraDuelProbabilityNode size mismatch");
static_assert(offsetof(ChimeraDuelProbabilityNode, Condition) == 0x10, "ChimeraDuelProbabilityNode.Condition offset mismatch");
static_assert(offsetof(ChimeraDuelProbabilityNode, CommonNode) == 0x18, "ChimeraDuelProbabilityNode.CommonNode offset mismatch");
static_assert(offsetof(ChimeraDuelProbabilityNode, FailNode) == 0x20, "ChimeraDuelProbabilityNode.FailNode offset mismatch");
static_assert(offsetof(ChimeraDuelProbabilityNode, ExtraCastCondition) == 0x28, "ChimeraDuelProbabilityNode.ExtraCastCondition offset mismatch");
static_assert(offsetof(ChimeraDuelProbabilityNode, ExtraNode) == 0x30, "ChimeraDuelProbabilityNode.ExtraNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
