#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHIMERADUELWAITREPLACEEFFECTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66AFE0)
#define RPG_GAMECORE_CHIMERADUELWAITREPLACEEFFECTNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66AF80)
#define RPG_GAMECORE_CHIMERADUELWAITREPLACEEFFECTNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66B000)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelWaitReplaceEffectNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16484u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetSelector = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_EffectPath = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_Scale = 0x30u;
    static constexpr ::std::size_t kField_WaitTime = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66AFE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66AF80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66B000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelWaitReplaceEffectNode_TypeDefinitionIndex = 16484u;
#pragma pack(push, 1)
class ChimeraDuelWaitReplaceEffectNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*>* TargetSelector; // 0x10
    ::System::String* AnchorName; // 0x18
    ::System::String* EffectPath; // 0x20
    ::System::String* UniqueName; // 0x28
    ::RPG::MVector3 Scale; // 0x30
    ::System::Single WaitTime; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELWAITREPLACEEFFECTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELWAITREPLACEEFFECTNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelWaitReplaceEffectNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelWaitReplaceEffectNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELWAITREPLACEEFFECTNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelWaitReplaceEffectNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELWAITREPLACEEFFECTNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelWaitReplaceEffectNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelWaitReplaceEffectNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELWAITREPLACEEFFECTNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelWaitReplaceEffectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELWAITREPLACEEFFECTNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelWaitReplaceEffectNode) == 0x40, "ChimeraDuelWaitReplaceEffectNode size mismatch");
static_assert(offsetof(ChimeraDuelWaitReplaceEffectNode, TargetSelector) == 0x10, "ChimeraDuelWaitReplaceEffectNode.TargetSelector offset mismatch");
static_assert(offsetof(ChimeraDuelWaitReplaceEffectNode, AnchorName) == 0x18, "ChimeraDuelWaitReplaceEffectNode.AnchorName offset mismatch");
static_assert(offsetof(ChimeraDuelWaitReplaceEffectNode, EffectPath) == 0x20, "ChimeraDuelWaitReplaceEffectNode.EffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelWaitReplaceEffectNode, UniqueName) == 0x28, "ChimeraDuelWaitReplaceEffectNode.UniqueName offset mismatch");
static_assert(offsetof(ChimeraDuelWaitReplaceEffectNode, Scale) == 0x30, "ChimeraDuelWaitReplaceEffectNode.Scale offset mismatch");
static_assert(offsetof(ChimeraDuelWaitReplaceEffectNode, WaitTime) == 0x3C, "ChimeraDuelWaitReplaceEffectNode.WaitTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
