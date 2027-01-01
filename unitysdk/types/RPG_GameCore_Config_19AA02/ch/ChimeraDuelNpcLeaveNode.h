#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"

#define RPG_GAMECORE_CHIMERADUELNPCLEAVENODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F665870)
#define RPG_GAMECORE_CHIMERADUELNPCLEAVENODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F665820)
#define RPG_GAMECORE_CHIMERADUELNPCLEAVENODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F665880)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelNpcLeaveNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16489u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Npc = 0x10u;
    static constexpr ::std::size_t kField_Speed = 0x18u;
    static constexpr ::std::size_t kField_LeaveTime = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F665870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F665820u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F665880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelNpcLeaveNode_TypeDefinitionIndex = 16489u;
#pragma pack(push, 1)
class ChimeraDuelNpcLeaveNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::RPG::GameCore::ChimeraDuelNpcSelectorConfig* Npc; // 0x10
    ::System::Single Speed; // 0x18
    ::System::Single LeaveTime; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F665870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELNPCLEAVENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELNPCLEAVENODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelNpcLeaveNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F665820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelNpcLeaveNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELNPCLEAVENODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelNpcLeaveNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELNPCLEAVENODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelNpcLeaveNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F665880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelNpcLeaveNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELNPCLEAVENODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelNpcLeaveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELNPCLEAVENODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelNpcLeaveNode) == 0x20, "ChimeraDuelNpcLeaveNode size mismatch");
static_assert(offsetof(ChimeraDuelNpcLeaveNode, Npc) == 0x10, "ChimeraDuelNpcLeaveNode.Npc offset mismatch");
static_assert(offsetof(ChimeraDuelNpcLeaveNode, Speed) == 0x18, "ChimeraDuelNpcLeaveNode.Speed offset mismatch");
static_assert(offsetof(ChimeraDuelNpcLeaveNode, LeaveTime) == 0x1C, "ChimeraDuelNpcLeaveNode.LeaveTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
