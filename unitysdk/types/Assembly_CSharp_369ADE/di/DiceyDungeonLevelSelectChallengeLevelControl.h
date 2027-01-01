#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5ACF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF59F50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF5A6D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_0_OFFSET UNITYSDK_OFFSET(0xDF5AD80)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_6_OFFSET UNITYSDK_OFFSET(0xDF5AE90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_1_OFFSET UNITYSDK_OFFSET(0xDF5AEA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_3_OFFSET UNITYSDK_OFFSET(0xDF5AF80)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_7_OFFSET UNITYSDK_OFFSET(0xDF5B020)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_4_OFFSET UNITYSDK_OFFSET(0xDF5B030)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelSelectChallengeLevelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86467u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x60u;
    static constexpr ::std::size_t kField_m_TypeStateCtrl = 0x68u;
    static constexpr ::std::size_t kField_m_StateTypeLongTail = 0x70u;
    static constexpr ::std::size_t kField_m_StateCtrl = 0x78u;
    static constexpr ::std::size_t kField_m_StateReady = 0x80u;
    static constexpr ::std::size_t kField_m_StateOngoing = 0x88u;
    static constexpr ::std::size_t kField_m_EnemyIcon = 0x90u;
    static constexpr ::std::size_t kField_m_StarStateCtrls = 0x98u;
    static constexpr ::std::size_t kField_m_StateStarActive = 0xA0u;
    static constexpr ::std::size_t kField_m_StateStarInactive = 0xA8u;
    static constexpr ::std::size_t kField_m_RedDotRoot = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF5ACF0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF59F50u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF5A6D0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_12_0 = 0xDF5AD80u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_12_6 = 0xDF5AE90u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_12_1 = 0xDF5AEA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_12_3 = 0xDF5AF80u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_12_7 = 0xDF5B020u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_12_4 = 0xDF5B030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelSelectChallengeLevelControl_TypeDefinitionIndex = 86467u;
#pragma pack(push, 1)
class DiceyDungeonLevelSelectChallengeLevelControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectChallengeLevelControl__u_u_c;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x60
    ::RPG::Client::UIStateCtrl* m_TypeStateCtrl; // 0x68
    ::System::String* m_StateTypeLongTail; // 0x70
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0x78
    ::System::String* m_StateReady; // 0x80
    ::System::String* m_StateOngoing; // 0x88
    ::UnityEngine::UI::Image* m_EnemyIcon; // 0x90
    ::Il2CppArray<::RPG::Client::UIStateCtrl*>* m_StarStateCtrls; // 0x98
    ::System::String* m_StateStarActive; // 0xA0
    ::System::String* m_StateStarInactive; // 0xA8
    ::UnityEngine::Transform* m_RedDotRoot; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF5ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF59F50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF5A6D0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_12_0 = ::Il2CppObject* (*)(void*, ::ACNFPCPBLPN*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xDF5AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__12_0"; using Fn = Fn_u_u_Populating_b_u_12_0; };
    ::Il2CppObject* u_u_Populating_b_u_12_0(::ACNFPCPBLPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ACNFPCPBLPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_12_6 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_12_6 { static constexpr ::std::uintptr_t rva = 0xDF5AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__12_6"; using Fn = Fn_u_u_Populating_b_u_12_6; };
    ::System::String* u_u_Populating_b_u_12_6(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_12_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xDF5AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__12_1"; using Fn = Fn_u_u_Populating_b_u_12_1; };
    ::System::Boolean u_u_Populating_b_u_12_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_12_3 = ::Il2CppObject* (*)(void*, ::ACNFPCPBLPN*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_12_3 { static constexpr ::std::uintptr_t rva = 0xDF5AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__12_3"; using Fn = Fn_u_u_Populating_b_u_12_3; };
    ::Il2CppObject* u_u_Populating_b_u_12_3(::ACNFPCPBLPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ACNFPCPBLPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_12_7 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_12_7 { static constexpr ::std::uintptr_t rva = 0xDF5B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__12_7"; using Fn = Fn_u_u_Populating_b_u_12_7; };
    ::System::String* u_u_Populating_b_u_12_7(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_12_4 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_12_4 { static constexpr ::std::uintptr_t rva = 0xDF5B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__12_4"; using Fn = Fn_u_u_Populating_b_u_12_4; };
    ::System::Boolean u_u_Populating_b_u_12_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_POPULATING_B_12_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelSelectChallengeLevelControl) == 0xB8, "DiceyDungeonLevelSelectChallengeLevelControl size mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_BtnRoot) == 0x60, "DiceyDungeonLevelSelectChallengeLevelControl.m_BtnRoot offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_TypeStateCtrl) == 0x68, "DiceyDungeonLevelSelectChallengeLevelControl.m_TypeStateCtrl offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_StateTypeLongTail) == 0x70, "DiceyDungeonLevelSelectChallengeLevelControl.m_StateTypeLongTail offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_StateCtrl) == 0x78, "DiceyDungeonLevelSelectChallengeLevelControl.m_StateCtrl offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_StateReady) == 0x80, "DiceyDungeonLevelSelectChallengeLevelControl.m_StateReady offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_StateOngoing) == 0x88, "DiceyDungeonLevelSelectChallengeLevelControl.m_StateOngoing offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_EnemyIcon) == 0x90, "DiceyDungeonLevelSelectChallengeLevelControl.m_EnemyIcon offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_StarStateCtrls) == 0x98, "DiceyDungeonLevelSelectChallengeLevelControl.m_StarStateCtrls offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_StateStarActive) == 0xA0, "DiceyDungeonLevelSelectChallengeLevelControl.m_StateStarActive offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_StateStarInactive) == 0xA8, "DiceyDungeonLevelSelectChallengeLevelControl.m_StateStarInactive offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl, m_RedDotRoot) == 0xB0, "DiceyDungeonLevelSelectChallengeLevelControl.m_RedDotRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
