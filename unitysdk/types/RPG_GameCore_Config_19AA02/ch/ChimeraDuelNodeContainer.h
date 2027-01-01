#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERADUELNODECONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F664FD0)
#define RPG_GAMECORE_CHIMERADUELNODECONTAINER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F664DA0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelNodeContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16472u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Nodes = 0x10u;
    static constexpr ::std::size_t kField_CastCondition = 0x18u;
    static constexpr ::std::size_t kField_SavedSelection = 0x20u;
    static constexpr ::std::size_t kField_RandomValueGetter = 0x28u;
    static constexpr ::std::size_t kField_PreLoadResPaths = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F664FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F664DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelNodeContainer_TypeDefinitionIndex = 16472u;
#pragma pack(push, 1)
class ChimeraDuelNodeContainer : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelNode*>* Nodes; // 0x10
    ::RPG::GameCore::ChimeraDuelPredicateBase* CastCondition; // 0x18
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelSaveEntitySelectionConfig*>* SavedSelection; // 0x20
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelValueGetter*>* RandomValueGetter; // 0x28
    ::Il2CppArray<::System::String*>* PreLoadResPaths; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F664FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELNODECONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELNODECONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelNodeContainer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F664DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelNodeContainer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELNODECONTAINER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelNodeContainer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELNODECONTAINER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelNodeContainer) == 0x38, "ChimeraDuelNodeContainer size mismatch");
static_assert(offsetof(ChimeraDuelNodeContainer, Nodes) == 0x10, "ChimeraDuelNodeContainer.Nodes offset mismatch");
static_assert(offsetof(ChimeraDuelNodeContainer, CastCondition) == 0x18, "ChimeraDuelNodeContainer.CastCondition offset mismatch");
static_assert(offsetof(ChimeraDuelNodeContainer, SavedSelection) == 0x20, "ChimeraDuelNodeContainer.SavedSelection offset mismatch");
static_assert(offsetof(ChimeraDuelNodeContainer, RandomValueGetter) == 0x28, "ChimeraDuelNodeContainer.RandomValueGetter offset mismatch");
static_assert(offsetof(ChimeraDuelNodeContainer, PreLoadResPaths) == 0x30, "ChimeraDuelNodeContainer.PreLoadResPaths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
