#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD69B150)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_UPDATEFRIENDINFO_OFFSET UNITYSDK_OFFSET(0xD69E780)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_UPDATESELFASSISTCOUNT_OFFSET UNITYSDK_OFFSET(0xD6A1060)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_GETRANKDATASSORTED_OFFSET UNITYSDK_OFFSET(0xD6A1CA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_GETSELFRANKDATA_OFFSET UNITYSDK_OFFSET(0xD69E640)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonRankInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78789u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedRankDatas = 0x10u;
    static constexpr ::std::size_t kField_m_RankDatas = 0x18u;
    static constexpr ::std::size_t kField_m_IsDirty = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD69B150u;
    static constexpr ::std::uintptr_t kRva_UpdateFriendInfo = 0xD69E780u;
    static constexpr ::std::uintptr_t kRva_UpdateSelfAssistCount = 0xD6A1060u;
    static constexpr ::std::uintptr_t kRva_GetRankDatasSorted = 0xD6A1CA0u;
    static constexpr ::std::uintptr_t kRva_GetSelfRankData = 0xD69E640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonRankInfo_TypeDefinitionIndex = 78789u;
#pragma pack(push, 1)
class IdleLiveDungeonRankInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankInfo__u_u_c;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData*>* m_CachedRankDatas; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData*>* m_RankDatas; // 0x18
    ::System::Boolean m_IsDirty; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD69B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateFriendInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateFriendInfo { static constexpr ::std::uintptr_t rva = 0xD69E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFriendInfo"; using Fn = Fn_UpdateFriendInfo; };
    ::System::Void UpdateFriendInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_UPDATEFRIENDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_UPDATEFRIENDINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateSelfAssistCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateSelfAssistCount { static constexpr ::std::uintptr_t rva = 0xD6A1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSelfAssistCount"; using Fn = Fn_UpdateSelfAssistCount; };
    ::System::Void UpdateSelfAssistCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_UPDATESELFASSISTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_UPDATESELFASSISTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRankDatasSorted = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankDatasSorted { static constexpr ::std::uintptr_t rva = 0xD6A1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankDatasSorted"; using Fn = Fn_GetRankDatasSorted; };
    ::Il2CppObject* GetRankDatasSorted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_GETRANKDATASSORTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_GETRANKDATASSORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelfRankData = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelfRankData { static constexpr ::std::uintptr_t rva = 0xD69E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelfRankData"; using Fn = Fn_GetSelfRankData; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData* GetSelfRankData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_GETSELFRANKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_GETSELFRANKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonRankInfo) == 0x28, "IdleLiveDungeonRankInfo size mismatch");
static_assert(offsetof(IdleLiveDungeonRankInfo, m_CachedRankDatas) == 0x10, "IdleLiveDungeonRankInfo.m_CachedRankDatas offset mismatch");
static_assert(offsetof(IdleLiveDungeonRankInfo, m_RankDatas) == 0x18, "IdleLiveDungeonRankInfo.m_RankDatas offset mismatch");
static_assert(offsetof(IdleLiveDungeonRankInfo, m_IsDirty) == 0x20, "IdleLiveDungeonRankInfo.m_IsDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
