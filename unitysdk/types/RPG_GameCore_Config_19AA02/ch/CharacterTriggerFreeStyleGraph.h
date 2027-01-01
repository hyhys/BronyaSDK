#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_CHARACTERTRIGGERFREESTYLEGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F639AB0)
#define RPG_GAMECORE_CHARACTERTRIGGERFREESTYLEGRAPH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F639A60)
#define RPG_GAMECORE_CHARACTERTRIGGERFREESTYLEGRAPH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F639AD0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterTriggerFreeStyleGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22229u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetAlias = 0x18u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x20u;
    static constexpr ::std::size_t kField_GraphName = 0x28u;
    static constexpr ::std::size_t kField_UseWaitPhase = 0x30u;
    static constexpr ::std::size_t kField_WaitPhaseTimeRange = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F639AB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F639A60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F639AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterTriggerFreeStyleGraph_TypeDefinitionIndex = 22229u;
#pragma pack(push, 1)
class CharacterTriggerFreeStyleGraph : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetAlias; // 0x18
    ::System::Single TransitionDuration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicString* GraphName; // 0x28
    ::System::Boolean UseWaitPhase; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::MVector2 WaitPhaseTimeRange; // 0x34
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F639AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERTRIGGERFREESTYLEGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERTRIGGERFREESTYLEGRAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerFreeStyleGraph**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F639A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterTriggerFreeStyleGraph** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERTRIGGERFREESTYLEGRAPH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerFreeStyleGraph**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERTRIGGERFREESTYLEGRAPH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerFreeStyleGraph*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F639AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterTriggerFreeStyleGraph* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERTRIGGERFREESTYLEGRAPH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerFreeStyleGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERTRIGGERFREESTYLEGRAPH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterTriggerFreeStyleGraph) == 0x40, "CharacterTriggerFreeStyleGraph size mismatch");
static_assert(offsetof(CharacterTriggerFreeStyleGraph, TargetAlias) == 0x18, "CharacterTriggerFreeStyleGraph.TargetAlias offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyleGraph, TransitionDuration) == 0x20, "CharacterTriggerFreeStyleGraph.TransitionDuration offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyleGraph, GraphName) == 0x28, "CharacterTriggerFreeStyleGraph.GraphName offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyleGraph, UseWaitPhase) == 0x30, "CharacterTriggerFreeStyleGraph.UseWaitPhase offset mismatch");
static_assert(offsetof(CharacterTriggerFreeStyleGraph, WaitPhaseTimeRange) == 0x34, "CharacterTriggerFreeStyleGraph.WaitPhaseTimeRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
