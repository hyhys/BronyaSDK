#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleAnimationType.h"

#define RPG_GAMECORE_CHIMERADUELPLAYANIMATIONNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F665CD0)
#define RPG_GAMECORE_CHIMERADUELPLAYANIMATIONNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F665C80)
#define RPG_GAMECORE_CHIMERADUELPLAYANIMATIONNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F665CE0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelPlayAnimationNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Anim = 0x10u;
    static constexpr ::std::size_t kField_TargetSelector = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F665CD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F665C80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F665CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelPlayAnimationNode_TypeDefinitionIndex = 16474u;
#pragma pack(push, 1)
class ChimeraDuelPlayAnimationNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::RPG::GameCore::ChimeraBattleAnimationType Anim; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*>* TargetSelector; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F665CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELPLAYANIMATIONNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELPLAYANIMATIONNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelPlayAnimationNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F665C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelPlayAnimationNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELPLAYANIMATIONNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelPlayAnimationNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELPLAYANIMATIONNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelPlayAnimationNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F665CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelPlayAnimationNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELPLAYANIMATIONNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelPlayAnimationNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELPLAYANIMATIONNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelPlayAnimationNode) == 0x20, "ChimeraDuelPlayAnimationNode size mismatch");
static_assert(offsetof(ChimeraDuelPlayAnimationNode, Anim) == 0x10, "ChimeraDuelPlayAnimationNode.Anim offset mismatch");
static_assert(offsetof(ChimeraDuelPlayAnimationNode, TargetSelector) == 0x18, "ChimeraDuelPlayAnimationNode.TargetSelector offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
