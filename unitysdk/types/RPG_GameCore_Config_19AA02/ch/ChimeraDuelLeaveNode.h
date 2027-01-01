#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"

#define RPG_GAMECORE_CHIMERADUELLEAVENODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F662AC0)
#define RPG_GAMECORE_CHIMERADUELLEAVENODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F662A70)
#define RPG_GAMECORE_CHIMERADUELLEAVENODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F662AD0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelLeaveNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16488u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetSelector = 0x10u;
    static constexpr ::std::size_t kField_TurnTime = 0x18u;
    static constexpr ::std::size_t kField_TurnAngle = 0x1Cu;
    static constexpr ::std::size_t kField_TurnRatio = 0x20u;
    static constexpr ::std::size_t kField_Speed = 0x24u;
    static constexpr ::std::size_t kField_LeaveTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F662AC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F662A70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F662AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelLeaveNode_TypeDefinitionIndex = 16488u;
#pragma pack(push, 1)
class ChimeraDuelLeaveNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*>* TargetSelector; // 0x10
    ::System::Single TurnTime; // 0x18
    ::System::Single TurnAngle; // 0x1C
    ::System::Single TurnRatio; // 0x20
    ::System::Single Speed; // 0x24
    ::System::Single LeaveTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F662AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELLEAVENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELLEAVENODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelLeaveNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F662A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelLeaveNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELLEAVENODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelLeaveNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELLEAVENODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelLeaveNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F662AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelLeaveNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELLEAVENODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelLeaveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELLEAVENODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelLeaveNode) == 0x30, "ChimeraDuelLeaveNode size mismatch");
static_assert(offsetof(ChimeraDuelLeaveNode, TargetSelector) == 0x10, "ChimeraDuelLeaveNode.TargetSelector offset mismatch");
static_assert(offsetof(ChimeraDuelLeaveNode, TurnTime) == 0x18, "ChimeraDuelLeaveNode.TurnTime offset mismatch");
static_assert(offsetof(ChimeraDuelLeaveNode, TurnAngle) == 0x1C, "ChimeraDuelLeaveNode.TurnAngle offset mismatch");
static_assert(offsetof(ChimeraDuelLeaveNode, TurnRatio) == 0x20, "ChimeraDuelLeaveNode.TurnRatio offset mismatch");
static_assert(offsetof(ChimeraDuelLeaveNode, Speed) == 0x24, "ChimeraDuelLeaveNode.Speed offset mismatch");
static_assert(offsetof(ChimeraDuelLeaveNode, LeaveTime) == 0x28, "ChimeraDuelLeaveNode.LeaveTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
