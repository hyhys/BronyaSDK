#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEBUFFSHOPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1DE200)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE1DE210)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xE1DE270)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SYNCBUYGOODS_OFFSET UNITYSDK_OFFSET(0xE1DE560)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SYNCSELLGOODS_OFFSET UNITYSDK_OFFSET(0xE1DE7C0)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SYNCREFRESHGOODS_OFFSET UNITYSDK_OFFSET(0xE1DE890)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SYNCISBONUS_OFFSET UNITYSDK_OFFSET(0xE1DE8E0)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SYNCISLOCK_OFFSET UNITYSDK_OFFSET(0xE1DE930)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SYNCREFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE1DE500)
#define RPG_CLIENT_FATEBUFFSHOPDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1DE980)
#define RPG_CLIENT_FATEBUFFSHOPDATA_GETSHOPGOODSITEM_OFFSET UNITYSDK_OFFSET(0xE1DE5F0)
#define RPG_CLIENT_FATEBUFFSHOPDATA_ISCANBUYBUFF_OFFSET UNITYSDK_OFFSET(0xE1DEAB0)
#define RPG_CLIENT_FATEBUFFSHOPDATA_GETFATEBUFFRATEHINTINTROTEXT_OFFSET UNITYSDK_OFFSET(0xE1DF490)
#define RPG_CLIENT_FATEBUFFSHOPDATA_REFRESHGOODSLIST_OFFSET UNITYSDK_OFFSET(0xE1DE320)
#define RPG_CLIENT_FATEBUFFSHOPDATA_ISUSEDIFFICULTYBUFFWEIGHTARRAY_OFFSET UNITYSDK_OFFSET(0xE1DFC40)
#define RPG_CLIENT_FATEBUFFSHOPDATA_GET_GOODSLIST_OFFSET UNITYSDK_OFFSET(0xE1DEA20)
#define RPG_CLIENT_FATEBUFFSHOPDATA_GET_ISGOODSLOCKED_OFFSET UNITYSDK_OFFSET(0xE1DFE00)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SET_ISGOODSLOCKED_OFFSET UNITYSDK_OFFSET(0xE1DFE10)
#define RPG_CLIENT_FATEBUFFSHOPDATA_GET_ISALLGOODSSOLDOUT_OFFSET UNITYSDK_OFFSET(0xE1DFE20)
#define RPG_CLIENT_FATEBUFFSHOPDATA_GET_PERMANENTREFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE1DFEF0)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SET_PERMANENTREFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE1DFF00)
#define RPG_CLIENT_FATEBUFFSHOPDATA_GET_TIMELIMITEDREFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE1DFF10)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SET_TIMELIMITEDREFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE1DFF20)
#define RPG_CLIENT_FATEBUFFSHOPDATA_GET_ISBONUS_OFFSET UNITYSDK_OFFSET(0xE1DFF30)
#define RPG_CLIENT_FATEBUFFSHOPDATA_SET_ISBONUS_OFFSET UNITYSDK_OFFSET(0xE1DFF40)

namespace RPG::Client {
namespace offsets {
struct FateBuffShopData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66755u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GoodsList = 0x10u;
    static constexpr ::std::size_t kField_m_TimeLimitedRefreshCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Difficulty = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsGoodsLocked_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsBonus_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_PermanentRefreshCount_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1DE200u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1DE210u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xE1DE270u;
    static constexpr ::std::uintptr_t kRva_SyncBuyGoods = 0xE1DE560u;
    static constexpr ::std::uintptr_t kRva_SyncSellGoods = 0xE1DE7C0u;
    static constexpr ::std::uintptr_t kRva_SyncRefreshGoods = 0xE1DE890u;
    static constexpr ::std::uintptr_t kRva_SyncIsBonus = 0xE1DE8E0u;
    static constexpr ::std::uintptr_t kRva_SyncIsLock = 0xE1DE930u;
    static constexpr ::std::uintptr_t kRva_SyncRefreshCount = 0xE1DE500u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1DE980u;
    static constexpr ::std::uintptr_t kRva_GetShopGoodsItem = 0xE1DE5F0u;
    static constexpr ::std::uintptr_t kRva_IsCanBuyBuff = 0xE1DEAB0u;
    static constexpr ::std::uintptr_t kRva_GetFateBuffRateHintIntroText = 0xE1DF490u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGoodsList = 0xE1DE320u;
    static constexpr ::std::uintptr_t kRva_m_IsUseDifficultyBuffWeightArray = 0xE1DFC40u;
    static constexpr ::std::uintptr_t kRva_get_GoodsList = 0xE1DEA20u;
    static constexpr ::std::uintptr_t kRva_get_IsGoodsLocked = 0xE1DFE00u;
    static constexpr ::std::uintptr_t kRva_set_IsGoodsLocked = 0xE1DFE10u;
    static constexpr ::std::uintptr_t kRva_get_IsAllGoodsSoldOut = 0xE1DFE20u;
    static constexpr ::std::uintptr_t kRva_get_PermanentRefreshCount = 0xE1DFEF0u;
    static constexpr ::std::uintptr_t kRva_set_PermanentRefreshCount = 0xE1DFF00u;
    static constexpr ::std::uintptr_t kRva_get_TimeLimitedRefreshCount = 0xE1DFF10u;
    static constexpr ::std::uintptr_t kRva_set_TimeLimitedRefreshCount = 0xE1DFF20u;
    static constexpr ::std::uintptr_t kRva_get_IsBonus = 0xE1DFF30u;
    static constexpr ::std::uintptr_t kRva_set_IsBonus = 0xE1DFF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBuffShopData_TypeDefinitionIndex = 66755u;
#pragma pack(push, 1)
class FateBuffShopData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::FateBuffShopData__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::FateBuffShopData__u_u_c_u_DisplayClass11_0;
    ::Il2CppList<::RPG::Client::FateBuffShopGoodsItem*>* m_GoodsList; // 0x10
    ::System::UInt32 m_TimeLimitedRefreshCount_k_u_BackingField; // 0x18
    ::System::UInt32 m_Difficulty; // 0x1C
    ::System::Boolean m_IsGoodsLocked_k_u_BackingField; // 0x20
    ::System::Boolean m_IsBonus_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_PermanentRefreshCount_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1DE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JIMNPPNNHEL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1DE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JIMNPPNNHEL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIMNPPNNHEL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::JIMNPPNNHEL*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xE1DE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::JIMNPPNNHEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIMNPPNNHEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBuyGoods = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncBuyGoods { static constexpr ::std::uintptr_t rva = 0xE1DE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBuyGoods"; using Fn = Fn_SyncBuyGoods; };
    ::System::Void SyncBuyGoods(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SYNCBUYGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SYNCBUYGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSellGoods = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncSellGoods { static constexpr ::std::uintptr_t rva = 0xE1DE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSellGoods"; using Fn = Fn_SyncSellGoods; };
    ::System::Void SyncSellGoods(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SYNCSELLGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SYNCSELLGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRefreshGoods = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncRefreshGoods { static constexpr ::std::uintptr_t rva = 0xE1DE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRefreshGoods"; using Fn = Fn_SyncRefreshGoods; };
    ::System::Void SyncRefreshGoods(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SYNCREFRESHGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SYNCREFRESHGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncIsBonus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncIsBonus { static constexpr ::std::uintptr_t rva = 0xE1DE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIsBonus"; using Fn = Fn_SyncIsBonus; };
    ::System::Void SyncIsBonus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SYNCISBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SYNCISBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncIsLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncIsLock { static constexpr ::std::uintptr_t rva = 0xE1DE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIsLock"; using Fn = Fn_SyncIsLock; };
    ::System::Void SyncIsLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SYNCISLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SYNCISLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRefreshCount = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRefreshCount { static constexpr ::std::uintptr_t rva = 0xE1DE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRefreshCount"; using Fn = Fn_SyncRefreshCount; };
    ::System::Void SyncRefreshCount(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SYNCREFRESHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SYNCREFRESHCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1DE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShopGoodsItem = ::RPG::Client::FateBuffShopGoodsItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShopGoodsItem { static constexpr ::std::uintptr_t rva = 0xE1DE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopGoodsItem"; using Fn = Fn_GetShopGoodsItem; };
    ::RPG::Client::FateBuffShopGoodsItem* GetShopGoodsItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_GETSHOPGOODSITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffShopGoodsItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_GETSHOPGOODSITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCanBuyBuff = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCanBuyBuff { static constexpr ::std::uintptr_t rva = 0xE1DEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanBuyBuff"; using Fn = Fn_IsCanBuyBuff; };
    ::System::Boolean IsCanBuyBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_ISCANBUYBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_ISCANBUYBUFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFateBuffRateHintIntroText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFateBuffRateHintIntroText { static constexpr ::std::uintptr_t rva = 0xE1DF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFateBuffRateHintIntroText"; using Fn = Fn_GetFateBuffRateHintIntroText; };
    ::System::String* GetFateBuffRateHintIntroText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_GETFATEBUFFRATEHINTINTROTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_GETFATEBUFFRATEHINTINTROTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshGoodsList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshGoodsList { static constexpr ::std::uintptr_t rva = 0xE1DE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshGoodsList"; using Fn = Fn_m_RefreshGoodsList; };
    ::System::Void m_RefreshGoodsList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_REFRESHGOODSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_REFRESHGOODSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsUseDifficultyBuffWeightArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsUseDifficultyBuffWeightArray { static constexpr ::std::uintptr_t rva = 0xE1DFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUseDifficultyBuffWeightArray"; using Fn = Fn_m_IsUseDifficultyBuffWeightArray; };
    ::System::Boolean m_IsUseDifficultyBuffWeightArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_ISUSEDIFFICULTYBUFFWEIGHTARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_ISUSEDIFFICULTYBUFFWEIGHTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodsList = ::Il2CppList<::RPG::Client::FateBuffShopGoodsItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsList { static constexpr ::std::uintptr_t rva = 0xE1DEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsList"; using Fn = Fn_get_GoodsList; };
    ::Il2CppList<::RPG::Client::FateBuffShopGoodsItem*>* get_GoodsList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_GET_GOODSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateBuffShopGoodsItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_GET_GOODSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGoodsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGoodsLocked { static constexpr ::std::uintptr_t rva = 0xE1DFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGoodsLocked"; using Fn = Fn_get_IsGoodsLocked; };
    ::System::Boolean get_IsGoodsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_GET_ISGOODSLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_GET_ISGOODSLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGoodsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGoodsLocked { static constexpr ::std::uintptr_t rva = 0xE1DFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGoodsLocked"; using Fn = Fn_set_IsGoodsLocked; };
    ::System::Void set_IsGoodsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SET_ISGOODSLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SET_ISGOODSLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAllGoodsSoldOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllGoodsSoldOut { static constexpr ::std::uintptr_t rva = 0xE1DFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllGoodsSoldOut"; using Fn = Fn_get_IsAllGoodsSoldOut; };
    ::System::Boolean get_IsAllGoodsSoldOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_GET_ISALLGOODSSOLDOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_GET_ISALLGOODSSOLDOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PermanentRefreshCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PermanentRefreshCount { static constexpr ::std::uintptr_t rva = 0xE1DFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PermanentRefreshCount"; using Fn = Fn_get_PermanentRefreshCount; };
    ::System::UInt32 get_PermanentRefreshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_GET_PERMANENTREFRESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_GET_PERMANENTREFRESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PermanentRefreshCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PermanentRefreshCount { static constexpr ::std::uintptr_t rva = 0xE1DFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PermanentRefreshCount"; using Fn = Fn_set_PermanentRefreshCount; };
    ::System::Void set_PermanentRefreshCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SET_PERMANENTREFRESHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SET_PERMANENTREFRESHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeLimitedRefreshCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeLimitedRefreshCount { static constexpr ::std::uintptr_t rva = 0xE1DFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeLimitedRefreshCount"; using Fn = Fn_get_TimeLimitedRefreshCount; };
    ::System::UInt32 get_TimeLimitedRefreshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_GET_TIMELIMITEDREFRESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_GET_TIMELIMITEDREFRESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeLimitedRefreshCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TimeLimitedRefreshCount { static constexpr ::std::uintptr_t rva = 0xE1DFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeLimitedRefreshCount"; using Fn = Fn_set_TimeLimitedRefreshCount; };
    ::System::Void set_TimeLimitedRefreshCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SET_TIMELIMITEDREFRESHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SET_TIMELIMITEDREFRESHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBonus { static constexpr ::std::uintptr_t rva = 0xE1DFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBonus"; using Fn = Fn_get_IsBonus; };
    ::System::Boolean get_IsBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_GET_ISBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_GET_ISBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBonus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBonus { static constexpr ::std::uintptr_t rva = 0xE1DFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBonus"; using Fn = Fn_set_IsBonus; };
    ::System::Void set_IsBonus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_SET_ISBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_SET_ISBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBuffShopData) == 0x28, "FateBuffShopData size mismatch");
static_assert(offsetof(FateBuffShopData, m_GoodsList) == 0x10, "FateBuffShopData.m_GoodsList offset mismatch");
static_assert(offsetof(FateBuffShopData, m_TimeLimitedRefreshCount_k_u_BackingField) == 0x18, "FateBuffShopData.m_TimeLimitedRefreshCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffShopData, m_Difficulty) == 0x1C, "FateBuffShopData.m_Difficulty offset mismatch");
static_assert(offsetof(FateBuffShopData, m_IsGoodsLocked_k_u_BackingField) == 0x20, "FateBuffShopData.m_IsGoodsLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffShopData, m_IsBonus_k_u_BackingField) == 0x21, "FateBuffShopData.m_IsBonus_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffShopData, m_PermanentRefreshCount_k_u_BackingField) == 0x24, "FateBuffShopData.m_PermanentRefreshCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
