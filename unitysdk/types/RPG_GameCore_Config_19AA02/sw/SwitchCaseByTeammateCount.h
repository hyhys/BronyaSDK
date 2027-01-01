#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamMemberCountingOption.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_SWITCHCASEBYTEAMMATECOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC996E0)
#define RPG_GAMECORE_SWITCHCASEBYTEAMMATECOUNT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC996A0)
#define RPG_GAMECORE_SWITCHCASEBYTEAMMATECOUNT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC996F0)

namespace RPG::GameCore {
namespace offsets {
struct SwitchCaseByTeammateCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24879u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamType = 0x18u;
    static constexpr ::std::size_t kField_CaseTaskList = 0x20u;
    static constexpr ::std::size_t kField_DefaultTaskList = 0x28u;
    static constexpr ::std::size_t kField_TeamMemberCountingOption = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC996E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC996A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC996F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchCaseByTeammateCount_TypeDefinitionIndex = 24879u;
#pragma pack(push, 1)
class SwitchCaseByTeammateCount : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType TeamType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::SwitchCaseTaskList*>* CaseTaskList; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DefaultTaskList; // 0x28
    ::RPG::GameCore::TeamMemberCountingOption TeamMemberCountingOption; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC996E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCASEBYTEAMMATECOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCASEBYTEAMMATECOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCaseByTeammateCount**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC996A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchCaseByTeammateCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCASEBYTEAMMATECOUNT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCaseByTeammateCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCASEBYTEAMMATECOUNT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCaseByTeammateCount*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC996F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchCaseByTeammateCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCASEBYTEAMMATECOUNT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCaseByTeammateCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCASEBYTEAMMATECOUNT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchCaseByTeammateCount) == 0x38, "SwitchCaseByTeammateCount size mismatch");
static_assert(offsetof(SwitchCaseByTeammateCount, TeamType) == 0x18, "SwitchCaseByTeammateCount.TeamType offset mismatch");
static_assert(offsetof(SwitchCaseByTeammateCount, CaseTaskList) == 0x20, "SwitchCaseByTeammateCount.CaseTaskList offset mismatch");
static_assert(offsetof(SwitchCaseByTeammateCount, DefaultTaskList) == 0x28, "SwitchCaseByTeammateCount.DefaultTaskList offset mismatch");
static_assert(offsetof(SwitchCaseByTeammateCount, TeamMemberCountingOption) == 0x30, "SwitchCaseByTeammateCount.TeamMemberCountingOption offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
