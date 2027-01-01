#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D3CD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5D2670)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDRULES_OFFSET UNITYSDK_OFFSET(0xD5D26E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDENEMYSECTIONS_OFFSET UNITYSDK_OFFSET(0xD5D2DE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDBACKBUTTON_OFFSET UNITYSDK_OFFSET(0xD5D39E0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooLevelDetailDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88279u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__ruleRoot = 0x60u;
    static constexpr ::std::size_t kField__debuffRuleItem = 0x68u;
    static constexpr ::std::size_t kField__buffRuleItem = 0x70u;
    static constexpr ::std::size_t kField__enemyRoot = 0x78u;
    static constexpr ::std::size_t kField__normalEnemyList = 0x80u;
    static constexpr ::std::size_t kField__eliteEnemyList = 0x88u;
    static constexpr ::std::size_t kField__bossEnemyList = 0x90u;
    static constexpr ::std::size_t kField__enemyInfoControl = 0x98u;
    static constexpr ::std::size_t kField__backButton = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5D3CD0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5D2670u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindRules = 0xD5D26E0u;
    static constexpr ::std::uintptr_t kRva_m_BindEnemySections = 0xD5D2DE0u;
    static constexpr ::std::uintptr_t kRva_m_BindBackButton = 0xD5D39E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooLevelDetailDialogControl_TypeDefinitionIndex = 88279u;
#pragma pack(push, 1)
class BangbooLevelDetailDialogControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooLevelDetailDialogControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Transform* _ruleRoot; // 0x60
    ::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareLevelRuleItemControl* _debuffRuleItem; // 0x68
    ::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareLevelRuleItemControl* _buffRuleItem; // 0x70
    ::UnityEngine::Transform* _enemyRoot; // 0x78
    ::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl* _normalEnemyList; // 0x80
    ::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl* _eliteEnemyList; // 0x88
    ::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl* _bossEnemyList; // 0x90
    ::RPG::Client::ActivityBangboo::View::BangbooLevelEnemyInfoControl* _enemyInfoControl; // 0x98
    ::RPG::Client::AnimatorButton* _backButton; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5D3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5D2670u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindRules = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRules { static constexpr ::std::uintptr_t rva = 0xD5D26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRules"; using Fn = Fn_m_BindRules; };
    ::System::Void m_BindRules(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDRULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDRULES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindEnemySections = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindEnemySections { static constexpr ::std::uintptr_t rva = 0xD5D2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindEnemySections"; using Fn = Fn_m_BindEnemySections; };
    ::System::Void m_BindEnemySections(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDENEMYSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDENEMYSECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindBackButton = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindBackButton { static constexpr ::std::uintptr_t rva = 0xD5D39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindBackButton"; using Fn = Fn_m_BindBackButton; };
    ::System::Void m_BindBackButton(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDBACKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGCONTROL_BINDBACKBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooLevelDetailDialogControl) == 0xA8, "BangbooLevelDetailDialogControl size mismatch");
static_assert(offsetof(BangbooLevelDetailDialogControl, _ruleRoot) == 0x60, "BangbooLevelDetailDialogControl._ruleRoot offset mismatch");
static_assert(offsetof(BangbooLevelDetailDialogControl, _debuffRuleItem) == 0x68, "BangbooLevelDetailDialogControl._debuffRuleItem offset mismatch");
static_assert(offsetof(BangbooLevelDetailDialogControl, _buffRuleItem) == 0x70, "BangbooLevelDetailDialogControl._buffRuleItem offset mismatch");
static_assert(offsetof(BangbooLevelDetailDialogControl, _enemyRoot) == 0x78, "BangbooLevelDetailDialogControl._enemyRoot offset mismatch");
static_assert(offsetof(BangbooLevelDetailDialogControl, _normalEnemyList) == 0x80, "BangbooLevelDetailDialogControl._normalEnemyList offset mismatch");
static_assert(offsetof(BangbooLevelDetailDialogControl, _eliteEnemyList) == 0x88, "BangbooLevelDetailDialogControl._eliteEnemyList offset mismatch");
static_assert(offsetof(BangbooLevelDetailDialogControl, _bossEnemyList) == 0x90, "BangbooLevelDetailDialogControl._bossEnemyList offset mismatch");
static_assert(offsetof(BangbooLevelDetailDialogControl, _enemyInfoControl) == 0x98, "BangbooLevelDetailDialogControl._enemyInfoControl offset mismatch");
static_assert(offsetof(BangbooLevelDetailDialogControl, _backButton) == 0xA0, "BangbooLevelDetailDialogControl._backButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
