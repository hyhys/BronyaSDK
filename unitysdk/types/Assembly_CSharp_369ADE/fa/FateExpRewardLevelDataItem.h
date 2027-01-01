#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1E93B0)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_CREATEBYROW_OFFSET UNITYSDK_OFFSET(0xE1E7090)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_SYNCPERMANENTCLAIMEDSTATUS_OFFSET UNITYSDK_OFFSET(0xE1E7BB0)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_SYNCLIMITEDTIMECLAIMEDSTATUS_OFFSET UNITYSDK_OFFSET(0xE1E7C00)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_ISCLAIMABLEIFLEVELREACHED_OFFSET UNITYSDK_OFFSET(0xE1E8990)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE1E91B0)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_EXPREQUIREDTOTAL_OFFSET UNITYSDK_OFFSET(0xE1E8770)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_REWARDIDPERMANENT_OFFSET UNITYSDK_OFFSET(0xE1E94C0)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_REWARDIDLIMITEDTIME_OFFSET UNITYSDK_OFFSET(0xE1E93C0)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_ISCLAIMEDPERMANENT_OFFSET UNITYSDK_OFFSET(0xE1E8A90)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_ISCLAIMEDLIMITEDTIME_OFFSET UNITYSDK_OFFSET(0xE1E8F00)
#define RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1E9460)

namespace RPG::Client {
namespace offsets {
struct FateExpRewardLevelDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66649u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Level = 0x10u;
    static constexpr ::std::size_t kField_m_IsClaimedPermanent = 0x14u;
    static constexpr ::std::size_t kField_m_IsClaimedLimitedTime = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1E93B0u;
    static constexpr ::std::uintptr_t kRva_CreateByRow = 0xE1E7090u;
    static constexpr ::std::uintptr_t kRva_SyncPermanentClaimedStatus = 0xE1E7BB0u;
    static constexpr ::std::uintptr_t kRva_SyncLimitedTimeClaimedStatus = 0xE1E7C00u;
    static constexpr ::std::uintptr_t kRva_IsClaimableIfLevelReached = 0xE1E8990u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE1E91B0u;
    static constexpr ::std::uintptr_t kRva_get_ExpRequiredTotal = 0xE1E8770u;
    static constexpr ::std::uintptr_t kRva_get_RewardIDPermanent = 0xE1E94C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardIDLimitedTime = 0xE1E93C0u;
    static constexpr ::std::uintptr_t kRva_get_IsClaimedPermanent = 0xE1E8A90u;
    static constexpr ::std::uintptr_t kRva_get_IsClaimedLimitedTime = 0xE1E8F00u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1E9460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateExpRewardLevelDataItem_TypeDefinitionIndex = 66649u;
#pragma pack(push, 1)
class FateExpRewardLevelDataItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_Level; // 0x10
    ::System::Boolean m_IsClaimedPermanent; // 0x14
    ::System::Boolean m_IsClaimedLimitedTime; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1E93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateByRow = ::RPG::Client::FateExpRewardLevelDataItem* (*)(::GKHJOLOFPJF*, const ::MethodInfo*);
    struct Hook_CreateByRow { static constexpr ::std::uintptr_t rva = 0xE1E7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByRow"; using Fn = Fn_CreateByRow; };
    static ::RPG::Client::FateExpRewardLevelDataItem* CreateByRow(::GKHJOLOFPJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_CREATEBYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateExpRewardLevelDataItem* (*)(::GKHJOLOFPJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_CREATEBYROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncPermanentClaimedStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncPermanentClaimedStatus { static constexpr ::std::uintptr_t rva = 0xE1E7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPermanentClaimedStatus"; using Fn = Fn_SyncPermanentClaimedStatus; };
    ::System::Void SyncPermanentClaimedStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_SYNCPERMANENTCLAIMEDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_SYNCPERMANENTCLAIMEDSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLimitedTimeClaimedStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncLimitedTimeClaimedStatus { static constexpr ::std::uintptr_t rva = 0xE1E7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLimitedTimeClaimedStatus"; using Fn = Fn_SyncLimitedTimeClaimedStatus; };
    ::System::Void SyncLimitedTimeClaimedStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_SYNCLIMITEDTIMECLAIMEDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_SYNCLIMITEDTIMECLAIMEDSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsClaimableIfLevelReached = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsClaimableIfLevelReached { static constexpr ::std::uintptr_t rva = 0xE1E8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsClaimableIfLevelReached"; using Fn = Fn_IsClaimableIfLevelReached; };
    ::System::Boolean IsClaimableIfLevelReached(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_ISCLAIMABLEIFLEVELREACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_ISCLAIMABLEIFLEVELREACHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE1E91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpRequiredTotal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpRequiredTotal { static constexpr ::std::uintptr_t rva = 0xE1E8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpRequiredTotal"; using Fn = Fn_get_ExpRequiredTotal; };
    ::System::UInt32 get_ExpRequiredTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_EXPREQUIREDTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_EXPREQUIREDTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardIDPermanent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardIDPermanent { static constexpr ::std::uintptr_t rva = 0xE1E94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardIDPermanent"; using Fn = Fn_get_RewardIDPermanent; };
    ::System::UInt32 get_RewardIDPermanent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_REWARDIDPERMANENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_REWARDIDPERMANENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardIDLimitedTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardIDLimitedTime { static constexpr ::std::uintptr_t rva = 0xE1E93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardIDLimitedTime"; using Fn = Fn_get_RewardIDLimitedTime; };
    ::System::UInt32 get_RewardIDLimitedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_REWARDIDLIMITEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_REWARDIDLIMITEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClaimedPermanent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClaimedPermanent { static constexpr ::std::uintptr_t rva = 0xE1E8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClaimedPermanent"; using Fn = Fn_get_IsClaimedPermanent; };
    ::System::Boolean get_IsClaimedPermanent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_ISCLAIMEDPERMANENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_ISCLAIMEDPERMANENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClaimedLimitedTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClaimedLimitedTime { static constexpr ::std::uintptr_t rva = 0xE1E8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClaimedLimitedTime"; using Fn = Fn_get_IsClaimedLimitedTime; };
    ::System::Boolean get_IsClaimedLimitedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_ISCLAIMEDLIMITEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_ISCLAIMEDLIMITEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::GKHJOLOFPJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1E9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::GKHJOLOFPJF* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKHJOLOFPJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDLEVELDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateExpRewardLevelDataItem) == 0x18, "FateExpRewardLevelDataItem size mismatch");
static_assert(offsetof(FateExpRewardLevelDataItem, m_Level) == 0x10, "FateExpRewardLevelDataItem.m_Level offset mismatch");
static_assert(offsetof(FateExpRewardLevelDataItem, m_IsClaimedPermanent) == 0x14, "FateExpRewardLevelDataItem.m_IsClaimedPermanent offset mismatch");
static_assert(offsetof(FateExpRewardLevelDataItem, m_IsClaimedLimitedTime) == 0x15, "FateExpRewardLevelDataItem.m_IsClaimedLimitedTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
