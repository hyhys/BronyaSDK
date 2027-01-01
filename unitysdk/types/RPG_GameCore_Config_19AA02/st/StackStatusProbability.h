#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STACKSTATUSPROBABILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5E320)
#define RPG_GAMECORE_STACKSTATUSPROBABILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5E2F0)
#define RPG_GAMECORE_STACKSTATUSPROBABILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5E330)

namespace RPG::GameCore {
namespace offsets {
struct StackStatusProbability_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23753u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_BehaviorFlags = 0x20u;
    static constexpr ::std::size_t kField_Probability = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5E320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5E2F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5E330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackStatusProbability_TypeDefinitionIndex = 23753u;
#pragma pack(push, 1)
class StackStatusProbability : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* BehaviorFlags; // 0x20
    ::RPG::GameCore::DynamicFloat* Probability; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSTATUSPROBABILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSTATUSPROBABILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackStatusProbability**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackStatusProbability** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSTATUSPROBABILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackStatusProbability**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSTATUSPROBABILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackStatusProbability*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackStatusProbability* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSTATUSPROBABILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackStatusProbability*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSTATUSPROBABILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackStatusProbability) == 0x30, "StackStatusProbability size mismatch");
static_assert(offsetof(StackStatusProbability, TargetType) == 0x18, "StackStatusProbability.TargetType offset mismatch");
static_assert(offsetof(StackStatusProbability, BehaviorFlags) == 0x20, "StackStatusProbability.BehaviorFlags offset mismatch");
static_assert(offsetof(StackStatusProbability, Probability) == 0x28, "StackStatusProbability.Probability offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
