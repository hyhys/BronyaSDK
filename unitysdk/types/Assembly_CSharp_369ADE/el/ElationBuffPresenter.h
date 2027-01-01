#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELATIONBUFFPRESENTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D74F0)
#define RPG_CLIENT_ELATIONBUFFPRESENTER_CREAT_OFFSET UNITYSDK_OFFSET(0xE0D7420)
#define RPG_CLIENT_ELATIONBUFFPRESENTER_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE0D7550)
#define RPG_CLIENT_ELATIONBUFFPRESENTER_REFRESHICONPREFAB_OFFSET UNITYSDK_OFFSET(0xE0D7B00)
#define RPG_CLIENT_ELATIONBUFFPRESENTER_MERGEBUFFDATABYLIFE_OFFSET UNITYSDK_OFFSET(0xE0D7C70)
#define RPG_CLIENT_ELATIONBUFFPRESENTER_ONOPENOVERVIEWCLICK_OFFSET UNITYSDK_OFFSET(0xE0D8390)
#define RPG_CLIENT_ELATIONBUFFPRESENTER_ONCLOSEOVERVIEWCLICK_OFFSET UNITYSDK_OFFSET(0xE0D8410)

namespace RPG::Client {
namespace offsets {
struct ElationBuffPresenter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74384u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextTitle = 0x10u;
    static constexpr ::std::size_t kField_m_OpenOverviewBtn = 0x18u;
    static constexpr ::std::size_t kField_m_NodeMax = 0x20u;
    static constexpr ::std::size_t kField_m_TotalNihiluxDescText = 0x28u;
    static constexpr ::std::size_t kField_m_TotalDescText = 0x30u;
    static constexpr ::std::size_t kField_m_CloseOverviewBtn = 0x38u;
    static constexpr ::std::size_t kField_m_ElationBuffList = 0x40u;
    static constexpr ::std::size_t kField_m_IconRoot = 0x48u;
    static constexpr ::std::size_t kField_m_NodeDesc = 0x50u;
    static constexpr ::std::size_t kField_m_PrefabLoadMeta = 0x58u;
    static constexpr ::std::size_t kField_m_TotalPointText = 0x60u;
    static constexpr ::std::size_t kField_m_LineBottom = 0x68u;
    static constexpr ::std::size_t kField_m_NodeMaxHint = 0x70u;
    static constexpr ::std::size_t kField_m_IconPrefabIndex = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D74F0u;
    static constexpr ::std::uintptr_t kRva_Creat = 0xE0D7420u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xE0D7550u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIconPrefab = 0xE0D7B00u;
    static constexpr ::std::uintptr_t kRva_m_MergeBuffDataByLife = 0xE0D7C70u;
    static constexpr ::std::uintptr_t kRva_OnOpenOverviewClick = 0xE0D8390u;
    static constexpr ::std::uintptr_t kRva_OnCloseOverviewClick = 0xE0D8410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElationBuffPresenter_TypeDefinitionIndex = 74384u;
#pragma pack(push, 1)
class ElationBuffPresenter : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ElationBuffPresenter__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::ElationBuffPresenter__u_u_c_u_DisplayClass16_0;
    ::UnityEngine::UI::Text* m_TextTitle; // 0x10
    ::UnityEngine::UI::Button* m_OpenOverviewBtn; // 0x18
    ::UnityEngine::Transform* m_NodeMax; // 0x20
    ::UnityEngine::UI::Text* m_TotalNihiluxDescText; // 0x28
    ::UnityEngine::UI::Text* m_TotalDescText; // 0x30
    ::UnityEngine::UI::Button* m_CloseOverviewBtn; // 0x38
    ::Il2CppObject* m_ElationBuffList; // 0x40
    ::UnityEngine::GameObject* m_IconRoot; // 0x48
    ::UnityEngine::Transform* m_NodeDesc; // 0x50
    ::RPG::Client::PrefabLoadMeta* m_PrefabLoadMeta; // 0x58
    ::UnityEngine::UI::Text* m_TotalPointText; // 0x60
    ::UnityEngine::Transform* m_LineBottom; // 0x68
    ::UnityEngine::Transform* m_NodeMaxHint; // 0x70
    ::std::uint8_t m_IconPrefabIndex[0x8]; // 0x78 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ElationBuffPresenterUIParam*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ElationBuffPresenterUIParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBUFFPRESENTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElationBuffPresenterUIParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBUFFPRESENTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Creat = ::RPG::Client::ElationBuffPresenter* (*)(::RPG::Client::ElationBuffPresenterUIParam*, const ::MethodInfo*);
    struct Hook_Creat { static constexpr ::std::uintptr_t rva = 0xE0D7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Creat"; using Fn = Fn_Creat; };
    static ::RPG::Client::ElationBuffPresenter* Creat(::RPG::Client::ElationBuffPresenterUIParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBUFFPRESENTER_CREAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElationBuffPresenter* (*)(::RPG::Client::ElationBuffPresenterUIParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBUFFPRESENTER_CREAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, ::RPG::Client::ElationBattleBuffGroupViewData*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xE0D7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(::RPG::Client::ElationBattleBuffGroupViewData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBUFFPRESENTER_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElationBattleBuffGroupViewData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBUFFPRESENTER_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshIconPrefab = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshIconPrefab { static constexpr ::std::uintptr_t rva = 0xE0D7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIconPrefab"; using Fn = Fn_m_RefreshIconPrefab; };
    ::System::Void m_RefreshIconPrefab(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBUFFPRESENTER_REFRESHICONPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBUFFPRESENTER_REFRESHICONPREFAB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_MergeBuffDataByLife = ::Il2CppList<::DEKIPIJNJBJ*>* (*)(void*, ::Il2CppList<::RPG::Client::ElationBattleBuffViewData*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_MergeBuffDataByLife { static constexpr ::std::uintptr_t rva = 0xE0D7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeBuffDataByLife"; using Fn = Fn_m_MergeBuffDataByLife; };
    ::Il2CppList<::DEKIPIJNJBJ*>* m_MergeBuffDataByLife(::Il2CppList<::RPG::Client::ElationBattleBuffViewData*>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBUFFPRESENTER_MERGEBUFFDATABYLIFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DEKIPIJNJBJ*>* (*)(void*, ::Il2CppList<::RPG::Client::ElationBattleBuffViewData*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBUFFPRESENTER_MERGEBUFFDATABYLIFE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnOpenOverviewClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnOpenOverviewClick { static constexpr ::std::uintptr_t rva = 0xE0D8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOpenOverviewClick"; using Fn = Fn_OnOpenOverviewClick; };
    ::System::Void OnOpenOverviewClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBUFFPRESENTER_ONOPENOVERVIEWCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBUFFPRESENTER_ONOPENOVERVIEWCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCloseOverviewClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCloseOverviewClick { static constexpr ::std::uintptr_t rva = 0xE0D8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCloseOverviewClick"; using Fn = Fn_OnCloseOverviewClick; };
    ::System::Void OnCloseOverviewClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBUFFPRESENTER_ONCLOSEOVERVIEWCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBUFFPRESENTER_ONCLOSEOVERVIEWCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElationBuffPresenter) == 0x80, "ElationBuffPresenter size mismatch");
static_assert(offsetof(ElationBuffPresenter, m_TextTitle) == 0x10, "ElationBuffPresenter.m_TextTitle offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_OpenOverviewBtn) == 0x18, "ElationBuffPresenter.m_OpenOverviewBtn offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_NodeMax) == 0x20, "ElationBuffPresenter.m_NodeMax offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_TotalNihiluxDescText) == 0x28, "ElationBuffPresenter.m_TotalNihiluxDescText offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_TotalDescText) == 0x30, "ElationBuffPresenter.m_TotalDescText offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_CloseOverviewBtn) == 0x38, "ElationBuffPresenter.m_CloseOverviewBtn offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_ElationBuffList) == 0x40, "ElationBuffPresenter.m_ElationBuffList offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_IconRoot) == 0x48, "ElationBuffPresenter.m_IconRoot offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_NodeDesc) == 0x50, "ElationBuffPresenter.m_NodeDesc offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_PrefabLoadMeta) == 0x58, "ElationBuffPresenter.m_PrefabLoadMeta offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_TotalPointText) == 0x60, "ElationBuffPresenter.m_TotalPointText offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_LineBottom) == 0x68, "ElationBuffPresenter.m_LineBottom offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_NodeMaxHint) == 0x70, "ElationBuffPresenter.m_NodeMaxHint offset mismatch");
static_assert(offsetof(ElationBuffPresenter, m_IconPrefabIndex) == 0x78, "ElationBuffPresenter.m_IconPrefabIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
