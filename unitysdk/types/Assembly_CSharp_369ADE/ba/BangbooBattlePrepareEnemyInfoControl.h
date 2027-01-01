#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5A4F30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5A4550)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_BINDPANELVISIBILITY_OFFSET UNITYSDK_OFFSET(0xD5A45B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_BINDENEMYIDENTITY_OFFSET UNITYSDK_OFFSET(0xD5A4830)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattlePrepareEnemyInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88218u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nameText = 0x60u;
    static constexpr ::std::size_t kField__descriptionText = 0x68u;
    static constexpr ::std::size_t kField__enemyIcon = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5A4F30u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5A4550u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindPanelVisibility = 0xD5A45B0u;
    static constexpr ::std::uintptr_t kRva_m_BindEnemyIdentity = 0xD5A4830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattlePrepareEnemyInfoControl_TypeDefinitionIndex = 88218u;
#pragma pack(push, 1)
class BangbooBattlePrepareEnemyInfoControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareEnemyInfoControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::LocalizedText* _nameText; // 0x60
    ::RPG::Client::LocalizedText* _descriptionText; // 0x68
    ::UnityEngine::UI::Image* _enemyIcon; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5A4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5A4550u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindPanelVisibility = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPanelVisibility { static constexpr ::std::uintptr_t rva = 0xD5A45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPanelVisibility"; using Fn = Fn_m_BindPanelVisibility; };
    ::System::Void m_BindPanelVisibility(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_BINDPANELVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_BINDPANELVISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindEnemyIdentity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindEnemyIdentity { static constexpr ::std::uintptr_t rva = 0xD5A4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindEnemyIdentity"; using Fn = Fn_m_BindEnemyIdentity; };
    ::System::Void m_BindEnemyIdentity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_BINDENEMYIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_BINDENEMYIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattlePrepareEnemyInfoControl) == 0x78, "BangbooBattlePrepareEnemyInfoControl size mismatch");
static_assert(offsetof(BangbooBattlePrepareEnemyInfoControl, _nameText) == 0x60, "BangbooBattlePrepareEnemyInfoControl._nameText offset mismatch");
static_assert(offsetof(BangbooBattlePrepareEnemyInfoControl, _descriptionText) == 0x68, "BangbooBattlePrepareEnemyInfoControl._descriptionText offset mismatch");
static_assert(offsetof(BangbooBattlePrepareEnemyInfoControl, _enemyIcon) == 0x70, "BangbooBattlePrepareEnemyInfoControl._enemyIcon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
