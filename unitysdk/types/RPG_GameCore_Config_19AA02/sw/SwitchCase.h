#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHCASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC98FC0)
#define RPG_GAMECORE_SWITCHCASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC98F80)
#define RPG_GAMECORE_SWITCHCASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC98FD0)

namespace RPG::GameCore {
namespace offsets {
struct SwitchCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24873u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WithBreak = 0x18u;
    static constexpr ::std::size_t kField_TaskList = 0x20u;
    static constexpr ::std::size_t kField_DefaultTask = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC98FC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC98F80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC98FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchCase_TypeDefinitionIndex = 24873u;
#pragma pack(push, 1)
class SwitchCase : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean WithBreak; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::PredicateTaskListWithFail*>* TaskList; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DefaultTask; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC98FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC98F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchCase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC98FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchCase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchCase) == 0x30, "SwitchCase size mismatch");
static_assert(offsetof(SwitchCase, WithBreak) == 0x18, "SwitchCase.WithBreak offset mismatch");
static_assert(offsetof(SwitchCase, TaskList) == 0x20, "SwitchCase.TaskList offset mismatch");
static_assert(offsetof(SwitchCase, DefaultTask) == 0x28, "SwitchCase.DefaultTask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
