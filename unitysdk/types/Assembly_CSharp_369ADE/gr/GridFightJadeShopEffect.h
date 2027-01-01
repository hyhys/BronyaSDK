#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4FA7B0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE4FA920)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GET_ISUNLOCKREFRESH_OFFSET UNITYSDK_OFFSET(0xE4FB370)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SET_ISUNLOCKREFRESH_OFFSET UNITYSDK_OFFSET(0xE4FB380)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GET_GOODS_OFFSET UNITYSDK_OFFSET(0xE4FB390)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GET_SPECIALGOOD_OFFSET UNITYSDK_OFFSET(0xE4FB3A0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETNORMALGOOD_OFFSET UNITYSDK_OFFSET(0xE4FB420)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE4FB4B0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETEDITICON_OFFSET UNITYSDK_OFFSET(0xE4FB520)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CANEDITINPREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE4FB590)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_STARTEDIT_OFFSET UNITYSDK_OFFSET(0xE4FB5E0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CLOSESHOPUI_OFFSET UNITYSDK_OFFSET(0xE4FB810)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_NOTIFYSHOPCLOSED_OFFSET UNITYSDK_OFFSET(0xE4FB920)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ADD_ONSHOPCLOSED_OFFSET UNITYSDK_OFFSET(0xE4FB990)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REMOVE_ONSHOPCLOSED_OFFSET UNITYSDK_OFFSET(0xE4FBA00)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_TRYENQUEUEAUTOSHOWACTION_OFFSET UNITYSDK_OFFSET(0xE4FB1F0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_BUYGOOD_OFFSET UNITYSDK_OFFSET(0xE4FBA80)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_HASONLYEXPERIENCEREWARDS_OFFSET UNITYSDK_OFFSET(0xE4FBF40)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_BLOCKJADESHOPRESPONSE_OFFSET UNITYSDK_OFFSET(0xE4FC130)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ONJADESHOPREQUESTTIMEDOUT_OFFSET UNITYSDK_OFFSET(0xE4FC2F0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_NOTIFYGOODPURCHASED_OFFSET UNITYSDK_OFFSET(0xE4FC330)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REFRESHGOODS_OFFSET UNITYSDK_OFFSET(0xE4FC530)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ONGOODSREFRESHED_OFFSET UNITYSDK_OFFSET(0xE4FC6D0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETGOODSDETAILOBJECTS_OFFSET UNITYSDK_OFFSET(0xE4FC870)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SETSHOPPANEL_OFFSET UNITYSDK_OFFSET(0xE4FCCF0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SYNCISUNLOCKREFRESH_OFFSET UNITYSDK_OFFSET(0xE4FAAB0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SYNCGOODS_OFFSET UNITYSDK_OFFSET(0xE4FABC0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_RESIZEGOODS_OFFSET UNITYSDK_OFFSET(0xE4FCD40)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ISSAMEGOOD_OFFSET UNITYSDK_OFFSET(0xE4FD430)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_FINDPROTOBYSLOT_OFFSET UNITYSDK_OFFSET(0xE4FCEB0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_BUILDGOOD_OFFSET UNITYSDK_OFFSET(0xE4FD260)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_PARSEBONUSDROPLIST_OFFSET UNITYSDK_OFFSET(0xE4FD740)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETBONUSDROPDETAILOBJECT_OFFSET UNITYSDK_OFFSET(0xE4FCAE0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REFRESHSHOPUI_OFFSET UNITYSDK_OFFSET(0xE4FB070)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_STARTEDIT_B_19_0_OFFSET UNITYSDK_OFFSET(0xE4FDD60)
#define RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REFRESHGOODS_B_31_0_OFFSET UNITYSDK_OFFSET(0xE4FDD70)

namespace RPG::Client {
namespace offsets {
struct GridFightJadeShopEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68445u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShopUI = 0x30u;
    static constexpr ::std::size_t kField_m_Goods_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OnShopClosed = 0x40u;
    static constexpr ::std::size_t kField_PendingPurchaseSlotId = 0x48u;
    static constexpr ::std::size_t kField_PendingPurchaseFlyStartPos = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsUnlockRefresh_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsShopOpen = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4FA7B0u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE4FA920u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_get_IsUnlockRefresh = 0xE4FB370u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlockRefresh = 0xE4FB380u;
    static constexpr ::std::uintptr_t kRva_get_Goods = 0xE4FB390u;
    static constexpr ::std::uintptr_t kRva_get_SpecialGood = 0xE4FB3A0u;
    static constexpr ::std::uintptr_t kRva_GetNormalGood = 0xE4FB420u;
    static constexpr ::std::uintptr_t kRva_CanEdit = 0xE4FB4B0u;
    static constexpr int kSlot_CanEdit = 18;
    static constexpr ::std::uintptr_t kRva_GetEditIcon = 0xE4FB520u;
    static constexpr int kSlot_GetEditIcon = 20;
    static constexpr ::std::uintptr_t kRva_CanEditInPreparationState = 0xE4FB590u;
    static constexpr int kSlot_CanEditInPreparationState = 21;
    static constexpr ::std::uintptr_t kRva_StartEdit = 0xE4FB5E0u;
    static constexpr int kSlot_StartEdit = 19;
    static constexpr ::std::uintptr_t kRva_CloseShopUI = 0xE4FB810u;
    static constexpr ::std::uintptr_t kRva_NotifyShopClosed = 0xE4FB920u;
    static constexpr ::std::uintptr_t kRva_add_OnShopClosed = 0xE4FB990u;
    static constexpr ::std::uintptr_t kRva_remove_OnShopClosed = 0xE4FBA00u;
    static constexpr ::std::uintptr_t kRva_m_TryEnqueueAutoShowAction = 0xE4FB1F0u;
    static constexpr ::std::uintptr_t kRva_BuyGood = 0xE4FBA80u;
    static constexpr ::std::uintptr_t kRva_m_HasOnlyExperienceRewards = 0xE4FBF40u;
    static constexpr ::std::uintptr_t kRva_m_BlockJadeShopResponse = 0xE4FC130u;
    static constexpr ::std::uintptr_t kRva_m_OnJadeShopRequestTimedOut = 0xE4FC2F0u;
    static constexpr ::std::uintptr_t kRva_NotifyGoodPurchased = 0xE4FC330u;
    static constexpr ::std::uintptr_t kRva_RefreshGoods = 0xE4FC530u;
    static constexpr ::std::uintptr_t kRva_OnGoodsRefreshed = 0xE4FC6D0u;
    static constexpr ::std::uintptr_t kRva_GetGoodsDetailObjects = 0xE4FC870u;
    static constexpr ::std::uintptr_t kRva_SetShopPanel = 0xE4FCCF0u;
    static constexpr ::std::uintptr_t kRva_m_SyncIsUnlockRefresh = 0xE4FAAB0u;
    static constexpr ::std::uintptr_t kRva_m_SyncGoods = 0xE4FABC0u;
    static constexpr ::std::uintptr_t kRva_m_ResizeGoods = 0xE4FCD40u;
    static constexpr ::std::uintptr_t kRva_m_IsSameGood = 0xE4FD430u;
    static constexpr ::std::uintptr_t kRva_m_FindProtoBySlot = 0xE4FCEB0u;
    static constexpr ::std::uintptr_t kRva_m_BuildGood = 0xE4FD260u;
    static constexpr ::std::uintptr_t kRva_m_ParseBonusDropList = 0xE4FD740u;
    static constexpr ::std::uintptr_t kRva_m_GetBonusDropDetailObject = 0xE4FCAE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshShopUI = 0xE4FB070u;
    static constexpr ::std::uintptr_t kRva_m_StartEdit_b_u_19_0 = 0xE4FDD60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGoods_b_u_31_0 = 0xE4FDD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightJadeShopEffect_TypeDefinitionIndex = 68445u;
#pragma pack(push, 1)
class GridFightJadeShopEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::GridFightJadeShopEffect__u_u_c_u_DisplayClass26_0;
    ::XLua::LuaTable* m_ShopUI; // 0x30
    ::Il2CppList<::RPG::Client::GridFightJadeShopGood*>* m_Goods_k_u_BackingField; // 0x38
    ::System::Action* m_OnShopClosed; // 0x40
    ::System::Int32 PendingPurchaseSlotId; // 0x48
    ::UnityEngine::Vector3 PendingPurchaseFlyStartPos; // 0x4C
    ::System::Boolean m_IsUnlockRefresh_k_u_BackingField; // 0x58
    ::System::Boolean m_IsShopOpen; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4FA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE4FA920u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_IsUnlockRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlockRefresh { static constexpr ::std::uintptr_t rva = 0xE4FB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlockRefresh"; using Fn = Fn_get_IsUnlockRefresh; };
    ::System::Boolean get_IsUnlockRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GET_ISUNLOCKREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GET_ISUNLOCKREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlockRefresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlockRefresh { static constexpr ::std::uintptr_t rva = 0xE4FB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlockRefresh"; using Fn = Fn_set_IsUnlockRefresh; };
    ::System::Void set_IsUnlockRefresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SET_ISUNLOCKREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SET_ISUNLOCKREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Goods = ::Il2CppList<::RPG::Client::GridFightJadeShopGood*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Goods { static constexpr ::std::uintptr_t rva = 0xE4FB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Goods"; using Fn = Fn_get_Goods; };
    ::Il2CppList<::RPG::Client::GridFightJadeShopGood*>* get_Goods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GET_GOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightJadeShopGood*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GET_GOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialGood = ::RPG::Client::GridFightJadeShopGood* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialGood { static constexpr ::std::uintptr_t rva = 0xE4FB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialGood"; using Fn = Fn_get_SpecialGood; };
    ::RPG::Client::GridFightJadeShopGood* get_SpecialGood(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GET_SPECIALGOOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightJadeShopGood* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GET_SPECIALGOOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNormalGood = ::RPG::Client::GridFightJadeShopGood* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNormalGood { static constexpr ::std::uintptr_t rva = 0xE4FB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalGood"; using Fn = Fn_GetNormalGood; };
    ::RPG::Client::GridFightJadeShopGood* GetNormalGood(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETNORMALGOOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightJadeShopGood* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETNORMALGOOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanEdit { static constexpr ::std::uintptr_t rva = 0xE4FB4B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CanEdit"; using Fn = Fn_CanEdit; };
    ::System::Boolean CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEdit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetEditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditIcon { static constexpr ::std::uintptr_t rva = 0xE4FB520u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetEditIcon"; using Fn = Fn_GetEditIcon; };
    ::System::String* GetEditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETEDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETEDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEditIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_CanEditInPreparationState = ::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*);
    struct Hook_CanEditInPreparationState { static constexpr ::std::uintptr_t rva = 0xE4FB590u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CanEditInPreparationState"; using Fn = Fn_CanEditInPreparationState; };
    ::System::Boolean CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CANEDITINPREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CANEDITINPREPARATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_StartEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEdit { static constexpr ::std::uintptr_t rva = 0xE4FB5E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "StartEdit"; using Fn = Fn_StartEdit; };
    ::System::Void StartEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_STARTEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_STARTEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartEdit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_CloseShopUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseShopUI { static constexpr ::std::uintptr_t rva = 0xE4FB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseShopUI"; using Fn = Fn_CloseShopUI; };
    ::System::Void CloseShopUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CLOSESHOPUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_CLOSESHOPUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyShopClosed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyShopClosed { static constexpr ::std::uintptr_t rva = 0xE4FB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyShopClosed"; using Fn = Fn_NotifyShopClosed; };
    ::System::Void NotifyShopClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_NOTIFYSHOPCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_NOTIFYSHOPCLOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnShopClosed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnShopClosed { static constexpr ::std::uintptr_t rva = 0xE4FB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnShopClosed"; using Fn = Fn_add_OnShopClosed; };
    ::System::Void add_OnShopClosed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ADD_ONSHOPCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ADD_ONSHOPCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnShopClosed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnShopClosed { static constexpr ::std::uintptr_t rva = 0xE4FBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnShopClosed"; using Fn = Fn_remove_OnShopClosed; };
    ::System::Void remove_OnShopClosed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REMOVE_ONSHOPCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REMOVE_ONSHOPCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryEnqueueAutoShowAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryEnqueueAutoShowAction { static constexpr ::std::uintptr_t rva = 0xE4FB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEnqueueAutoShowAction"; using Fn = Fn_m_TryEnqueueAutoShowAction; };
    ::System::Void m_TryEnqueueAutoShowAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_TRYENQUEUEAUTOSHOWACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_TRYENQUEUEAUTOSHOWACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuyGood = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuyGood { static constexpr ::std::uintptr_t rva = 0xE4FBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyGood"; using Fn = Fn_BuyGood; };
    ::System::Void BuyGood(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_BUYGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_BUYGOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasOnlyExperienceRewards = ::System::Boolean (*)(void*, ::RPG::Client::GridFightJadeShopGood*, const ::MethodInfo*);
    struct Hook_m_HasOnlyExperienceRewards { static constexpr ::std::uintptr_t rva = 0xE4FBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasOnlyExperienceRewards"; using Fn = Fn_m_HasOnlyExperienceRewards; };
    ::System::Boolean m_HasOnlyExperienceRewards(::RPG::Client::GridFightJadeShopGood* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_HASONLYEXPERIENCEREWARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightJadeShopGood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_HASONLYEXPERIENCEREWARDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BlockJadeShopResponse = ::System::Void (*)(void*, ::RPG::Client::RspHandler*, const ::MethodInfo*);
    struct Hook_m_BlockJadeShopResponse { static constexpr ::std::uintptr_t rva = 0xE4FC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BlockJadeShopResponse"; using Fn = Fn_m_BlockJadeShopResponse; };
    ::System::Void m_BlockJadeShopResponse(::RPG::Client::RspHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_BLOCKJADESHOPRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RspHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_BLOCKJADESHOPRESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnJadeShopRequestTimedOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnJadeShopRequestTimedOut { static constexpr ::std::uintptr_t rva = 0xE4FC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnJadeShopRequestTimedOut"; using Fn = Fn_m_OnJadeShopRequestTimedOut; };
    ::System::Void m_OnJadeShopRequestTimedOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ONJADESHOPREQUESTTIMEDOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ONJADESHOPREQUESTTIMEDOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyGoodPurchased = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NotifyGoodPurchased { static constexpr ::std::uintptr_t rva = 0xE4FC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyGoodPurchased"; using Fn = Fn_NotifyGoodPurchased; };
    ::System::Void NotifyGoodPurchased(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_NOTIFYGOODPURCHASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_NOTIFYGOODPURCHASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshGoods = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshGoods { static constexpr ::std::uintptr_t rva = 0xE4FC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshGoods"; using Fn = Fn_RefreshGoods; };
    ::System::Void RefreshGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REFRESHGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REFRESHGOODS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGoodsRefreshed = ::System::Void (*)(void*, ::IEKGANLHMHM*, const ::MethodInfo*);
    struct Hook_OnGoodsRefreshed { static constexpr ::std::uintptr_t rva = 0xE4FC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGoodsRefreshed"; using Fn = Fn_OnGoodsRefreshed; };
    ::System::Void OnGoodsRefreshed(::IEKGANLHMHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ONGOODSREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEKGANLHMHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ONGOODSREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGoodsDetailObjects = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGoodsDetailObjects { static constexpr ::std::uintptr_t rva = 0xE4FC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodsDetailObjects"; using Fn = Fn_GetGoodsDetailObjects; };
    ::Il2CppList<::Il2CppObject*>* GetGoodsDetailObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETGOODSDETAILOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETGOODSDETAILOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShopPanel = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetShopPanel { static constexpr ::std::uintptr_t rva = 0xE4FCCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShopPanel"; using Fn = Fn_SetShopPanel; };
    ::System::Void SetShopPanel(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SETSHOPPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SETSHOPPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncIsUnlockRefresh = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SyncIsUnlockRefresh { static constexpr ::std::uintptr_t rva = 0xE4FAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncIsUnlockRefresh"; using Fn = Fn_m_SyncIsUnlockRefresh; };
    ::System::Boolean m_SyncIsUnlockRefresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SYNCISUNLOCKREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SYNCISUNLOCKREFRESH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGoods = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncGoods { static constexpr ::std::uintptr_t rva = 0xE4FABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGoods"; using Fn = Fn_m_SyncGoods; };
    ::System::Boolean m_SyncGoods(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SYNCGOODS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_SYNCGOODS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResizeGoods = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ResizeGoods { static constexpr ::std::uintptr_t rva = 0xE4FCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResizeGoods"; using Fn = Fn_m_ResizeGoods; };
    ::System::Boolean m_ResizeGoods(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_RESIZEGOODS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_RESIZEGOODS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsSameGood = ::System::Boolean (*)(::RPG::Client::GridFightJadeShopGood*, ::RPG::Client::GridFightJadeShopGood*, const ::MethodInfo*);
    struct Hook_m_IsSameGood { static constexpr ::std::uintptr_t rva = 0xE4FD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSameGood"; using Fn = Fn_m_IsSameGood; };
    static ::System::Boolean m_IsSameGood(::RPG::Client::GridFightJadeShopGood* a1, ::RPG::Client::GridFightJadeShopGood* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ISSAMEGOOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightJadeShopGood*, ::RPG::Client::GridFightJadeShopGood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_ISSAMEGOOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FindProtoBySlot = ::LNDHKMMGBGC* (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_FindProtoBySlot { static constexpr ::std::uintptr_t rva = 0xE4FCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindProtoBySlot"; using Fn = Fn_m_FindProtoBySlot; };
    static ::LNDHKMMGBGC* m_FindProtoBySlot(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_FINDPROTOBYSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LNDHKMMGBGC* (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_FINDPROTOBYSLOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_BuildGood = ::RPG::Client::GridFightJadeShopGood* (*)(::LNDHKMMGBGC*, const ::MethodInfo*);
    struct Hook_m_BuildGood { static constexpr ::std::uintptr_t rva = 0xE4FD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildGood"; using Fn = Fn_m_BuildGood; };
    static ::RPG::Client::GridFightJadeShopGood* m_BuildGood(::LNDHKMMGBGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_BUILDGOOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightJadeShopGood* (*)(::LNDHKMMGBGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_BUILDGOOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ParseBonusDropList = ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(::CLPENACKJJE*, const ::MethodInfo*);
    struct Hook_m_ParseBonusDropList { static constexpr ::std::uintptr_t rva = 0xE4FD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseBonusDropList"; using Fn = Fn_m_ParseBonusDropList; };
    static ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* m_ParseBonusDropList(::CLPENACKJJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_PARSEBONUSDROPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(::CLPENACKJJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_PARSEBONUSDROPLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetBonusDropDetailObject = ::Il2CppObject* (*)(::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*);
    struct Hook_m_GetBonusDropDetailObject { static constexpr ::std::uintptr_t rva = 0xE4FCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBonusDropDetailObject"; using Fn = Fn_m_GetBonusDropDetailObject; };
    static ::Il2CppObject* m_GetBonusDropDetailObject(::RPG::Client::GridFightBonusDropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETBONUSDROPDETAILOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_GETBONUSDROPDETAILOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RefreshShopUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshShopUI { static constexpr ::std::uintptr_t rva = 0xE4FB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshShopUI"; using Fn = Fn_m_RefreshShopUI; };
    ::System::Void m_RefreshShopUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REFRESHSHOPUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REFRESHSHOPUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartEdit_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartEdit_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xE4FDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartEdit>b__19_0"; using Fn = Fn_m_StartEdit_b_u_19_0; };
    ::System::Void m_StartEdit_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_STARTEDIT_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_STARTEDIT_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshGoods_b_u_31_0 = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshGoods_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xE4FDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshGoods>b__31_0"; using Fn = Fn_m_RefreshGoods_b_u_31_0; };
    ::System::Void m_RefreshGoods_b_u_31_0(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REFRESHGOODS_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPEFFECT_REFRESHGOODS_B_31_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightJadeShopEffect) == 0x60, "GridFightJadeShopEffect size mismatch");
static_assert(offsetof(GridFightJadeShopEffect, m_ShopUI) == 0x30, "GridFightJadeShopEffect.m_ShopUI offset mismatch");
static_assert(offsetof(GridFightJadeShopEffect, m_Goods_k_u_BackingField) == 0x38, "GridFightJadeShopEffect.m_Goods_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightJadeShopEffect, m_OnShopClosed) == 0x40, "GridFightJadeShopEffect.m_OnShopClosed offset mismatch");
static_assert(offsetof(GridFightJadeShopEffect, PendingPurchaseSlotId) == 0x48, "GridFightJadeShopEffect.PendingPurchaseSlotId offset mismatch");
static_assert(offsetof(GridFightJadeShopEffect, PendingPurchaseFlyStartPos) == 0x4C, "GridFightJadeShopEffect.PendingPurchaseFlyStartPos offset mismatch");
static_assert(offsetof(GridFightJadeShopEffect, m_IsUnlockRefresh_k_u_BackingField) == 0x58, "GridFightJadeShopEffect.m_IsUnlockRefresh_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightJadeShopEffect, m_IsShopOpen) == 0x59, "GridFightJadeShopEffect.m_IsShopOpen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
