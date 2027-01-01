#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGEBATTLELOADFINISHPERFORMANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFEF00)
#define RPG_GAMECORE_TRIGGEBATTLELOADFINISHPERFORMANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCFEEC0)
#define RPG_GAMECORE_TRIGGEBATTLELOADFINISHPERFORMANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCFEF10)

namespace RPG::GameCore {
namespace offsets {
struct TriggeBattleLoadFinishPerformance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24406u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitFinish = 0x18u;
    static constexpr ::std::size_t kField_ScreenTransferFadeOutTime = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFEF00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCFEEC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCFEF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggeBattleLoadFinishPerformance_TypeDefinitionIndex = 24406u;
#pragma pack(push, 1)
class TriggeBattleLoadFinishPerformance : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean WaitFinish; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single ScreenTransferFadeOutTime; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGEBATTLELOADFINISHPERFORMANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGEBATTLELOADFINISHPERFORMANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggeBattleLoadFinishPerformance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCFEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggeBattleLoadFinishPerformance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGEBATTLELOADFINISHPERFORMANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggeBattleLoadFinishPerformance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGEBATTLELOADFINISHPERFORMANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggeBattleLoadFinishPerformance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCFEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggeBattleLoadFinishPerformance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGEBATTLELOADFINISHPERFORMANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggeBattleLoadFinishPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGEBATTLELOADFINISHPERFORMANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggeBattleLoadFinishPerformance) == 0x20, "TriggeBattleLoadFinishPerformance size mismatch");
static_assert(offsetof(TriggeBattleLoadFinishPerformance, WaitFinish) == 0x18, "TriggeBattleLoadFinishPerformance.WaitFinish offset mismatch");
static_assert(offsetof(TriggeBattleLoadFinishPerformance, ScreenTransferFadeOutTime) == 0x1C, "TriggeBattleLoadFinishPerformance.ScreenTransferFadeOutTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
