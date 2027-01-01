#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A1A60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6A19E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SETRANK_OFFSET UNITYSDK_OFFSET(0xD6A1A70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6A1AC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_UPDATEASSISTCOUNT_OFFSET UNITYSDK_OFFSET(0xD6A1B20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xD6A1B70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xD6A1C20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_UID_OFFSET UNITYSDK_OFFSET(0xD6A1C30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xD6A1C40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xD6A1C50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_TOTALASSISTCNT_OFFSET UNITYSDK_OFFSET(0xD6A1C60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_TOTALASSISTCNT_OFFSET UNITYSDK_OFFSET(0xD6A1C70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_TOTALDUNGEONPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6A1C80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_TOTALDUNGEONPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6A1C90)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonRankData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78788u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TotalAssistCnt_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_TotalDungeonProgress_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A1A60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6A19E0u;
    static constexpr ::std::uintptr_t kRva_SetRank = 0xD6A1A70u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6A1AC0u;
    static constexpr ::std::uintptr_t kRva_UpdateAssistCount = 0xD6A1B20u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xD6A1B70u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xD6A1C20u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xD6A1C30u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xD6A1C40u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xD6A1C50u;
    static constexpr ::std::uintptr_t kRva_get_TotalAssistCnt = 0xD6A1C60u;
    static constexpr ::std::uintptr_t kRva_set_TotalAssistCnt = 0xD6A1C70u;
    static constexpr ::std::uintptr_t kRva_get_TotalDungeonProgress = 0xD6A1C80u;
    static constexpr ::std::uintptr_t kRva_set_TotalDungeonProgress = 0xD6A1C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonRankData_TypeDefinitionIndex = 78788u;
#pragma pack(push, 1)
class IdleLiveDungeonRankData : public ::Il2CppObject {
public:
    ::System::UInt32 m_UID_k_u_BackingField; // 0x10
    ::System::UInt32 m_TotalAssistCnt_k_u_BackingField; // 0x14
    ::System::UInt32 m_TotalDungeonProgress_k_u_BackingField; // 0x18
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6A19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRank { static constexpr ::std::uintptr_t rva = 0xD6A1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRank"; using Fn = Fn_SetRank; };
    ::System::Void SetRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SETRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SETRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6A1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateAssistCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateAssistCount { static constexpr ::std::uintptr_t rva = 0xD6A1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAssistCount"; using Fn = Fn_UpdateAssistCount; };
    ::System::Void UpdateAssistCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_UPDATEASSISTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_UPDATEASSISTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xD6A1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xD6A1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xD6A1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xD6A1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xD6A1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalAssistCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalAssistCnt { static constexpr ::std::uintptr_t rva = 0xD6A1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalAssistCnt"; using Fn = Fn_get_TotalAssistCnt; };
    ::System::UInt32 get_TotalAssistCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_TOTALASSISTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_TOTALASSISTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalAssistCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalAssistCnt { static constexpr ::std::uintptr_t rva = 0xD6A1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalAssistCnt"; using Fn = Fn_set_TotalAssistCnt; };
    ::System::Void set_TotalAssistCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_TOTALASSISTCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_TOTALASSISTCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalDungeonProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDungeonProgress { static constexpr ::std::uintptr_t rva = 0xD6A1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDungeonProgress"; using Fn = Fn_get_TotalDungeonProgress; };
    ::System::UInt32 get_TotalDungeonProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_TOTALDUNGEONPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_GET_TOTALDUNGEONPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalDungeonProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalDungeonProgress { static constexpr ::std::uintptr_t rva = 0xD6A1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalDungeonProgress"; using Fn = Fn_set_TotalDungeonProgress; };
    ::System::Void set_TotalDungeonProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_TOTALDUNGEONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKDATA_SET_TOTALDUNGEONPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonRankData) == 0x20, "IdleLiveDungeonRankData size mismatch");
static_assert(offsetof(IdleLiveDungeonRankData, m_UID_k_u_BackingField) == 0x10, "IdleLiveDungeonRankData.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonRankData, m_TotalAssistCnt_k_u_BackingField) == 0x14, "IdleLiveDungeonRankData.m_TotalAssistCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonRankData, m_TotalDungeonProgress_k_u_BackingField) == 0x18, "IdleLiveDungeonRankData.m_TotalDungeonProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonRankData, m_Rank_k_u_BackingField) == 0x1C, "IdleLiveDungeonRankData.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
