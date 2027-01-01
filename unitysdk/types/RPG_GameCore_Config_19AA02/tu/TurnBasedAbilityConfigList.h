#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TURNBASEDABILITYCONFIGLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1EAA0)
#define RPG_GAMECORE_TURNBASEDABILITYCONFIGLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1E7C0)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedAbilityConfigList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18980u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityList = 0x10u;
    static constexpr ::std::size_t kField_GlobalModifiers = 0x18u;
    static constexpr ::std::size_t kField_GlobalTemplates = 0x20u;
    static constexpr ::std::size_t kField_GlobalTargetAlias = 0x28u;
    static constexpr ::std::size_t kField_GlobalFormation = 0x30u;
    static constexpr ::std::size_t kField_GlobalCameraConfigs = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1EAA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1E7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedAbilityConfigList_TypeDefinitionIndex = 18980u;
#pragma pack(push, 1)
class TurnBasedAbilityConfigList : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TurnBasedAbilityConfig*>* AbilityList; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TurnBasedModifierConfig*>* GlobalModifiers; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskListTemplate*>* GlobalTemplates; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>* GlobalTargetAlias; // 0x28
    ::Il2CppArray<::RPG::GameCore::FormationData*>* GlobalFormation; // 0x30
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::VCameraConfig*>* GlobalCameraConfigs; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDABILITYCONFIGLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDABILITYCONFIGLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedAbilityConfigList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnBasedAbilityConfigList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDABILITYCONFIGLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedAbilityConfigList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDABILITYCONFIGLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedAbilityConfigList) == 0x40, "TurnBasedAbilityConfigList size mismatch");
static_assert(offsetof(TurnBasedAbilityConfigList, AbilityList) == 0x10, "TurnBasedAbilityConfigList.AbilityList offset mismatch");
static_assert(offsetof(TurnBasedAbilityConfigList, GlobalModifiers) == 0x18, "TurnBasedAbilityConfigList.GlobalModifiers offset mismatch");
static_assert(offsetof(TurnBasedAbilityConfigList, GlobalTemplates) == 0x20, "TurnBasedAbilityConfigList.GlobalTemplates offset mismatch");
static_assert(offsetof(TurnBasedAbilityConfigList, GlobalTargetAlias) == 0x28, "TurnBasedAbilityConfigList.GlobalTargetAlias offset mismatch");
static_assert(offsetof(TurnBasedAbilityConfigList, GlobalFormation) == 0x30, "TurnBasedAbilityConfigList.GlobalFormation offset mismatch");
static_assert(offsetof(TurnBasedAbilityConfigList, GlobalCameraConfigs) == 0x38, "TurnBasedAbilityConfigList.GlobalCameraConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
