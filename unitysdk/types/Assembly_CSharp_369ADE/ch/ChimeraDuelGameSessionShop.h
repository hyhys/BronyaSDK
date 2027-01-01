#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_CTOR_OFFSET UNITYSDK_OFFSET(0xDDCF5B0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYUPDATETEAMMEMBER_OFFSET UNITYSDK_OFFSET(0xDDC5670)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYSHOPUPDATE_OFFSET UNITYSDK_OFFSET(0xDDC5060)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYCHIMERABOUGHT_OFFSET UNITYSDK_OFFSET(0xDDC5A40)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYITEMBOUGHT_OFFSET UNITYSDK_OFFSET(0xDDC5B00)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYCHIMERASKILL_OFFSET UNITYSDK_OFFSET(0xDDC4F60)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_SETCHIMERALOCKED_OFFSET UNITYSDK_OFFSET(0xDDCC660)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_SETITEMLOCKED_OFFSET UNITYSDK_OFFSET(0xDDCC9C0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONLOCKSCRSP_OFFSET UNITYSDK_OFFSET(0xDDCCD20)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_REFRESH_OFFSET UNITYSDK_OFFSET(0xDDCD220)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONREFRESHSCRSP_OFFSET UNITYSDK_OFFSET(0xDDCD510)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYCHIMERAANDUPGRADE_OFFSET UNITYSDK_OFFSET(0xDDCD560)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYCHIMERAANDINSERT_OFFSET UNITYSDK_OFFSET(0xDDCDD40)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYCHIMERAWITHREORDER_OFFSET UNITYSDK_OFFSET(0xDDCDA10)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONBUYCHIMERASCRSP_OFFSET UNITYSDK_OFFSET(0xDDCE340)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYBUYITEM_OFFSET UNITYSDK_OFFSET(0xDDCE600)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYITEMANDAPPLY_OFFSET UNITYSDK_OFFSET(0xDDCE8C0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONBUYITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xDDCED30)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYENDSTAGE_OFFSET UNITYSDK_OFFSET(0xDDCEDA0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ITEMMINSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xDDCF090)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_STALL_OFFSET UNITYSDK_OFFSET(0xDDCF100)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISTUTORIALGAME_OFFSET UNITYSDK_OFFSET(0xDDCF110)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISMASTERRECOMMENDATIONFEATUREUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDCF170)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISREFRESHFEATUREUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDCF200)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISLOCKFEATUREUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDCF360)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISNEWITEMSLOTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDCF4C0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_TUTORIALTASKUNLOCKKEY_OFFSET UNITYSDK_OFFSET(0xDDCF540)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_CREATE_OFFSET UNITYSDK_OFFSET(0xDDC2A00)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDC38B0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_SYNC_OFFSET UNITYSDK_OFFSET(0xDDCBC60)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GETREFRESHCOST_OFFSET UNITYSDK_OFFSET(0xDDD07E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_PREPAREBUILDINGPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDDC4130)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYAPPENDPERFORMANCESTEP_OFFSET UNITYSDK_OFFSET(0xDDCBB60)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYTRIGGERPENDINGPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDDC4D50)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionShop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65942u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBuyFinished = 0x10u;
    static constexpr ::std::size_t kField_m_Dependencies = 0x18u;
    static constexpr ::std::size_t kField_m_ViewPerformance = 0x20u;
    static constexpr ::std::size_t kField_m_Stall_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PendingUpgradeEffect = 0x30u;
    static constexpr ::std::size_t kField_m_PendingBuyingChimeraUniqueID = 0x38u;
    static constexpr ::std::size_t kField_m_PendingBuyingItemUniqueID = 0x40u;
    static constexpr ::std::size_t kField_m_IsBuildingPerformance = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDCF5B0u;
    static constexpr ::std::uintptr_t kRva_OnNotifyUpdateTeamMember = 0xDDC5670u;
    static constexpr ::std::uintptr_t kRva_OnNotifyShopUpdate = 0xDDC5060u;
    static constexpr ::std::uintptr_t kRva_OnNotifyChimeraBought = 0xDDC5A40u;
    static constexpr ::std::uintptr_t kRva_OnNotifyItemBought = 0xDDC5B00u;
    static constexpr ::std::uintptr_t kRva_OnNotifyChimeraSkill = 0xDDC4F60u;
    static constexpr ::std::uintptr_t kRva_SetChimeraLocked = 0xDDCC660u;
    static constexpr ::std::uintptr_t kRva_SetItemLocked = 0xDDCC9C0u;
    static constexpr ::std::uintptr_t kRva_OnLockScRsp = 0xDDCCD20u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDDCD220u;
    static constexpr ::std::uintptr_t kRva_OnRefreshScRsp = 0xDDCD510u;
    static constexpr ::std::uintptr_t kRva_BuyChimeraAndUpgrade = 0xDDCD560u;
    static constexpr ::std::uintptr_t kRva_BuyChimeraAndInsert = 0xDDCDD40u;
    static constexpr ::std::uintptr_t kRva_BuyChimeraWithReorder = 0xDDCDA10u;
    static constexpr ::std::uintptr_t kRva_OnBuyChimeraScRsp = 0xDDCE340u;
    static constexpr ::std::uintptr_t kRva_TryBuyItem = 0xDDCE600u;
    static constexpr ::std::uintptr_t kRva_m_BuyItemAndApply = 0xDDCE8C0u;
    static constexpr ::std::uintptr_t kRva_OnBuyItemScRsp = 0xDDCED30u;
    static constexpr ::std::uintptr_t kRva_TryEndStage = 0xDDCEDA0u;
    static constexpr ::std::uintptr_t kRva_get_u_ItemMinSlotCount = 0xDDCF090u;
    static constexpr ::std::uintptr_t kRva_get_Stall = 0xDDCF100u;
    static constexpr ::std::uintptr_t kRva_get_u_IsTutorialGame = 0xDDCF110u;
    static constexpr ::std::uintptr_t kRva_get_IsMasterRecommendationFeatureUnlocked = 0xDDCF170u;
    static constexpr ::std::uintptr_t kRva_get_IsRefreshFeatureUnlocked = 0xDDCF200u;
    static constexpr ::std::uintptr_t kRva_get_IsLockFeatureUnlocked = 0xDDCF360u;
    static constexpr ::std::uintptr_t kRva_get_IsNewItemSlotUnlocked = 0xDDCF4C0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialTaskUnlockKey = 0xDDCF540u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDC2A00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDC38B0u;
    static constexpr ::std::uintptr_t kRva_m_Sync = 0xDDCBC60u;
    static constexpr ::std::uintptr_t kRva_GetRefreshCost = 0xDDD07E0u;
    static constexpr ::std::uintptr_t kRva_PrepareBuildingPerformance = 0xDDC4130u;
    static constexpr ::std::uintptr_t kRva_m_TryAppendPerformanceStep = 0xDDCBB60u;
    static constexpr ::std::uintptr_t kRva_TryTriggerPendingPerformance = 0xDDC4D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSessionShop_TypeDefinitionIndex = 65942u;
#pragma pack(push, 1)
class ChimeraDuelGameSessionShop : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraDuelGameSessionShop__u_u_c;
    ::System::Action* OnBuyFinished; // 0x10
    ::EOOALDCHMBP* m_Dependencies; // 0x18
    ::Il2CppList<::GBMLMONHJME*>* m_ViewPerformance; // 0x20
    ::RPG::Client::ChimeraDuelGameShopStallData* m_Stall_k_u_BackingField; // 0x28
    ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder* m_PendingUpgradeEffect; // 0x30
    ::std::uint8_t m_PendingBuyingChimeraUniqueID[0x8]; // 0x38 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_PendingBuyingItemUniqueID[0x8]; // 0x40 (opaque: System.Nullable<System.UInt32>)
    ::System::Boolean m_IsBuildingPerformance; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOOALDCHMBP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDCF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOOALDCHMBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOOALDCHMBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyUpdateTeamMember = ::System::Void (*)(void*, ::NHDGNBKBNDB*, const ::MethodInfo*);
    struct Hook_OnNotifyUpdateTeamMember { static constexpr ::std::uintptr_t rva = 0xDDC5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyUpdateTeamMember"; using Fn = Fn_OnNotifyUpdateTeamMember; };
    ::System::Void OnNotifyUpdateTeamMember(::NHDGNBKBNDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYUPDATETEAMMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHDGNBKBNDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYUPDATETEAMMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyShopUpdate = ::System::Void (*)(void*, ::FLOPNJFNAOG*, const ::MethodInfo*);
    struct Hook_OnNotifyShopUpdate { static constexpr ::std::uintptr_t rva = 0xDDC5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyShopUpdate"; using Fn = Fn_OnNotifyShopUpdate; };
    ::System::Void OnNotifyShopUpdate(::FLOPNJFNAOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYSHOPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLOPNJFNAOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYSHOPUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyChimeraBought = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnNotifyChimeraBought { static constexpr ::std::uintptr_t rva = 0xDDC5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyChimeraBought"; using Fn = Fn_OnNotifyChimeraBought; };
    ::System::Void OnNotifyChimeraBought(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYCHIMERABOUGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYCHIMERABOUGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyItemBought = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnNotifyItemBought { static constexpr ::std::uintptr_t rva = 0xDDC5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyItemBought"; using Fn = Fn_OnNotifyItemBought; };
    ::System::Void OnNotifyItemBought(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYITEMBOUGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYITEMBOUGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyChimeraSkill = ::System::Void (*)(void*, ::JJKOHCPBGAL*, const ::MethodInfo*);
    struct Hook_OnNotifyChimeraSkill { static constexpr ::std::uintptr_t rva = 0xDDC4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyChimeraSkill"; using Fn = Fn_OnNotifyChimeraSkill; };
    ::System::Void OnNotifyChimeraSkill(::JJKOHCPBGAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYCHIMERASKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJKOHCPBGAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONNOTIFYCHIMERASKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChimeraLocked = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionShopChimera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChimeraLocked { static constexpr ::std::uintptr_t rva = 0xDDCC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChimeraLocked"; using Fn = Fn_SetChimeraLocked; };
    ::System::Void SetChimeraLocked(::RPG::Client::ChimeraDuelGameSessionShopChimera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_SETCHIMERALOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionShopChimera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_SETCHIMERALOCKED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetItemLocked = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionShopItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetItemLocked { static constexpr ::std::uintptr_t rva = 0xDDCC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemLocked"; using Fn = Fn_SetItemLocked; };
    ::System::Void SetItemLocked(::RPG::Client::ChimeraDuelGameSessionShopItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_SETITEMLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionShopItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_SETITEMLOCKED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnLockScRsp = ::System::Void (*)(void*, ::NKNIPLOMJMM*, const ::MethodInfo*);
    struct Hook_OnLockScRsp { static constexpr ::std::uintptr_t rva = 0xDDCCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLockScRsp"; using Fn = Fn_OnLockScRsp; };
    ::System::Void OnLockScRsp(::NKNIPLOMJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONLOCKSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKNIPLOMJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONLOCKSCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDDCD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRefreshScRsp = ::System::Void (*)(void*, ::KIDHDGNADCF*, const ::MethodInfo*);
    struct Hook_OnRefreshScRsp { static constexpr ::std::uintptr_t rva = 0xDDCD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRefreshScRsp"; using Fn = Fn_OnRefreshScRsp; };
    ::System::Void OnRefreshScRsp(::KIDHDGNADCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONREFRESHSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIDHDGNADCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONREFRESHSCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuyChimeraAndUpgrade = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuyChimeraAndUpgrade { static constexpr ::std::uintptr_t rva = 0xDDCD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyChimeraAndUpgrade"; using Fn = Fn_BuyChimeraAndUpgrade; };
    ::System::Void BuyChimeraAndUpgrade(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYCHIMERAANDUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYCHIMERAANDUPGRADE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuyChimeraAndInsert = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuyChimeraAndInsert { static constexpr ::std::uintptr_t rva = 0xDDCDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyChimeraAndInsert"; using Fn = Fn_BuyChimeraAndInsert; };
    ::System::Void BuyChimeraAndInsert(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYCHIMERAANDINSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYCHIMERAANDINSERT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuyChimeraWithReorder = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuyChimeraWithReorder { static constexpr ::std::uintptr_t rva = 0xDDCDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyChimeraWithReorder"; using Fn = Fn_BuyChimeraWithReorder; };
    ::System::Void BuyChimeraWithReorder(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYCHIMERAWITHREORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYCHIMERAWITHREORDER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnBuyChimeraScRsp = ::System::Void (*)(void*, ::CPMDNMMDCCM*, const ::MethodInfo*);
    struct Hook_OnBuyChimeraScRsp { static constexpr ::std::uintptr_t rva = 0xDDCE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBuyChimeraScRsp"; using Fn = Fn_OnBuyChimeraScRsp; };
    ::System::Void OnBuyChimeraScRsp(::CPMDNMMDCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONBUYCHIMERASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPMDNMMDCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONBUYCHIMERASCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryBuyItem = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryBuyItem { static constexpr ::std::uintptr_t rva = 0xDDCE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryBuyItem"; using Fn = Fn_TryBuyItem; };
    ::System::Boolean TryBuyItem(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYBUYITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYBUYITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuyItemAndApply = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_BuyItemAndApply { static constexpr ::std::uintptr_t rva = 0xDDCE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuyItemAndApply"; using Fn = Fn_m_BuyItemAndApply; };
    ::System::Void m_BuyItemAndApply(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYITEMANDAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_BUYITEMANDAPPLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnBuyItemScRsp = ::System::Void (*)(void*, ::LAOFKEIIEPF*, const ::MethodInfo*);
    struct Hook_OnBuyItemScRsp { static constexpr ::std::uintptr_t rva = 0xDDCED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBuyItemScRsp"; using Fn = Fn_OnBuyItemScRsp; };
    ::System::Void OnBuyItemScRsp(::LAOFKEIIEPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONBUYITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAOFKEIIEPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_ONBUYITEMSCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEndStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryEndStage { static constexpr ::std::uintptr_t rva = 0xDDCEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEndStage"; using Fn = Fn_TryEndStage; };
    ::System::Void TryEndStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYENDSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYENDSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ItemMinSlotCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ItemMinSlotCount { static constexpr ::std::uintptr_t rva = 0xDDCF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ItemMinSlotCount"; using Fn = Fn_get_u_ItemMinSlotCount; };
    ::System::Int32 get_u_ItemMinSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ITEMMINSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ITEMMINSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stall = ::RPG::Client::ChimeraDuelGameShopStallData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stall { static constexpr ::std::uintptr_t rva = 0xDDCF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stall"; using Fn = Fn_get_Stall; };
    ::RPG::Client::ChimeraDuelGameShopStallData* get_Stall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_STALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameShopStallData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_STALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsTutorialGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsTutorialGame { static constexpr ::std::uintptr_t rva = 0xDDCF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsTutorialGame"; using Fn = Fn_get_u_IsTutorialGame; };
    ::System::Boolean get_u_IsTutorialGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISTUTORIALGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISTUTORIALGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMasterRecommendationFeatureUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMasterRecommendationFeatureUnlocked { static constexpr ::std::uintptr_t rva = 0xDDCF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMasterRecommendationFeatureUnlocked"; using Fn = Fn_get_IsMasterRecommendationFeatureUnlocked; };
    ::System::Boolean get_IsMasterRecommendationFeatureUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISMASTERRECOMMENDATIONFEATUREUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISMASTERRECOMMENDATIONFEATUREUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRefreshFeatureUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRefreshFeatureUnlocked { static constexpr ::std::uintptr_t rva = 0xDDCF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRefreshFeatureUnlocked"; using Fn = Fn_get_IsRefreshFeatureUnlocked; };
    ::System::Boolean get_IsRefreshFeatureUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISREFRESHFEATUREUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISREFRESHFEATUREUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLockFeatureUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLockFeatureUnlocked { static constexpr ::std::uintptr_t rva = 0xDDCF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLockFeatureUnlocked"; using Fn = Fn_get_IsLockFeatureUnlocked; };
    ::System::Boolean get_IsLockFeatureUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISLOCKFEATUREUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISLOCKFEATUREUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewItemSlotUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewItemSlotUnlocked { static constexpr ::std::uintptr_t rva = 0xDDCF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewItemSlotUnlocked"; using Fn = Fn_get_IsNewItemSlotUnlocked; };
    ::System::Boolean get_IsNewItemSlotUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISNEWITEMSLOTUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_ISNEWITEMSLOTUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialTaskUnlockKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialTaskUnlockKey { static constexpr ::std::uintptr_t rva = 0xDDCF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialTaskUnlockKey"; using Fn = Fn_get_TutorialTaskUnlockKey; };
    ::System::String* get_TutorialTaskUnlockKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_TUTORIALTASKUNLOCKKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GET_TUTORIALTASKUNLOCKKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelGameSessionShop* (*)(::EOOALDCHMBP*, ::POACIACEJJN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDC2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelGameSessionShop* Create(::EOOALDCHMBP* a1, ::POACIACEJJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionShop* (*)(::EOOALDCHMBP*, ::POACIACEJJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDC38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync = ::System::Void (*)(void*, ::POACIACEJJN*, const ::MethodInfo*);
    struct Hook_m_Sync { static constexpr ::std::uintptr_t rva = 0xDDCBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Sync"; using Fn = Fn_m_Sync; };
    ::System::Void m_Sync(::POACIACEJJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POACIACEJJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRefreshCost = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRefreshCost { static constexpr ::std::uintptr_t rva = 0xDDD07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRefreshCost"; using Fn = Fn_GetRefreshCost; };
    ::System::Int32 GetRefreshCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GETREFRESHCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_GETREFRESHCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareBuildingPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareBuildingPerformance { static constexpr ::std::uintptr_t rva = 0xDDC4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareBuildingPerformance"; using Fn = Fn_PrepareBuildingPerformance; };
    ::System::Void PrepareBuildingPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_PREPAREBUILDINGPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_PREPAREBUILDINGPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAppendPerformanceStep = ::System::Boolean (*)(void*, ::GBMLMONHJME*, const ::MethodInfo*);
    struct Hook_m_TryAppendPerformanceStep { static constexpr ::std::uintptr_t rva = 0xDDCBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAppendPerformanceStep"; using Fn = Fn_m_TryAppendPerformanceStep; };
    ::System::Boolean m_TryAppendPerformanceStep(::GBMLMONHJME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYAPPENDPERFORMANCESTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GBMLMONHJME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYAPPENDPERFORMANCESTEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryTriggerPendingPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryTriggerPendingPerformance { static constexpr ::std::uintptr_t rva = 0xDDC4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTriggerPendingPerformance"; using Fn = Fn_TryTriggerPendingPerformance; };
    ::System::Void TryTriggerPendingPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYTRIGGERPENDINGPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOP_TRYTRIGGERPENDINGPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSessionShop) == 0x50, "ChimeraDuelGameSessionShop size mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShop, OnBuyFinished) == 0x10, "ChimeraDuelGameSessionShop.OnBuyFinished offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShop, m_Dependencies) == 0x18, "ChimeraDuelGameSessionShop.m_Dependencies offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShop, m_ViewPerformance) == 0x20, "ChimeraDuelGameSessionShop.m_ViewPerformance offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShop, m_Stall_k_u_BackingField) == 0x28, "ChimeraDuelGameSessionShop.m_Stall_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShop, m_PendingUpgradeEffect) == 0x30, "ChimeraDuelGameSessionShop.m_PendingUpgradeEffect offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShop, m_PendingBuyingChimeraUniqueID) == 0x38, "ChimeraDuelGameSessionShop.m_PendingBuyingChimeraUniqueID offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShop, m_PendingBuyingItemUniqueID) == 0x40, "ChimeraDuelGameSessionShop.m_PendingBuyingItemUniqueID offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShop, m_IsBuildingPerformance) == 0x48, "ChimeraDuelGameSessionShop.m_IsBuildingPerformance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
