#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleAbilityTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERAABILITYMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F656970)
#define RPG_GAMECORE_CHIMERAABILITYMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F656790)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraAbilityModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16371u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayID = 0x10u;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_Tag = 0x20u;
    static constexpr ::std::size_t kField_Params = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F656970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F656790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraAbilityModifier_TypeDefinitionIndex = 16371u;
#pragma pack(push, 1)
class ChimeraAbilityModifier : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 DisplayID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::ChimeraBattleTargetEvaluator* Target; // 0x18
    ::RPG::GameCore::ChimeraBattleAbilityTag Tag; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::ChimeraAbilityModifierParam*>* Params; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F656970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAABILITYMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAABILITYMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraAbilityModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F656790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraAbilityModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAABILITYMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraAbilityModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAABILITYMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraAbilityModifier) == 0x30, "ChimeraAbilityModifier size mismatch");
static_assert(offsetof(ChimeraAbilityModifier, DisplayID) == 0x10, "ChimeraAbilityModifier.DisplayID offset mismatch");
static_assert(offsetof(ChimeraAbilityModifier, Target) == 0x18, "ChimeraAbilityModifier.Target offset mismatch");
static_assert(offsetof(ChimeraAbilityModifier, Tag) == 0x20, "ChimeraAbilityModifier.Tag offset mismatch");
static_assert(offsetof(ChimeraAbilityModifier, Params) == 0x28, "ChimeraAbilityModifier.Params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
