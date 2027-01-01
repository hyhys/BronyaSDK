#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ABORTINSERTABILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E9170)
#define RPG_GAMECORE_ABORTINSERTABILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E9140)
#define RPG_GAMECORE_ABORTINSERTABILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E9180)

namespace RPG::GameCore {
namespace offsets {
struct AbortInsertAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23736u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetFilter = 0x18u;
    static constexpr ::std::size_t kField_AbilityName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E9170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E9140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E9180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbortInsertAbility_TypeDefinitionIndex = 23736u;
#pragma pack(push, 1)
class AbortInsertAbility : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetFilter; // 0x18
    ::System::String* AbilityName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABORTINSERTABILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABORTINSERTABILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbortInsertAbility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AbortInsertAbility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABORTINSERTABILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbortInsertAbility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABORTINSERTABILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbortInsertAbility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AbortInsertAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABORTINSERTABILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbortInsertAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABORTINSERTABILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbortInsertAbility) == 0x28, "AbortInsertAbility size mismatch");
static_assert(offsetof(AbortInsertAbility, TargetFilter) == 0x18, "AbortInsertAbility.TargetFilter offset mismatch");
static_assert(offsetof(AbortInsertAbility, AbilityName) == 0x20, "AbortInsertAbility.AbilityName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
