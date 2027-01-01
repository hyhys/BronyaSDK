#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDA68680)
#define RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_CREATE_OFFSET UNITYSDK_OFFSET(0xDA685B0)
#define RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_ADDITEM_OFFSET UNITYSDK_OFFSET(0xDA686D0)
#define RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xDA687C0)
#define RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_REFRESHDESC_OFFSET UNITYSDK_OFFSET(0xDA68820)
#define RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_REFRESHITEMLIST_OFFSET UNITYSDK_OFFSET(0xDA689B0)
#define RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_HIDEREDUNDANTITEMPRESENTERS_OFFSET UNITYSDK_OFFSET(0xDA68E80)

namespace RPG::Client {
namespace offsets {
struct BattleTeamBlockDetailPresenter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74375u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemPresenters = 0x10u;
    static constexpr ::std::size_t kField_m_Binder = 0x18u;
    static constexpr ::std::size_t kField_m_Data = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA68680u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA685B0u;
    static constexpr ::std::uintptr_t kRva_AddItem = 0xDA686D0u;
    static constexpr ::std::uintptr_t kRva_RefreshView = 0xDA687C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDesc = 0xDA68820u;
    static constexpr ::std::uintptr_t kRva_m_RefreshItemList = 0xDA689B0u;
    static constexpr ::std::uintptr_t kRva_m_HideRedundantItemPresenters = 0xDA68E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleTeamBlockDetailPresenter_TypeDefinitionIndex = 74375u;
#pragma pack(push, 1)
class BattleTeamBlockDetailPresenter : public ::Il2CppObject {
public:
    ::Il2CppList<::MLCANOMBLNG*>* m_ItemPresenters; // 0x10
    ::CEPJAMMBEFC* m_Binder; // 0x18
    ::NEADDHNBPHB* m_Data; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA68680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleTeamBlockDetailPresenter* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA685B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleTeamBlockDetailPresenter* Create(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleTeamBlockDetailPresenter* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddItem = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AddItem { static constexpr ::std::uintptr_t rva = 0xDA686D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddItem"; using Fn = Fn_AddItem; };
    ::System::Void AddItem(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_ADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshView = ::System::Void (*)(void*, ::NEADDHNBPHB*, const ::MethodInfo*);
    struct Hook_RefreshView { static constexpr ::std::uintptr_t rva = 0xDA687C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshView"; using Fn = Fn_RefreshView; };
    ::System::Void RefreshView(::NEADDHNBPHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEADDHNBPHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_REFRESHVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshDesc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDesc { static constexpr ::std::uintptr_t rva = 0xDA68820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDesc"; using Fn = Fn_m_RefreshDesc; };
    ::System::Void m_RefreshDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_REFRESHDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_REFRESHDESC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshItemList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshItemList { static constexpr ::std::uintptr_t rva = 0xDA689B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshItemList"; using Fn = Fn_m_RefreshItemList; };
    ::System::Void m_RefreshItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_REFRESHITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_REFRESHITEMLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideRedundantItemPresenters = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_HideRedundantItemPresenters { static constexpr ::std::uintptr_t rva = 0xDA68E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideRedundantItemPresenters"; using Fn = Fn_m_HideRedundantItemPresenters; };
    ::System::Void m_HideRedundantItemPresenters(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_HIDEREDUNDANTITEMPRESENTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETEAMBLOCKDETAILPRESENTER_HIDEREDUNDANTITEMPRESENTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleTeamBlockDetailPresenter) == 0x28, "BattleTeamBlockDetailPresenter size mismatch");
static_assert(offsetof(BattleTeamBlockDetailPresenter, m_ItemPresenters) == 0x10, "BattleTeamBlockDetailPresenter.m_ItemPresenters offset mismatch");
static_assert(offsetof(BattleTeamBlockDetailPresenter, m_Binder) == 0x18, "BattleTeamBlockDetailPresenter.m_Binder offset mismatch");
static_assert(offsetof(BattleTeamBlockDetailPresenter, m_Data) == 0x20, "BattleTeamBlockDetailPresenter.m_Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
