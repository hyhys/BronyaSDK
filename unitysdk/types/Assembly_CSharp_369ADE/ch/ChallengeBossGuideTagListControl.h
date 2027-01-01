#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD9720)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_GET_MONSTERGUIDE_OFFSET UNITYSDK_OFFSET(0xDBD8CB0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_SET_MONSTERGUIDE_OFFSET UNITYSDK_OFFSET(0xDBD8CF0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDBD8D90)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_CKBDFHJBOLA_OFFSET UNITYSDK_OFFSET(0xDBD9010)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_MPEBHMLOMGD_OFFSET UNITYSDK_OFFSET(0xDBD9110)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_KAMGGJKLALN_OFFSET UNITYSDK_OFFSET(0xDBD9500)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_NODBBGNBNAJ_OFFSET UNITYSDK_OFFSET(0xDBD90A0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_REFRESH_B_11_0_OFFSET UNITYSDK_OFFSET(0xDBD9730)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_REFRESH_B_11_1_OFFSET UNITYSDK_OFFSET(0xDBD9740)

namespace RPG::Client::Challenge::Boss {
namespace offsets {
struct ChallengeBossGuideTagListControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87095u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemList = 0x18u;
    static constexpr ::std::size_t kField_m_NodePlaceHolder = 0x20u;
    static constexpr ::std::size_t kField_m_NodePopup = 0x28u;
    static constexpr ::std::size_t kField_m_NodeTagList = 0x30u;
    static constexpr ::std::size_t kField_m_FocusChangeDetect = 0x38u;
    static constexpr ::std::size_t kField_m_BtnDetail = 0x40u;
    static constexpr ::std::size_t kField_IMNGOFFJLON = 0x48u;
    static constexpr ::std::size_t kField_NNDOBIMOFEO = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD9720u;
    static constexpr ::std::uintptr_t kRva_get_MonsterGuide = 0xDBD8CB0u;
    static constexpr ::std::uintptr_t kRva_set_MonsterGuide = 0xDBD8CF0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDBD8D90u;
    static constexpr ::std::uintptr_t kRva_CKBDFHJBOLA = 0xDBD9010u;
    static constexpr ::std::uintptr_t kRva_MPEBHMLOMGD = 0xDBD9110u;
    static constexpr ::std::uintptr_t kRva_KAMGGJKLALN = 0xDBD9500u;
    static constexpr ::std::uintptr_t kRva_NODBBGNBNAJ = 0xDBD90A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_11_0 = 0xDBD9730u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_11_1 = 0xDBD9740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossGuideTagListControl_TypeDefinitionIndex = 87095u;
#pragma pack(push, 1)
class ChallengeBossGuideTagListControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::Challenge::Boss::ChallengeBossGuideTagListControl__u_u_c_u_DisplayClass13_0;
    ::RPG::Client::StaticListView* m_ItemList; // 0x18
    ::UnityEngine::RectTransform* m_NodePlaceHolder; // 0x20
    ::UnityEngine::RectTransform* m_NodePopup; // 0x28
    ::UnityEngine::RectTransform* m_NodeTagList; // 0x30
    ::RPG::Client::Challenge::ChallengeFocusChangeDetectControl* m_FocusChangeDetect; // 0x38
    ::RPG::Client::AnimatorButton* m_BtnDetail; // 0x40
    ::RPG::Client::MonsterGuideData* IMNGOFFJLON; // 0x48
    ::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>* NNDOBIMOFEO; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterGuide = ::RPG::Client::MonsterGuideData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterGuide { static constexpr ::std::uintptr_t rva = 0xDBD8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterGuide"; using Fn = Fn_get_MonsterGuide; };
    ::RPG::Client::MonsterGuideData* get_MonsterGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_GET_MONSTERGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterGuideData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_GET_MONSTERGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterGuide = ::System::Void (*)(void*, ::RPG::Client::MonsterGuideData*, const ::MethodInfo*);
    struct Hook_set_MonsterGuide { static constexpr ::std::uintptr_t rva = 0xDBD8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterGuide"; using Fn = Fn_set_MonsterGuide; };
    ::System::Void set_MonsterGuide(::RPG::Client::MonsterGuideData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_SET_MONSTERGUIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterGuideData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_SET_MONSTERGUIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDBD8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKBDFHJBOLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKBDFHJBOLA { static constexpr ::std::uintptr_t rva = 0xDBD9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBDFHJBOLA"; using Fn = Fn_CKBDFHJBOLA; };
    ::System::Void CKBDFHJBOLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_CKBDFHJBOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_CKBDFHJBOLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPEBHMLOMGD = ::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPEBHMLOMGD { static constexpr ::std::uintptr_t rva = 0xDBD9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPEBHMLOMGD"; using Fn = Fn_MPEBHMLOMGD; };
    ::RPG::Client::StaticListViewItem* MPEBHMLOMGD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_MPEBHMLOMGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_MPEBHMLOMGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAMGGJKLALN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KAMGGJKLALN { static constexpr ::std::uintptr_t rva = 0xDBD9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAMGGJKLALN"; using Fn = Fn_KAMGGJKLALN; };
    ::System::Void KAMGGJKLALN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_KAMGGJKLALN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_KAMGGJKLALN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NODBBGNBNAJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NODBBGNBNAJ { static constexpr ::std::uintptr_t rva = 0xDBD90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODBBGNBNAJ"; using Fn = Fn_NODBBGNBNAJ; };
    ::System::Void NODBBGNBNAJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_NODBBGNBNAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_NODBBGNBNAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_11_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xDBD9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__11_0"; using Fn = Fn_u_u_Refresh_b_u_11_0; };
    ::System::Void u_u_Refresh_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_REFRESH_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_REFRESH_B_11_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_11_1 = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0xDBD9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__11_1"; using Fn = Fn_u_u_Refresh_b_u_11_1; };
    ::RPG::Client::StaticListViewItem* u_u_Refresh_b_u_11_1(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_REFRESH_B_11_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_REFRESH_B_11_1_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossGuideTagListControl) == 0x58, "ChallengeBossGuideTagListControl size mismatch");
static_assert(offsetof(ChallengeBossGuideTagListControl, m_ItemList) == 0x18, "ChallengeBossGuideTagListControl.m_ItemList offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagListControl, m_NodePlaceHolder) == 0x20, "ChallengeBossGuideTagListControl.m_NodePlaceHolder offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagListControl, m_NodePopup) == 0x28, "ChallengeBossGuideTagListControl.m_NodePopup offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagListControl, m_NodeTagList) == 0x30, "ChallengeBossGuideTagListControl.m_NodeTagList offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagListControl, m_FocusChangeDetect) == 0x38, "ChallengeBossGuideTagListControl.m_FocusChangeDetect offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagListControl, m_BtnDetail) == 0x40, "ChallengeBossGuideTagListControl.m_BtnDetail offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagListControl, IMNGOFFJLON) == 0x48, "ChallengeBossGuideTagListControl.IMNGOFFJLON offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagListControl, NNDOBIMOFEO) == 0x50, "ChallengeBossGuideTagListControl.NNDOBIMOFEO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Boss
