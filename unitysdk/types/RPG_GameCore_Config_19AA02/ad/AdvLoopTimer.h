#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVLOOPTIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F45E3E0)
#define RPG_GAMECORE_ADVLOOPTIMER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F45E3B0)
#define RPG_GAMECORE_ADVLOOPTIMER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F45E3F0)

namespace RPG::GameCore {
namespace offsets {
struct AdvLoopTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22219u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitInterval = 0x18u;
    static constexpr ::std::size_t kField_AllowRestart = 0x1Cu;
    static constexpr ::std::size_t kField_ExecuteWhenStart = 0x1Du;
    static constexpr ::std::size_t kField_LoopUntilSuccess = 0x1Eu;
    static constexpr ::std::size_t kField_OnTimeUp = 0x20u;
    static constexpr ::std::size_t kField_BreakCondition = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F45E3E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F45E3B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F45E3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvLoopTimer_TypeDefinitionIndex = 22219u;
#pragma pack(push, 1)
class AdvLoopTimer : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single WaitInterval; // 0x18
    ::System::Boolean AllowRestart; // 0x1C
    ::System::Boolean ExecuteWhenStart; // 0x1D
    ::System::Boolean LoopUntilSuccess; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTimeUp; // 0x20
    ::RPG::GameCore::PredicateConfig* BreakCondition; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F45E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVLOOPTIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVLOOPTIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvLoopTimer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F45E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvLoopTimer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVLOOPTIMER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvLoopTimer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVLOOPTIMER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvLoopTimer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F45E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvLoopTimer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVLOOPTIMER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvLoopTimer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVLOOPTIMER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvLoopTimer) == 0x30, "AdvLoopTimer size mismatch");
static_assert(offsetof(AdvLoopTimer, WaitInterval) == 0x18, "AdvLoopTimer.WaitInterval offset mismatch");
static_assert(offsetof(AdvLoopTimer, AllowRestart) == 0x1C, "AdvLoopTimer.AllowRestart offset mismatch");
static_assert(offsetof(AdvLoopTimer, ExecuteWhenStart) == 0x1D, "AdvLoopTimer.ExecuteWhenStart offset mismatch");
static_assert(offsetof(AdvLoopTimer, LoopUntilSuccess) == 0x1E, "AdvLoopTimer.LoopUntilSuccess offset mismatch");
static_assert(offsetof(AdvLoopTimer, OnTimeUp) == 0x20, "AdvLoopTimer.OnTimeUp offset mismatch");
static_assert(offsetof(AdvLoopTimer, BreakCondition) == 0x28, "AdvLoopTimer.BreakCondition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
