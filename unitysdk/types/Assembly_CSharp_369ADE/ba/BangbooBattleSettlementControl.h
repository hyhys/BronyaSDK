#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AFE70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5AD8A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDROOTSTATE_OFFSET UNITYSDK_OFFSET(0xD5AD920)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDROUND_OFFSET UNITYSDK_OFFSET(0xD5ADBA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDLISTS_OFFSET UNITYSDK_OFFSET(0xD5AE060)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDFAILURETIPS_OFFSET UNITYSDK_OFFSET(0xD5AE500)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDBUTTONS_OFFSET UNITYSDK_OFFSET(0xD5AECF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5AFA20)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleSettlementControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88228u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rootState = 0x60u;
    static constexpr ::std::size_t kField__titleText = 0x68u;
    static constexpr ::std::size_t kField__roundNumText = 0x70u;
    static constexpr ::std::size_t kField__newRecordMark = 0x78u;
    static constexpr ::std::size_t kField__statisticList = 0x80u;
    static constexpr ::std::size_t kField__rewardList = 0x88u;
    static constexpr ::std::size_t kField__rewardDetailGamepadButton = 0x90u;
    static constexpr ::std::size_t kField__failureTipRoot = 0x98u;
    static constexpr ::std::size_t kField__failureTipPrimaryText = 0xA0u;
    static constexpr ::std::size_t kField__failureTipSecondaryText = 0xA8u;
    static constexpr ::std::size_t kField__exitButton = 0xB0u;
    static constexpr ::std::size_t kField__exitButtonText = 0xB8u;
    static constexpr ::std::size_t kField__restartButton = 0xC0u;
    static constexpr ::std::size_t kField__restartButtonText = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5AFE70u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5AD8A0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindRootState = 0xD5AD920u;
    static constexpr ::std::uintptr_t kRva_m_BindRound = 0xD5ADBA0u;
    static constexpr ::std::uintptr_t kRva_m_BindLists = 0xD5AE060u;
    static constexpr ::std::uintptr_t kRva_m_BindFailureTips = 0xD5AE500u;
    static constexpr ::std::uintptr_t kRva_m_BindButtons = 0xD5AECF0u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5AFA20u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleSettlementControl_TypeDefinitionIndex = 88228u;
#pragma pack(push, 1)
class BangbooBattleSettlementControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleSettlementControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* _rootState; // 0x60
    ::RPG::Client::LocalizedText* _titleText; // 0x68
    ::RPG::Client::LocalizedText* _roundNumText; // 0x70
    ::UnityEngine::Transform* _newRecordMark; // 0x78
    ::RPG::Client::ListView* _statisticList; // 0x80
    ::RPG::Client::ListView* _rewardList; // 0x88
    ::RPG::Client::AnimatorButton* _rewardDetailGamepadButton; // 0x90
    ::UnityEngine::Transform* _failureTipRoot; // 0x98
    ::RPG::Client::LocalizedText* _failureTipPrimaryText; // 0xA0
    ::RPG::Client::LocalizedText* _failureTipSecondaryText; // 0xA8
    ::RPG::Client::AnimatorButton* _exitButton; // 0xB0
    ::RPG::Client::LocalizedText* _exitButtonText; // 0xB8
    ::RPG::Client::AnimatorButton* _restartButton; // 0xC0
    ::RPG::Client::LocalizedText* _restartButtonText; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5AFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5AD8A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindRootState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRootState { static constexpr ::std::uintptr_t rva = 0xD5AD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRootState"; using Fn = Fn_m_BindRootState; };
    ::System::Void m_BindRootState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDROOTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDROOTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindRound = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRound { static constexpr ::std::uintptr_t rva = 0xD5ADBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRound"; using Fn = Fn_m_BindRound; };
    ::System::Void m_BindRound(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindLists = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindLists { static constexpr ::std::uintptr_t rva = 0xD5AE060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindLists"; using Fn = Fn_m_BindLists; };
    ::System::Void m_BindLists(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDLISTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDLISTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindFailureTips = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindFailureTips { static constexpr ::std::uintptr_t rva = 0xD5AE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindFailureTips"; using Fn = Fn_m_BindFailureTips; };
    ::System::Void m_BindFailureTips(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDFAILURETIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDFAILURETIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindButtons = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindButtons { static constexpr ::std::uintptr_t rva = 0xD5AECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindButtons"; using Fn = Fn_m_BindButtons; };
    ::System::Void m_BindButtons(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_BINDBUTTONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5AFA20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleSettlementControl) == 0xD0, "BangbooBattleSettlementControl size mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _rootState) == 0x60, "BangbooBattleSettlementControl._rootState offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _titleText) == 0x68, "BangbooBattleSettlementControl._titleText offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _roundNumText) == 0x70, "BangbooBattleSettlementControl._roundNumText offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _newRecordMark) == 0x78, "BangbooBattleSettlementControl._newRecordMark offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _statisticList) == 0x80, "BangbooBattleSettlementControl._statisticList offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _rewardList) == 0x88, "BangbooBattleSettlementControl._rewardList offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _rewardDetailGamepadButton) == 0x90, "BangbooBattleSettlementControl._rewardDetailGamepadButton offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _failureTipRoot) == 0x98, "BangbooBattleSettlementControl._failureTipRoot offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _failureTipPrimaryText) == 0xA0, "BangbooBattleSettlementControl._failureTipPrimaryText offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _failureTipSecondaryText) == 0xA8, "BangbooBattleSettlementControl._failureTipSecondaryText offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _exitButton) == 0xB0, "BangbooBattleSettlementControl._exitButton offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _exitButtonText) == 0xB8, "BangbooBattleSettlementControl._exitButtonText offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _restartButton) == 0xC0, "BangbooBattleSettlementControl._restartButton offset mismatch");
static_assert(offsetof(BangbooBattleSettlementControl, _restartButtonText) == 0xC8, "BangbooBattleSettlementControl._restartButtonText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
