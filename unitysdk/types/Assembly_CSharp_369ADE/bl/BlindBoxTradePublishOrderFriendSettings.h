#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB37330)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_ENSURECACHE_OFFSET UNITYSDK_OFFSET(0xDB3E4E0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_CANSENDPRIVATEORDERTOFRIEND_OFFSET UNITYSDK_OFFSET(0xDB3E860)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_MARKFRIENDREJECTAPPLYORDER_OFFSET UNITYSDK_OFFSET(0xDB32BE0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_ISCACHEEXPIRED_OFFSET UNITYSDK_OFFSET(0xDB3E600)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_FETCHANDSYNC_OFFSET UNITYSDK_OFFSET(0xDB3E750)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_SYNCFRIENDSETTINGS_OFFSET UNITYSDK_OFFSET(0xDB3E900)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_ENSURECACHE_B_1_0_OFFSET UNITYSDK_OFFSET(0xDB3EDB0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_FETCHANDSYNC_B_5_0_OFFSET UNITYSDK_OFFSET(0xDB3EDC0)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradePublishOrderFriendSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78457u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FriendRejectApplyOrderMap = 0x10u;
    static constexpr ::std::size_t kField_m_NetworkService = 0x18u;
    static constexpr ::std::size_t kField_m_PendingFetchPromise = 0x20u;
    static constexpr ::std::size_t kField_m_LastUpdateTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB37330u;
    static constexpr ::std::uintptr_t kRva_EnsureCache = 0xDB3E4E0u;
    static constexpr ::std::uintptr_t kRva_CanSendPrivateOrderToFriend = 0xDB3E860u;
    static constexpr ::std::uintptr_t kRva_MarkFriendRejectApplyOrder = 0xDB32BE0u;
    static constexpr ::std::uintptr_t kRva_m_IsCacheExpired = 0xDB3E600u;
    static constexpr ::std::uintptr_t kRva_m_FetchAndSync = 0xDB3E750u;
    static constexpr ::std::uintptr_t kRva_m_SyncFriendSettings = 0xDB3E900u;
    static constexpr ::std::uintptr_t kRva_m_EnsureCache_b_u_1_0 = 0xDB3EDB0u;
    static constexpr ::std::uintptr_t kRva_u_u_FetchAndSync_b_u_5_0 = 0xDB3EDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradePublishOrderFriendSettings_TypeDefinitionIndex = 78457u;
#pragma pack(push, 1)
class BlindBoxTradePublishOrderFriendSettings : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt64, ::System::Boolean>* m_FriendRejectApplyOrderMap; // 0x10
    ::CJAKLOAEGKK* m_NetworkService; // 0x18
    ::RPG::Client::Promises::IPromise* m_PendingFetchPromise; // 0x20
    ::System::UInt64 m_LastUpdateTime; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJAKLOAEGKK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB37330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJAKLOAEGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJAKLOAEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureCache = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureCache { static constexpr ::std::uintptr_t rva = 0xDB3E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureCache"; using Fn = Fn_EnsureCache; };
    ::RPG::Client::Promises::IPromise* EnsureCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_ENSURECACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_ENSURECACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanSendPrivateOrderToFriend = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CanSendPrivateOrderToFriend { static constexpr ::std::uintptr_t rva = 0xDB3E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSendPrivateOrderToFriend"; using Fn = Fn_CanSendPrivateOrderToFriend; };
    ::System::Boolean CanSendPrivateOrderToFriend(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_CANSENDPRIVATEORDERTOFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_CANSENDPRIVATEORDERTOFRIEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkFriendRejectApplyOrder = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_MarkFriendRejectApplyOrder { static constexpr ::std::uintptr_t rva = 0xDB32BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkFriendRejectApplyOrder"; using Fn = Fn_MarkFriendRejectApplyOrder; };
    ::System::Void MarkFriendRejectApplyOrder(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_MARKFRIENDREJECTAPPLYORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_MARKFRIENDREJECTAPPLYORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCacheExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCacheExpired { static constexpr ::std::uintptr_t rva = 0xDB3E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCacheExpired"; using Fn = Fn_m_IsCacheExpired; };
    ::System::Boolean m_IsCacheExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_ISCACHEEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_ISCACHEEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FetchAndSync = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FetchAndSync { static constexpr ::std::uintptr_t rva = 0xDB3E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchAndSync"; using Fn = Fn_m_FetchAndSync; };
    ::RPG::Client::Promises::IPromise* m_FetchAndSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_FETCHANDSYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_FETCHANDSYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncFriendSettings = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncFriendSettings { static constexpr ::std::uintptr_t rva = 0xDB3E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFriendSettings"; using Fn = Fn_m_SyncFriendSettings; };
    ::System::Void m_SyncFriendSettings(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_SYNCFRIENDSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_SYNCFRIENDSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnsureCache_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureCache_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xDB3EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnsureCache>b__1_0"; using Fn = Fn_m_EnsureCache_b_u_1_0; };
    ::System::Void m_EnsureCache_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_ENSURECACHE_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_ENSURECACHE_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FetchAndSync_b_u_5_0 = ::System::Void (*)(void*, ::MIECIEKKIMJ*, const ::MethodInfo*);
    struct Hook_u_u_FetchAndSync_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDB3EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FetchAndSync>b__5_0"; using Fn = Fn_u_u_FetchAndSync_b_u_5_0; };
    ::System::Void u_u_FetchAndSync_b_u_5_0(::MIECIEKKIMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_FETCHANDSYNC_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIECIEKKIMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERFRIENDSETTINGS_FETCHANDSYNC_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradePublishOrderFriendSettings) == 0x30, "BlindBoxTradePublishOrderFriendSettings size mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderFriendSettings, m_FriendRejectApplyOrderMap) == 0x10, "BlindBoxTradePublishOrderFriendSettings.m_FriendRejectApplyOrderMap offset mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderFriendSettings, m_NetworkService) == 0x18, "BlindBoxTradePublishOrderFriendSettings.m_NetworkService offset mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderFriendSettings, m_PendingFetchPromise) == 0x20, "BlindBoxTradePublishOrderFriendSettings.m_PendingFetchPromise offset mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderFriendSettings, m_LastUpdateTime) == 0x28, "BlindBoxTradePublishOrderFriendSettings.m_LastUpdateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
