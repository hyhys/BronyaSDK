#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROGUEWORKBENCHSHOWUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFEFC0)
#define RPG_GAMECORE_ROGUEWORKBENCHSHOWUI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAFEF90)
#define RPG_GAMECORE_ROGUEWORKBENCHSHOWUI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAFEFD0)

namespace RPG::GameCore {
namespace offsets {
struct RogueWorkBenchShowUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23152u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_OnFirstEnterUI = 0x20u;
    static constexpr ::std::size_t kField_OnExitUI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFEFC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAFEF90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FAFEFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchShowUI_TypeDefinitionIndex = 23152u;
#pragma pack(push, 1)
class RogueWorkBenchShowUI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFirstEnterUI; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExitUI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEWORKBENCHSHOWUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEWORKBENCHSHOWUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueWorkBenchShowUI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAFEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueWorkBenchShowUI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEWORKBENCHSHOWUI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueWorkBenchShowUI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEWORKBENCHSHOWUI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueWorkBenchShowUI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FAFEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueWorkBenchShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEWORKBENCHSHOWUI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueWorkBenchShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEWORKBENCHSHOWUI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchShowUI) == 0x30, "RogueWorkBenchShowUI size mismatch");
static_assert(offsetof(RogueWorkBenchShowUI, TargetType) == 0x18, "RogueWorkBenchShowUI.TargetType offset mismatch");
static_assert(offsetof(RogueWorkBenchShowUI, OnFirstEnterUI) == 0x20, "RogueWorkBenchShowUI.OnFirstEnterUI offset mismatch");
static_assert(offsetof(RogueWorkBenchShowUI, OnExitUI) == 0x28, "RogueWorkBenchShowUI.OnExitUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
