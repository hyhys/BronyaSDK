#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"

#define RPG_GAMECORE_CHIMERADUELREPLACESAVEDENTITIESNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F668410)
#define RPG_GAMECORE_CHIMERADUELREPLACESAVEDENTITIESNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6683C0)
#define RPG_GAMECORE_CHIMERADUELREPLACESAVEDENTITIESNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F668420)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelReplaceSavedEntitiesNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16499u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SavedSelection = 0x10u;
    static constexpr ::std::size_t kField_IsForceRaplace = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F668410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6683C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F668420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelReplaceSavedEntitiesNode_TypeDefinitionIndex = 16499u;
#pragma pack(push, 1)
class ChimeraDuelReplaceSavedEntitiesNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::RPG::GameCore::BaseChimeraDuelSaveEntitySelectionConfig* SavedSelection; // 0x10
    ::System::Boolean IsForceRaplace; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F668410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELREPLACESAVEDENTITIESNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELREPLACESAVEDENTITIESNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelReplaceSavedEntitiesNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6683C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelReplaceSavedEntitiesNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELREPLACESAVEDENTITIESNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelReplaceSavedEntitiesNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELREPLACESAVEDENTITIESNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelReplaceSavedEntitiesNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F668420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelReplaceSavedEntitiesNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELREPLACESAVEDENTITIESNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelReplaceSavedEntitiesNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELREPLACESAVEDENTITIESNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelReplaceSavedEntitiesNode) == 0x20, "ChimeraDuelReplaceSavedEntitiesNode size mismatch");
static_assert(offsetof(ChimeraDuelReplaceSavedEntitiesNode, SavedSelection) == 0x10, "ChimeraDuelReplaceSavedEntitiesNode.SavedSelection offset mismatch");
static_assert(offsetof(ChimeraDuelReplaceSavedEntitiesNode, IsForceRaplace) == 0x18, "ChimeraDuelReplaceSavedEntitiesNode.IsForceRaplace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
