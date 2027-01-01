#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD9CB670)
#define RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9CB0F0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9C1390)
#define RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9CB620)
#define RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_SHOULDSHOWSCORE_OFFSET UNITYSDK_OFFSET(0xD9CB5A0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_GETRANKSTATENAME_OFFSET UNITYSDK_OFFSET(0xD9CB420)
#define RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_GETPLAYERSTATENAME_OFFSET UNITYSDK_OFFSET(0xD9CB500)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingResultRankItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87403u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_PlayerStateCtrl = 0x48u;
    static constexpr ::std::size_t kField_m_InfoStateCtrl = 0x50u;
    static constexpr ::std::size_t kField_m_RankText = 0x58u;
    static constexpr ::std::size_t kField_m_PlayerRankText = 0x60u;
    static constexpr ::std::size_t kField_m_RankFrame = 0x68u;
    static constexpr ::std::size_t kField_m_RankIconPanel = 0x70u;
    static constexpr ::std::size_t kField_m_PlayerNameText = 0x78u;
    static constexpr ::std::size_t kField_m_TimeText = 0x80u;
    static constexpr ::std::size_t kField_m_NewRecordPanel = 0x88u;
    static constexpr ::std::size_t kField_m_ScoreText = 0x90u;
    static constexpr ::std::size_t kField_m_ScorePanel = 0x98u;
    static constexpr ::std::size_t kField_m_LineNode = 0xA0u;
    static constexpr ::std::size_t kField_m_TeamIconImage = 0xA8u;
    static constexpr ::std::size_t kField_m_PlayerTagText = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9CB670u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9CB0F0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9C1390u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9CB620u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_ShouldShowScore = 0xD9CB5A0u;
    static constexpr ::std::uintptr_t kRva_m_GetRankStateName = 0xD9CB420u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerStateName = 0xD9CB500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingResultRankItem_TypeDefinitionIndex = 87403u;
#pragma pack(push, 1)
class MonoB51RacingResultRankItem : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_RankStateCtrl; // 0x40
    ::RPG::Client::UIStateCtrl* m_PlayerStateCtrl; // 0x48
    ::RPG::Client::UIStateCtrl* m_InfoStateCtrl; // 0x50
    ::RPG::Client::LocalizedText* m_RankText; // 0x58
    ::RPG::Client::LocalizedText* m_PlayerRankText; // 0x60
    ::UnityEngine::Transform* m_RankFrame; // 0x68
    ::UnityEngine::Transform* m_RankIconPanel; // 0x70
    ::RPG::Client::LocalizedText* m_PlayerNameText; // 0x78
    ::RPG::Client::LocalizedText* m_TimeText; // 0x80
    ::UnityEngine::Transform* m_NewRecordPanel; // 0x88
    ::RPG::Client::LocalizedText* m_ScoreText; // 0x90
    ::UnityEngine::Transform* m_ScorePanel; // 0x98
    ::UnityEngine::Transform* m_LineNode; // 0xA0
    ::UnityEngine::UI::Image* m_TeamIconImage; // 0xA8
    ::RPG::Client::LocalizedText* m_PlayerTagText; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9CB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9CB0F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9C1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9CB620u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_ShouldShowScore = ::System::Boolean (*)(void*, ::LGKNPHGNNDI*, const ::MethodInfo*);
    struct Hook_m_ShouldShowScore { static constexpr ::std::uintptr_t rva = 0xD9CB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldShowScore"; using Fn = Fn_m_ShouldShowScore; };
    ::System::Boolean m_ShouldShowScore(::LGKNPHGNNDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_SHOULDSHOWSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LGKNPHGNNDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_SHOULDSHOWSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRankStateName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetRankStateName { static constexpr ::std::uintptr_t rva = 0xD9CB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRankStateName"; using Fn = Fn_m_GetRankStateName; };
    ::System::String* m_GetRankStateName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_GETRANKSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_GETRANKSTATENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPlayerStateName = ::System::String* (*)(::LGKNPHGNNDI*, const ::MethodInfo*);
    struct Hook_m_GetPlayerStateName { static constexpr ::std::uintptr_t rva = 0xD9CB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerStateName"; using Fn = Fn_m_GetPlayerStateName; };
    static ::System::String* m_GetPlayerStateName(::LGKNPHGNNDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_GETPLAYERSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::LGKNPHGNNDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGRESULTRANKITEM_GETPLAYERSTATENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingResultRankItem) == 0xB8, "MonoB51RacingResultRankItem size mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_RankStateCtrl) == 0x40, "MonoB51RacingResultRankItem.m_RankStateCtrl offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_PlayerStateCtrl) == 0x48, "MonoB51RacingResultRankItem.m_PlayerStateCtrl offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_InfoStateCtrl) == 0x50, "MonoB51RacingResultRankItem.m_InfoStateCtrl offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_RankText) == 0x58, "MonoB51RacingResultRankItem.m_RankText offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_PlayerRankText) == 0x60, "MonoB51RacingResultRankItem.m_PlayerRankText offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_RankFrame) == 0x68, "MonoB51RacingResultRankItem.m_RankFrame offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_RankIconPanel) == 0x70, "MonoB51RacingResultRankItem.m_RankIconPanel offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_PlayerNameText) == 0x78, "MonoB51RacingResultRankItem.m_PlayerNameText offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_TimeText) == 0x80, "MonoB51RacingResultRankItem.m_TimeText offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_NewRecordPanel) == 0x88, "MonoB51RacingResultRankItem.m_NewRecordPanel offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_ScoreText) == 0x90, "MonoB51RacingResultRankItem.m_ScoreText offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_ScorePanel) == 0x98, "MonoB51RacingResultRankItem.m_ScorePanel offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_LineNode) == 0xA0, "MonoB51RacingResultRankItem.m_LineNode offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_TeamIconImage) == 0xA8, "MonoB51RacingResultRankItem.m_TeamIconImage offset mismatch");
static_assert(offsetof(MonoB51RacingResultRankItem, m_PlayerTagText) == 0xB0, "MonoB51RacingResultRankItem.m_PlayerTagText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
