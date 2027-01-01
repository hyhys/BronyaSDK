#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TEAMLEADERRUNNING_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD3690)
#define RPG_GAMECORE_TEAMLEADERRUNNING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD3660)
#define RPG_GAMECORE_TEAMLEADERRUNNING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCD36A0)

namespace RPG::GameCore {
namespace offsets {
struct TeamLeaderRunning_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21928u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RunningTime = 0x18u;
    static constexpr ::std::size_t kField_StartStr = 0x20u;
    static constexpr ::std::size_t kField_ResetAndStopStr = 0x28u;
    static constexpr ::std::size_t kField_OnTimeSatisfied = 0x30u;
    static constexpr ::std::size_t kField_IsLoop = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD3690u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD3660u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCD36A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamLeaderRunning_TypeDefinitionIndex = 21928u;
#pragma pack(push, 1)
class TeamLeaderRunning : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single RunningTime; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicString* StartStr; // 0x20
    ::RPG::GameCore::DynamicString* ResetAndStopStr; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTimeSatisfied; // 0x30
    ::System::Boolean IsLoop; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMLEADERRUNNING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMLEADERRUNNING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLeaderRunning**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamLeaderRunning** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMLEADERRUNNING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLeaderRunning**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMLEADERRUNNING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLeaderRunning*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCD36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamLeaderRunning* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMLEADERRUNNING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLeaderRunning*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMLEADERRUNNING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamLeaderRunning) == 0x40, "TeamLeaderRunning size mismatch");
static_assert(offsetof(TeamLeaderRunning, RunningTime) == 0x18, "TeamLeaderRunning.RunningTime offset mismatch");
static_assert(offsetof(TeamLeaderRunning, StartStr) == 0x20, "TeamLeaderRunning.StartStr offset mismatch");
static_assert(offsetof(TeamLeaderRunning, ResetAndStopStr) == 0x28, "TeamLeaderRunning.ResetAndStopStr offset mismatch");
static_assert(offsetof(TeamLeaderRunning, OnTimeSatisfied) == 0x30, "TeamLeaderRunning.OnTimeSatisfied offset mismatch");
static_assert(offsetof(TeamLeaderRunning, IsLoop) == 0x38, "TeamLeaderRunning.IsLoop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
