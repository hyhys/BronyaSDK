#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelBubbleEventType.h"

#define RPG_GAMECORE_CHIMERADUELTALKNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66A470)
#define RPG_GAMECORE_CHIMERADUELTALKNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66A420)
#define RPG_GAMECORE_CHIMERADUELTALKNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66A480)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelTalkNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16500u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventType = 0x10u;
    static constexpr ::std::size_t kField_TargetSelector = 0x18u;
    static constexpr ::std::size_t kField_IsImmediateFinish = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66A470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66A420u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66A480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelTalkNode_TypeDefinitionIndex = 16500u;
#pragma pack(push, 1)
class ChimeraDuelTalkNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::RPG::GameCore::ChimeraDuelBubbleEventType EventType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* TargetSelector; // 0x18
    ::System::Boolean IsImmediateFinish; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELTALKNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELTALKNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelTalkNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelTalkNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELTALKNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelTalkNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELTALKNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelTalkNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelTalkNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELTALKNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelTalkNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELTALKNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelTalkNode) == 0x28, "ChimeraDuelTalkNode size mismatch");
static_assert(offsetof(ChimeraDuelTalkNode, EventType) == 0x10, "ChimeraDuelTalkNode.EventType offset mismatch");
static_assert(offsetof(ChimeraDuelTalkNode, TargetSelector) == 0x18, "ChimeraDuelTalkNode.TargetSelector offset mismatch");
static_assert(offsetof(ChimeraDuelTalkNode, IsImmediateFinish) == 0x20, "ChimeraDuelTalkNode.IsImmediateFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
