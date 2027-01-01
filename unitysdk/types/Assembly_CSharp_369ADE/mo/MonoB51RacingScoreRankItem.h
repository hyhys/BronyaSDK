#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD9CBC70)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9CB6A0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9CB7D0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_PLAYPLAYERFADEINANIMATION_OFFSET UNITYSDK_OFFSET(0xD9CBBD0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_GETRANKSTATENAME_OFFSET UNITYSDK_OFFSET(0xD9CBB50)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingScoreRankItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87430u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_PlayerStateCtrl = 0x48u;
    static constexpr ::std::size_t kField_m_RankText = 0x50u;
    static constexpr ::std::size_t kField_m_NameText = 0x58u;
    static constexpr ::std::size_t kField_m_ScoreText = 0x60u;
    static constexpr ::std::size_t kField_m_Animation = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9CBC70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9CB6A0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9CB7D0u;
    static constexpr ::std::uintptr_t kRva_PlayPlayerFadeInAnimation = 0xD9CBBD0u;
    static constexpr ::std::uintptr_t kRva_m_GetRankStateName = 0xD9CBB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingScoreRankItem_TypeDefinitionIndex = 87430u;
#pragma pack(push, 1)
class MonoB51RacingScoreRankItem : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_RankStateCtrl; // 0x40
    ::RPG::Client::UIStateCtrl* m_PlayerStateCtrl; // 0x48
    ::RPG::Client::LocalizedText* m_RankText; // 0x50
    ::RPG::Client::LocalizedText* m_NameText; // 0x58
    ::RPG::Client::LocalizedText* m_ScoreText; // 0x60
    ::UnityEngine::Animation* m_Animation; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9CBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9CB6A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9CB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayPlayerFadeInAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayPlayerFadeInAnimation { static constexpr ::std::uintptr_t rva = 0xD9CBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPlayerFadeInAnimation"; using Fn = Fn_PlayPlayerFadeInAnimation; };
    ::System::Void PlayPlayerFadeInAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_PLAYPLAYERFADEINANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_PLAYPLAYERFADEINANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRankStateName = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetRankStateName { static constexpr ::std::uintptr_t rva = 0xD9CBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRankStateName"; using Fn = Fn_m_GetRankStateName; };
    static ::System::String* m_GetRankStateName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_GETRANKSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSCORERANKITEM_GETRANKSTATENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingScoreRankItem) == 0x70, "MonoB51RacingScoreRankItem size mismatch");
static_assert(offsetof(MonoB51RacingScoreRankItem, m_RankStateCtrl) == 0x40, "MonoB51RacingScoreRankItem.m_RankStateCtrl offset mismatch");
static_assert(offsetof(MonoB51RacingScoreRankItem, m_PlayerStateCtrl) == 0x48, "MonoB51RacingScoreRankItem.m_PlayerStateCtrl offset mismatch");
static_assert(offsetof(MonoB51RacingScoreRankItem, m_RankText) == 0x50, "MonoB51RacingScoreRankItem.m_RankText offset mismatch");
static_assert(offsetof(MonoB51RacingScoreRankItem, m_NameText) == 0x58, "MonoB51RacingScoreRankItem.m_NameText offset mismatch");
static_assert(offsetof(MonoB51RacingScoreRankItem, m_ScoreText) == 0x60, "MonoB51RacingScoreRankItem.m_ScoreText offset mismatch");
static_assert(offsetof(MonoB51RacingScoreRankItem, m_Animation) == 0x68, "MonoB51RacingScoreRankItem.m_Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
