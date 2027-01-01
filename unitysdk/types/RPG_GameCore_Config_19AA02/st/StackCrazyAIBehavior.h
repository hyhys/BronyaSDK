#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STACKCRAZYAIBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5C670)
#define RPG_GAMECORE_STACKCRAZYAIBEHAVIOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5C640)
#define RPG_GAMECORE_STACKCRAZYAIBEHAVIOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5C680)

namespace RPG::GameCore {
namespace offsets {
struct StackCrazyAIBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24736u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CrazyAIBehaviorPriority = 0x18u;
    static constexpr ::std::size_t kField_ValidTypes = 0x20u;
    static constexpr ::std::size_t kField_ChaosTargeting = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5C670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5C640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5C680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackCrazyAIBehavior_TypeDefinitionIndex = 24736u;
#pragma pack(push, 1)
class StackCrazyAIBehavior : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CrazyAIBehaviorPriority; // 0x18
    ::Il2CppArray<::RPG::GameCore::SkillLayoutKey>* ValidTypes; // 0x20
    ::System::Boolean ChaosTargeting; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKCRAZYAIBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKCRAZYAIBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackCrazyAIBehavior**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackCrazyAIBehavior** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKCRAZYAIBEHAVIOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackCrazyAIBehavior**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKCRAZYAIBEHAVIOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackCrazyAIBehavior*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackCrazyAIBehavior* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKCRAZYAIBEHAVIOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackCrazyAIBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKCRAZYAIBEHAVIOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackCrazyAIBehavior) == 0x30, "StackCrazyAIBehavior size mismatch");
static_assert(offsetof(StackCrazyAIBehavior, CrazyAIBehaviorPriority) == 0x18, "StackCrazyAIBehavior.CrazyAIBehaviorPriority offset mismatch");
static_assert(offsetof(StackCrazyAIBehavior, ValidTypes) == 0x20, "StackCrazyAIBehavior.ValidTypes offset mismatch");
static_assert(offsetof(StackCrazyAIBehavior, ChaosTargeting) == 0x28, "StackCrazyAIBehavior.ChaosTargeting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
