#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHIMERADUELNPCFIREEFFECTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6656A0)
#define RPG_GAMECORE_CHIMERADUELNPCFIREEFFECTNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F665640)
#define RPG_GAMECORE_CHIMERADUELNPCFIREEFFECTNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6656C0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelNpcFireEffectNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16478u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Npc = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_EffectPath = 0x20u;
    static constexpr ::std::size_t kField_Scale = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6656A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F665640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6656C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelNpcFireEffectNode_TypeDefinitionIndex = 16478u;
#pragma pack(push, 1)
class ChimeraDuelNpcFireEffectNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::RPG::GameCore::ChimeraDuelNpcSelectorConfig* Npc; // 0x10
    ::System::String* AnchorName; // 0x18
    ::System::String* EffectPath; // 0x20
    ::RPG::MVector3 Scale; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6656A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELNPCFIREEFFECTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELNPCFIREEFFECTNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelNpcFireEffectNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F665640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelNpcFireEffectNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELNPCFIREEFFECTNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelNpcFireEffectNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELNPCFIREEFFECTNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelNpcFireEffectNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6656C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelNpcFireEffectNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELNPCFIREEFFECTNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelNpcFireEffectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELNPCFIREEFFECTNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelNpcFireEffectNode) == 0x38, "ChimeraDuelNpcFireEffectNode size mismatch");
static_assert(offsetof(ChimeraDuelNpcFireEffectNode, Npc) == 0x10, "ChimeraDuelNpcFireEffectNode.Npc offset mismatch");
static_assert(offsetof(ChimeraDuelNpcFireEffectNode, AnchorName) == 0x18, "ChimeraDuelNpcFireEffectNode.AnchorName offset mismatch");
static_assert(offsetof(ChimeraDuelNpcFireEffectNode, EffectPath) == 0x20, "ChimeraDuelNpcFireEffectNode.EffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelNpcFireEffectNode, Scale) == 0x28, "ChimeraDuelNpcFireEffectNode.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
