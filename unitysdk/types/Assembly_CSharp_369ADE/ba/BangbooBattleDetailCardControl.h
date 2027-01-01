#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD588CF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD587480)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDCLICK_OFFSET UNITYSDK_OFFSET(0xD587500)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDNAME_OFFSET UNITYSDK_OFFSET(0xD587920)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDAVATAR_OFFSET UNITYSDK_OFFSET(0xD587BB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDSKILL_OFFSET UNITYSDK_OFFSET(0xD587E30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD588A70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDSTARLIST_OFFSET UNITYSDK_OFFSET(0xD5886B0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleDetailCardControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88192u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cardButton = 0x60u;
    static constexpr ::std::size_t kField__nameText = 0x68u;
    static constexpr ::std::size_t kField__imgAvatar = 0x70u;
    static constexpr ::std::size_t kField__skillRoot = 0x78u;
    static constexpr ::std::size_t kField__skillIcon = 0x80u;
    static constexpr ::std::size_t kField__skillDescText = 0x88u;
    static constexpr ::std::size_t kField__starState = 0x90u;
    static constexpr ::std::size_t kField__starList = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD588CF0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD587480u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindClick = 0xD587500u;
    static constexpr ::std::uintptr_t kRva_m_BindName = 0xD587920u;
    static constexpr ::std::uintptr_t kRva_m_BindAvatar = 0xD587BB0u;
    static constexpr ::std::uintptr_t kRva_m_BindSkill = 0xD587E30u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD588A70u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_BindStarList = 0xD5886B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleDetailCardControl_TypeDefinitionIndex = 88192u;
#pragma pack(push, 1)
class BangbooBattleDetailCardControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* _cardButton; // 0x60
    ::RPG::Client::LocalizedText* _nameText; // 0x68
    ::UnityEngine::UI::Image* _imgAvatar; // 0x70
    ::UnityEngine::Transform* _skillRoot; // 0x78
    ::UnityEngine::UI::Image* _skillIcon; // 0x80
    ::RPG::Client::LocalizedText* _skillDescText; // 0x88
    ::RPG::Client::UIStateCtrl* _starState; // 0x90
    ::RPG::Client::ListView* _starList; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD588CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD587480u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindClick { static constexpr ::std::uintptr_t rva = 0xD587500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindClick"; using Fn = Fn_m_BindClick; };
    ::System::Void m_BindClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindName = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindName { static constexpr ::std::uintptr_t rva = 0xD587920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindName"; using Fn = Fn_m_BindName; };
    ::System::Void m_BindName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindAvatar { static constexpr ::std::uintptr_t rva = 0xD587BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindAvatar"; using Fn = Fn_m_BindAvatar; };
    ::System::Void m_BindAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindSkill = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindSkill { static constexpr ::std::uintptr_t rva = 0xD587E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindSkill"; using Fn = Fn_m_BindSkill; };
    ::System::Void m_BindSkill(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD588A70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_BindStarList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindStarList { static constexpr ::std::uintptr_t rva = 0xD5886B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStarList"; using Fn = Fn_m_BindStarList; };
    ::System::Void m_BindStarList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDSTARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCARDCONTROL_BINDSTARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleDetailCardControl) == 0xA0, "BangbooBattleDetailCardControl size mismatch");
static_assert(offsetof(BangbooBattleDetailCardControl, _cardButton) == 0x60, "BangbooBattleDetailCardControl._cardButton offset mismatch");
static_assert(offsetof(BangbooBattleDetailCardControl, _nameText) == 0x68, "BangbooBattleDetailCardControl._nameText offset mismatch");
static_assert(offsetof(BangbooBattleDetailCardControl, _imgAvatar) == 0x70, "BangbooBattleDetailCardControl._imgAvatar offset mismatch");
static_assert(offsetof(BangbooBattleDetailCardControl, _skillRoot) == 0x78, "BangbooBattleDetailCardControl._skillRoot offset mismatch");
static_assert(offsetof(BangbooBattleDetailCardControl, _skillIcon) == 0x80, "BangbooBattleDetailCardControl._skillIcon offset mismatch");
static_assert(offsetof(BangbooBattleDetailCardControl, _skillDescText) == 0x88, "BangbooBattleDetailCardControl._skillDescText offset mismatch");
static_assert(offsetof(BangbooBattleDetailCardControl, _starState) == 0x90, "BangbooBattleDetailCardControl._starState offset mismatch");
static_assert(offsetof(BangbooBattleDetailCardControl, _starList) == 0x98, "BangbooBattleDetailCardControl._starList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
