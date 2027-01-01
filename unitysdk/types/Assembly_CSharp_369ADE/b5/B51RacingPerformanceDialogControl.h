#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B5A50)
#define RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9B5750)
#define RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9B57D0)
#define RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_REFRESHTEAMICON_OFFSET UNITYSDK_OFFSET(0xD9B5870)
#define RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_GETCONFIGREPO_OFFSET UNITYSDK_OFFSET(0xD9B5990)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingPerformanceDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87405u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamIcon = 0x40u;
    static constexpr ::std::size_t kField_m_ConfigRepo = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B5A50u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9B5750u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9B57D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTeamIcon = 0xD9B5870u;
    static constexpr ::std::uintptr_t kRva_m_GetConfigRepo = 0xD9B5990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingPerformanceDialogControl_TypeDefinitionIndex = 87405u;
#pragma pack(push, 1)
class B51RacingPerformanceDialogControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Image* m_TeamIcon; // 0x40
    ::BDHINPLKOPK* m_ConfigRepo; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9B5750u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9B57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTeamIcon = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingPerformanceDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshTeamIcon { static constexpr ::std::uintptr_t rva = 0xD9B5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTeamIcon"; using Fn = Fn_m_RefreshTeamIcon; };
    ::System::Void m_RefreshTeamIcon(::RPG::Client::B51Racing::B51RacingPerformanceDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_REFRESHTEAMICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingPerformanceDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_REFRESHTEAMICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetConfigRepo = ::BDHINPLKOPK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetConfigRepo { static constexpr ::std::uintptr_t rva = 0xD9B5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfigRepo"; using Fn = Fn_m_GetConfigRepo; };
    ::BDHINPLKOPK* m_GetConfigRepo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_GETCONFIGREPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDHINPLKOPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPERFORMANCEDIALOGCONTROL_GETCONFIGREPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingPerformanceDialogControl) == 0x50, "B51RacingPerformanceDialogControl size mismatch");
static_assert(offsetof(B51RacingPerformanceDialogControl, m_TeamIcon) == 0x40, "B51RacingPerformanceDialogControl.m_TeamIcon offset mismatch");
static_assert(offsetof(B51RacingPerformanceDialogControl, m_ConfigRepo) == 0x48, "B51RacingPerformanceDialogControl.m_ConfigRepo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
