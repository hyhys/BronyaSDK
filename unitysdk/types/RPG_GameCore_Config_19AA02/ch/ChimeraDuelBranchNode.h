#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"

#define RPG_GAMECORE_CHIMERADUELBRANCHNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65A650)
#define RPG_GAMECORE_CHIMERADUELBRANCHNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65A600)
#define RPG_GAMECORE_CHIMERADUELBRANCHNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65A660)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelBranchNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16507u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Condition = 0x10u;
    static constexpr ::std::size_t kField_TrueNode = 0x18u;
    static constexpr ::std::size_t kField_FalseNode = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65A650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65A600u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65A660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBranchNode_TypeDefinitionIndex = 16507u;
#pragma pack(push, 1)
class ChimeraDuelBranchNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::RPG::GameCore::ChimeraDuelPredicateBase* Condition; // 0x10
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelNode*>* TrueNode; // 0x18
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelNode*>* FalseNode; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELBRANCHNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELBRANCHNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelBranchNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelBranchNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELBRANCHNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelBranchNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELBRANCHNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelBranchNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelBranchNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELBRANCHNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelBranchNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELBRANCHNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBranchNode) == 0x28, "ChimeraDuelBranchNode size mismatch");
static_assert(offsetof(ChimeraDuelBranchNode, Condition) == 0x10, "ChimeraDuelBranchNode.Condition offset mismatch");
static_assert(offsetof(ChimeraDuelBranchNode, TrueNode) == 0x18, "ChimeraDuelBranchNode.TrueNode offset mismatch");
static_assert(offsetof(ChimeraDuelBranchNode, FalseNode) == 0x20, "ChimeraDuelBranchNode.FalseNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
