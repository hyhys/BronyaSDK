#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REMOVEBEHAVIORFLAGFORMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA745D0)
#define RPG_GAMECORE_REMOVEBEHAVIORFLAGFORMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA745A0)
#define RPG_GAMECORE_REMOVEBEHAVIORFLAGFORMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA745E0)

namespace RPG::GameCore {
namespace offsets {
struct RemoveBehaviorFlagForModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24197u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ModifierName = 0x20u;
    static constexpr ::std::size_t kField_CasterFilter = 0x28u;
    static constexpr ::std::size_t kField_RemoveBehaviorFlags = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA745D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA745A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA745E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoveBehaviorFlagForModifier_TypeDefinitionIndex = 24197u;
#pragma pack(push, 1)
class RemoveBehaviorFlagForModifier : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* ModifierName; // 0x20
    ::RPG::GameCore::TargetEvaluator* CasterFilter; // 0x28
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* RemoveBehaviorFlags; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA745D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEBEHAVIORFLAGFORMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEBEHAVIORFLAGFORMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveBehaviorFlagForModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA745A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RemoveBehaviorFlagForModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEBEHAVIORFLAGFORMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveBehaviorFlagForModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEBEHAVIORFLAGFORMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveBehaviorFlagForModifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA745E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RemoveBehaviorFlagForModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEBEHAVIORFLAGFORMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveBehaviorFlagForModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEBEHAVIORFLAGFORMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoveBehaviorFlagForModifier) == 0x38, "RemoveBehaviorFlagForModifier size mismatch");
static_assert(offsetof(RemoveBehaviorFlagForModifier, TargetType) == 0x18, "RemoveBehaviorFlagForModifier.TargetType offset mismatch");
static_assert(offsetof(RemoveBehaviorFlagForModifier, ModifierName) == 0x20, "RemoveBehaviorFlagForModifier.ModifierName offset mismatch");
static_assert(offsetof(RemoveBehaviorFlagForModifier, CasterFilter) == 0x28, "RemoveBehaviorFlagForModifier.CasterFilter offset mismatch");
static_assert(offsetof(RemoveBehaviorFlagForModifier, RemoveBehaviorFlags) == 0x30, "RemoveBehaviorFlagForModifier.RemoveBehaviorFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
