#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ACTIVITYRAIDALLEYPLACINGSHOWUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F41F980)
#define RPG_GAMECORE_ACTIVITYRAIDALLEYPLACINGSHOWUI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F41F950)
#define RPG_GAMECORE_ACTIVITYRAIDALLEYPLACINGSHOWUI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F41F990)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRaidAlleyPlacingShowUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22178u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrderID = 0x18u;
    static constexpr ::std::size_t kField_IsSpecial = 0x1Cu;
    static constexpr ::std::size_t kField_OnExitUI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F41F980u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F41F950u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F41F990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidAlleyPlacingShowUI_TypeDefinitionIndex = 22178u;
#pragma pack(push, 1)
class ActivityRaidAlleyPlacingShowUI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 OrderID; // 0x18
    ::System::Boolean IsSpecial; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExitUI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F41F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDALLEYPLACINGSHOWUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDALLEYPLACINGSHOWUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidAlleyPlacingShowUI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F41F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRaidAlleyPlacingShowUI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDALLEYPLACINGSHOWUI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidAlleyPlacingShowUI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDALLEYPLACINGSHOWUI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidAlleyPlacingShowUI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F41F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRaidAlleyPlacingShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDALLEYPLACINGSHOWUI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidAlleyPlacingShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDALLEYPLACINGSHOWUI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidAlleyPlacingShowUI) == 0x28, "ActivityRaidAlleyPlacingShowUI size mismatch");
static_assert(offsetof(ActivityRaidAlleyPlacingShowUI, OrderID) == 0x18, "ActivityRaidAlleyPlacingShowUI.OrderID offset mismatch");
static_assert(offsetof(ActivityRaidAlleyPlacingShowUI, IsSpecial) == 0x1C, "ActivityRaidAlleyPlacingShowUI.IsSpecial offset mismatch");
static_assert(offsetof(ActivityRaidAlleyPlacingShowUI, OnExitUI) == 0x20, "ActivityRaidAlleyPlacingShowUI.OnExitUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
