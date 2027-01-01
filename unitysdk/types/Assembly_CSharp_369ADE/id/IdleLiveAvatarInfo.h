#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD67E1F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_ADD_PROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD67CF00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_REMOVE_PROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD67CF60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_ONPROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD67CFC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD67D0A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_UPDATEADDAVATAR_OFFSET UNITYSDK_OFFSET(0xD67D220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_UPDATEMGRINFO_OFFSET UNITYSDK_OFFSET(0xD67D5B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETSLOTLEVELBYSLOTID_OFFSET UNITYSDK_OFFSET(0xD67DAB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_CHECKHASAVATAR_OFFSET UNITYSDK_OFFSET(0xD67DB40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETAVATARDATABYID_OFFSET UNITYSDK_OFFSET(0xD67DBD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETAVATARSBYPOSTYPE_OFFSET UNITYSDK_OFFSET(0xD67DC80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETALLAVATARS_OFFSET UNITYSDK_OFFSET(0xD67DF30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETMETAVATARCNT_OFFSET UNITYSDK_OFFSET(0xD67E020)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_CREATEAVATAR_OFFSET UNITYSDK_OFFSET(0xD67D4C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GET_TOTALAVATARCOUNT_OFFSET UNITYSDK_OFFSET(0xD67E070)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GET_GOTAVATARCOUNT_OFFSET UNITYSDK_OFFSET(0xD67E0B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GET_ALLAVATARS_OFFSET UNITYSDK_OFFSET(0xD67E100)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveAvatarInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78648u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllAvatarDatas = 0x10u;
    static constexpr ::std::size_t kField_ProtocolReceived = 0x18u;
    static constexpr ::std::size_t kField_m_SlotLevelDic = 0x20u;
    static constexpr ::std::size_t kField_m_TotalAvatarCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67E1F0u;
    static constexpr ::std::uintptr_t kRva_add_ProtocolReceived = 0xD67CF00u;
    static constexpr ::std::uintptr_t kRva_remove_ProtocolReceived = 0xD67CF60u;
    static constexpr ::std::uintptr_t kRva_OnProtocolReceived = 0xD67CFC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD67D0A0u;
    static constexpr ::std::uintptr_t kRva_UpdateAddAvatar = 0xD67D220u;
    static constexpr ::std::uintptr_t kRva_UpdateMgrInfo = 0xD67D5B0u;
    static constexpr ::std::uintptr_t kRva_GetSlotLevelBySlotID = 0xD67DAB0u;
    static constexpr ::std::uintptr_t kRva_CheckHasAvatar = 0xD67DB40u;
    static constexpr ::std::uintptr_t kRva_GetAvatarDataByID = 0xD67DBD0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarsByPosType = 0xD67DC80u;
    static constexpr ::std::uintptr_t kRva_GetAllAvatars = 0xD67DF30u;
    static constexpr ::std::uintptr_t kRva_GetMetAvatarCnt = 0xD67E020u;
    static constexpr ::std::uintptr_t kRva_m_CreateAvatar = 0xD67D4C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalAvatarCount = 0xD67E070u;
    static constexpr ::std::uintptr_t kRva_get_GotAvatarCount = 0xD67E0B0u;
    static constexpr ::std::uintptr_t kRva_get_AllAvatars = 0xD67E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarInfo_TypeDefinitionIndex = 78648u;
#pragma pack(push, 1)
class IdleLiveAvatarInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo__u_u_c_u_DisplayClass10_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*>* m_AllAvatarDatas; // 0x10
    ::Il2CppObject* ProtocolReceived; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_SlotLevelDic; // 0x20
    ::System::UInt32 m_TotalAvatarCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ProtocolReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD67CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ProtocolReceived"; using Fn = Fn_add_ProtocolReceived; };
    ::System::Void add_ProtocolReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_ADD_PROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_ADD_PROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ProtocolReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD67CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ProtocolReceived"; using Fn = Fn_remove_ProtocolReceived; };
    ::System::Void remove_ProtocolReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_REMOVE_PROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_REMOVE_PROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnProtocolReceived = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD67CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProtocolReceived"; using Fn = Fn_OnProtocolReceived; };
    ::System::Void OnProtocolReceived(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_ONPROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_ONPROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD67D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAddAvatar = ::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*);
    struct Hook_UpdateAddAvatar { static constexpr ::std::uintptr_t rva = 0xD67D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAddAvatar"; using Fn = Fn_UpdateAddAvatar; };
    ::System::Void UpdateAddAvatar(::PEPEHIDAKKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_UPDATEADDAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_UPDATEADDAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMgrInfo = ::System::Void (*)(void*, ::CGBPOHBACGE*, const ::MethodInfo*);
    struct Hook_UpdateMgrInfo { static constexpr ::std::uintptr_t rva = 0xD67D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMgrInfo"; using Fn = Fn_UpdateMgrInfo; };
    ::System::Void UpdateMgrInfo(::CGBPOHBACGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_UPDATEMGRINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGBPOHBACGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_UPDATEMGRINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlotLevelBySlotID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotLevelBySlotID { static constexpr ::std::uintptr_t rva = 0xD67DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotLevelBySlotID"; using Fn = Fn_GetSlotLevelBySlotID; };
    ::System::Int32 GetSlotLevelBySlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETSLOTLEVELBYSLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETSLOTLEVELBYSLOTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasAvatar = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasAvatar { static constexpr ::std::uintptr_t rva = 0xD67DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasAvatar"; using Fn = Fn_CheckHasAvatar; };
    ::System::Boolean CheckHasAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_CHECKHASAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_CHECKHASAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarDataByID = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarDataByID { static constexpr ::std::uintptr_t rva = 0xD67DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarDataByID"; using Fn = Fn_GetAvatarDataByID; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarData* GetAvatarDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETAVATARDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETAVATARDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarsByPosType = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*>* (*)(void*, ::RPG::GameCore::ILBattleCharacterLocation, const ::MethodInfo*);
    struct Hook_GetAvatarsByPosType { static constexpr ::std::uintptr_t rva = 0xD67DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarsByPosType"; using Fn = Fn_GetAvatarsByPosType; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*>* GetAvatarsByPosType(::RPG::GameCore::ILBattleCharacterLocation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETAVATARSBYPOSTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*>* (*)(void*, ::RPG::GameCore::ILBattleCharacterLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETAVATARSBYPOSTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllAvatars = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAvatars { static constexpr ::std::uintptr_t rva = 0xD67DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvatars"; using Fn = Fn_GetAllAvatars; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*>* GetAllAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETALLAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETALLAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMetAvatarCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMetAvatarCnt { static constexpr ::std::uintptr_t rva = 0xD67E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMetAvatarCnt"; using Fn = Fn_GetMetAvatarCnt; };
    ::System::UInt32 GetMetAvatarCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETMETAVATARCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GETMETAVATARCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAvatar = ::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*);
    struct Hook_m_CreateAvatar { static constexpr ::std::uintptr_t rva = 0xD67D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAvatar"; using Fn = Fn_m_CreateAvatar; };
    ::System::Void m_CreateAvatar(::PEPEHIDAKKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_CREATEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_CREATEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalAvatarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalAvatarCount { static constexpr ::std::uintptr_t rva = 0xD67E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalAvatarCount"; using Fn = Fn_get_TotalAvatarCount; };
    ::System::UInt32 get_TotalAvatarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GET_TOTALAVATARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GET_TOTALAVATARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotAvatarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotAvatarCount { static constexpr ::std::uintptr_t rva = 0xD67E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotAvatarCount"; using Fn = Fn_get_GotAvatarCount; };
    ::System::UInt32 get_GotAvatarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GET_GOTAVATARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GET_GOTAVATARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllAvatars = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllAvatars { static constexpr ::std::uintptr_t rva = 0xD67E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllAvatars"; using Fn = Fn_get_AllAvatars; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*>* get_AllAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GET_ALLAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARINFO_GET_ALLAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarInfo) == 0x30, "IdleLiveAvatarInfo size mismatch");
static_assert(offsetof(IdleLiveAvatarInfo, m_AllAvatarDatas) == 0x10, "IdleLiveAvatarInfo.m_AllAvatarDatas offset mismatch");
static_assert(offsetof(IdleLiveAvatarInfo, ProtocolReceived) == 0x18, "IdleLiveAvatarInfo.ProtocolReceived offset mismatch");
static_assert(offsetof(IdleLiveAvatarInfo, m_SlotLevelDic) == 0x20, "IdleLiveAvatarInfo.m_SlotLevelDic offset mismatch");
static_assert(offsetof(IdleLiveAvatarInfo, m_TotalAvatarCount) == 0x28, "IdleLiveAvatarInfo.m_TotalAvatarCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
