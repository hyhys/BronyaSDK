#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_INTERRUPTSKILLEXECUTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F877260)
#define RPG_GAMECORE_INTERRUPTSKILLEXECUTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F877230)
#define RPG_GAMECORE_INTERRUPTSKILLEXECUTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F877270)

namespace RPG::GameCore {
namespace offsets {
struct InterruptSkillExecution_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24209u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSucceed = 0x18u;
    static constexpr ::std::size_t kField_OnFailure = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F877260u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F877230u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F877270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InterruptSkillExecution_TypeDefinitionIndex = 24209u;
#pragma pack(push, 1)
class InterruptSkillExecution : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSucceed; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFailure; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F877260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INTERRUPTSKILLEXECUTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INTERRUPTSKILLEXECUTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InterruptSkillExecution**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F877230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::InterruptSkillExecution** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INTERRUPTSKILLEXECUTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InterruptSkillExecution**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INTERRUPTSKILLEXECUTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InterruptSkillExecution*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F877270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::InterruptSkillExecution* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INTERRUPTSKILLEXECUTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InterruptSkillExecution*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INTERRUPTSKILLEXECUTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InterruptSkillExecution) == 0x28, "InterruptSkillExecution size mismatch");
static_assert(offsetof(InterruptSkillExecution, OnSucceed) == 0x18, "InterruptSkillExecution.OnSucceed offset mismatch");
static_assert(offsetof(InterruptSkillExecution, OnFailure) == 0x20, "InterruptSkillExecution.OnFailure offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
