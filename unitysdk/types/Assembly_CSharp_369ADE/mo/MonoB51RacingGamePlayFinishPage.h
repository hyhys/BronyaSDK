#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9BAD30)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9BA930)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9BA9D0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_ONFADEINFINISHED_OFFSET UNITYSDK_OFFSET(0xD9BAB70)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_GETMATCHFLOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD9BAC90)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingGamePlayFinishPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87323u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TitleText = 0x40u;
    static constexpr ::std::size_t kField_m_RankText = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9BAD30u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9BA930u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9BA9D0u;
    static constexpr ::std::uintptr_t kRva_OnFadeInFinished = 0xD9BAB70u;
    static constexpr ::std::uintptr_t kRva_m_GetMatchFlowService = 0xD9BAC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingGamePlayFinishPage_TypeDefinitionIndex = 87323u;
#pragma pack(push, 1)
class MonoB51RacingGamePlayFinishPage : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::LocalizedText* m_TitleText; // 0x40
    ::RPG::Client::LocalizedText* m_RankText; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9BAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9BA930u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9BA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFadeInFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFadeInFinished { static constexpr ::std::uintptr_t rva = 0xD9BAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFadeInFinished"; using Fn = Fn_OnFadeInFinished; };
    ::System::Void OnFadeInFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_ONFADEINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_ONFADEINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMatchFlowService = ::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMatchFlowService { static constexpr ::std::uintptr_t rva = 0xD9BAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMatchFlowService"; using Fn = Fn_m_GetMatchFlowService; };
    ::CFEFOGNGCMH* m_GetMatchFlowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_GETMATCHFLOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYFINISHPAGE_GETMATCHFLOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingGamePlayFinishPage) == 0x50, "MonoB51RacingGamePlayFinishPage size mismatch");
static_assert(offsetof(MonoB51RacingGamePlayFinishPage, m_TitleText) == 0x40, "MonoB51RacingGamePlayFinishPage.m_TitleText offset mismatch");
static_assert(offsetof(MonoB51RacingGamePlayFinishPage, m_RankText) == 0x48, "MonoB51RacingGamePlayFinishPage.m_RankText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
