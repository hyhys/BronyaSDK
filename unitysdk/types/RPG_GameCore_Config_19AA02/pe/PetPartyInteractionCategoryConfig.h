#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetPartyInteractionCategory.h"

#define RPG_GAMECORE_PETPARTYINTERACTIONCATEGORYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CCFC0)
#define RPG_GAMECORE_PETPARTYINTERACTIONCATEGORYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CCDE0)

namespace RPG::GameCore {
namespace offsets {
struct PetPartyInteractionCategoryConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18341u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Category = 0x10u;
    static constexpr ::std::size_t kField_Weight = 0x14u;
    static constexpr ::std::size_t kField_Interactions = 0x18u;
    static constexpr ::std::size_t kField_SingleCombination = 0x20u;
    static constexpr ::std::size_t kField_SingleDoubleCombination = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CCFC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CCDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartyInteractionCategoryConfig_TypeDefinitionIndex = 18341u;
#pragma pack(push, 1)
class PetPartyInteractionCategoryConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PetPartyInteractionCategory Category; // 0x10
    ::System::UInt32 Weight; // 0x14
    ::Il2CppArray<::RPG::GameCore::PetPartyInteractionDefinition*>* Interactions; // 0x18
    ::RPG::GameCore::PetPartySingleCombinationConfig* SingleCombination; // 0x20
    ::RPG::GameCore::PetPartySingleDoubleCombinationConfig* SingleDoubleCombination; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CCFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYINTERACTIONCATEGORYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYINTERACTIONCATEGORYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyInteractionCategoryConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyInteractionCategoryConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYINTERACTIONCATEGORYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyInteractionCategoryConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYINTERACTIONCATEGORYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartyInteractionCategoryConfig) == 0x30, "PetPartyInteractionCategoryConfig size mismatch");
static_assert(offsetof(PetPartyInteractionCategoryConfig, Category) == 0x10, "PetPartyInteractionCategoryConfig.Category offset mismatch");
static_assert(offsetof(PetPartyInteractionCategoryConfig, Weight) == 0x14, "PetPartyInteractionCategoryConfig.Weight offset mismatch");
static_assert(offsetof(PetPartyInteractionCategoryConfig, Interactions) == 0x18, "PetPartyInteractionCategoryConfig.Interactions offset mismatch");
static_assert(offsetof(PetPartyInteractionCategoryConfig, SingleCombination) == 0x20, "PetPartyInteractionCategoryConfig.SingleCombination offset mismatch");
static_assert(offsetof(PetPartyInteractionCategoryConfig, SingleDoubleCombination) == 0x28, "PetPartyInteractionCategoryConfig.SingleDoubleCombination offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
