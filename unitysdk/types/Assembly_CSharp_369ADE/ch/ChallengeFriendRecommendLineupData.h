#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dk/DKPCNANHIKG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"

#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC1C8F0)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xDC1C7A0)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDC1C7B0)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_RECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xDC1C7C0)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_FRIENDRECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xDC1C810)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xDC1C860)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_SET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xDC1C870)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_CANREFRESH_OFFSET UNITYSDK_OFFSET(0xDC1C880)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_SET_CANREFRESH_OFFSET UNITYSDK_OFFSET(0xDC1C890)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_COUNTOFLINEUPS_OFFSET UNITYSDK_OFFSET(0xDC1C8A0)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xDC1C900)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC1CA00)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xDC1CB00)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETRECOMMENDLINEUP_OFFSET UNITYSDK_OFFSET(0xDC1CCD0)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETLINEUPDETAILINFO_OFFSET UNITYSDK_OFFSET(0xDC1CD60)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_REPORTACTION_OFFSET UNITYSDK_OFFSET(0xDC1CF60)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_CREATERECOMMENDCHALLENGELINEUPSINFO_OFFSET UNITYSDK_OFFSET(0xDC1CFD0)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_ONGETRECOMMENDCHALLENGELINEUPS_OFFSET UNITYSDK_OFFSET(0xDC1D840)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETNAMEBYUID_OFFSET UNITYSDK_OFFSET(0xDC1E0D0)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETFRIENDRECOMMENDLINEUPDETAILSCRSP_OFFSET UNITYSDK_OFFSET(0xDC1E200)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_SYNCRECOMMENDLINEUP_OFFSET UNITYSDK_OFFSET(0xDC1DF60)

namespace RPG::Client {
namespace offsets {
struct ChallengeFriendRecommendLineupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65752u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendLineups = 0x10u;
    static constexpr ::std::size_t kField_m_FriendLineupDetailCache = 0x18u;
    static constexpr ::std::size_t kField_m_IsDataReady_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CanRefresh_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_GroupType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ChallengeID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC1C8F0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xDC1C7A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xDC1C7B0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendType = 0xDC1C7C0u;
    static constexpr int kSlot_get_RecommendType = 10;
    static constexpr ::std::uintptr_t kRva_get_FriendRecommendType = 0xDC1C810u;
    static constexpr int kSlot_get_FriendRecommendType = 5;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xDC1C860u;
    static constexpr int kSlot_get_IsDataReady = 7;
    static constexpr ::std::uintptr_t kRva_set_IsDataReady = 0xDC1C870u;
    static constexpr ::std::uintptr_t kRva_get_CanRefresh = 0xDC1C880u;
    static constexpr int kSlot_get_CanRefresh = 8;
    static constexpr ::std::uintptr_t kRva_set_CanRefresh = 0xDC1C890u;
    static constexpr ::std::uintptr_t kRva_get_CountOfLineups = 0xDC1C8A0u;
    static constexpr int kSlot_get_CountOfLineups = 9;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDC1C900u;
    static constexpr int kSlot_Clear = 12;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC1CA00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDC1CB00u;
    static constexpr int kSlot_Refresh = 11;
    static constexpr ::std::uintptr_t kRva_GetRecommendLineup = 0xDC1CCD0u;
    static constexpr ::std::uintptr_t kRva_GetLineupDetailInfo = 0xDC1CD60u;
    static constexpr int kSlot_GetLineupDetailInfo = 6;
    static constexpr ::std::uintptr_t kRva_ReportAction = 0xDC1CF60u;
    static constexpr int kSlot_ReportAction = 13;
    static constexpr ::std::uintptr_t kRva_m_CreateRecommendChallengeLineupsInfo = 0xDC1CFD0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRecommendChallengeLineups = 0xDC1D840u;
    static constexpr ::std::uintptr_t kRva_m_GetNameByUID = 0xDC1E0D0u;
    static constexpr ::std::uintptr_t kRva_m_GetFriendRecommendLineupDetailScRsp = 0xDC1E200u;
    static constexpr ::std::uintptr_t kRva_m_SyncRecommendLineup = 0xDC1DF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeFriendRecommendLineupData_TypeDefinitionIndex = 65752u;
#pragma pack(push, 1)
class ChallengeFriendRecommendLineupData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChallengeFriendRecommendLineupData__u_u_c;
    ::Il2CppList<::RPG::Client::SingleChallengeRecommendLineup*>* m_RecommendLineups; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>* m_FriendLineupDetailCache; // 0x18
    ::System::Boolean m_IsDataReady_k_u_BackingField; // 0x20
    ::System::Boolean m_CanRefresh_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::ChallengeGroupType m_GroupType_k_u_BackingField; // 0x24
    ::System::UInt32 m_ChallengeID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC1C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ChallengeGroupType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xDC1C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xDC1C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendType = ::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendType { static constexpr ::std::uintptr_t rva = 0xDC1C7C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_RecommendType"; using Fn = Fn_get_RecommendType; };
    ::RPG::Client::LineupRecommendationType get_RecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_RECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_RECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LineupRecommendationType CallVirtual_get_RecommendType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LineupRecommendationType>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_FriendRecommendType = ::JFNJKAPPNOF (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendRecommendType { static constexpr ::std::uintptr_t rva = 0xDC1C810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FriendRecommendType"; using Fn = Fn_get_FriendRecommendType; };
    ::JFNJKAPPNOF get_FriendRecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_FRIENDRECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JFNJKAPPNOF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_FRIENDRECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFNJKAPPNOF CallVirtual_get_FriendRecommendType() {
        return ::unitysdk::invoke_virtual<::JFNJKAPPNOF>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xDC1C860u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDataReady() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsDataReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDataReady { static constexpr ::std::uintptr_t rva = 0xDC1C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDataReady"; using Fn = Fn_set_IsDataReady; };
    ::System::Void set_IsDataReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_SET_ISDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_SET_ISDATAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRefresh { static constexpr ::std::uintptr_t rva = 0xDC1C880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CanRefresh"; using Fn = Fn_get_CanRefresh; };
    ::System::Boolean get_CanRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_CANREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_CANREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRefresh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_CanRefresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanRefresh { static constexpr ::std::uintptr_t rva = 0xDC1C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanRefresh"; using Fn = Fn_set_CanRefresh; };
    ::System::Void set_CanRefresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_SET_CANREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_SET_CANREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountOfLineups = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfLineups { static constexpr ::std::uintptr_t rva = 0xDC1C8A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CountOfLineups"; using Fn = Fn_get_CountOfLineups; };
    ::System::Int32 get_CountOfLineups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_COUNTOFLINEUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GET_COUNTOFLINEUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CountOfLineups() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDC1C900u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC1CA00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Refresh = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDC1CB00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::RPG::Client::Promises::IPromise* Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_REFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_REFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetRecommendLineup = ::RPG::Client::SingleChallengeRecommendLineup* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRecommendLineup { static constexpr ::std::uintptr_t rva = 0xDC1CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendLineup"; using Fn = Fn_GetRecommendLineup; };
    ::RPG::Client::SingleChallengeRecommendLineup* GetRecommendLineup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETRECOMMENDLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SingleChallengeRecommendLineup* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETRECOMMENDLINEUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLineupDetailInfo = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineupDetailInfo { static constexpr ::std::uintptr_t rva = 0xDC1CD60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetLineupDetailInfo"; using Fn = Fn_GetLineupDetailInfo; };
    ::Il2CppObject* GetLineupDetailInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETLINEUPDETAILINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETLINEUPDETAILINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetLineupDetailInfo(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ReportAction = ::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportAction { static constexpr ::std::uintptr_t rva = 0xDC1CF60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReportAction"; using Fn = Fn_ReportAction; };
    ::System::Void ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_REPORTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_REPORTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_m_CreateRecommendChallengeLineupsInfo = ::DKPCNANHIKG (*)(void*, ::BKALMLMEEPL*, const ::MethodInfo*);
    struct Hook_m_CreateRecommendChallengeLineupsInfo { static constexpr ::std::uintptr_t rva = 0xDC1CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRecommendChallengeLineupsInfo"; using Fn = Fn_m_CreateRecommendChallengeLineupsInfo; };
    ::DKPCNANHIKG m_CreateRecommendChallengeLineupsInfo(::BKALMLMEEPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_CREATERECOMMENDCHALLENGELINEUPSINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DKPCNANHIKG (*)(void*, ::BKALMLMEEPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_CREATERECOMMENDCHALLENGELINEUPSINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetRecommendChallengeLineups = ::System::Void (*)(void*, ::DKPCNANHIKG, const ::MethodInfo*);
    struct Hook_m_OnGetRecommendChallengeLineups { static constexpr ::std::uintptr_t rva = 0xDC1D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRecommendChallengeLineups"; using Fn = Fn_m_OnGetRecommendChallengeLineups; };
    ::System::Void m_OnGetRecommendChallengeLineups(::DKPCNANHIKG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_ONGETRECOMMENDCHALLENGELINEUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKPCNANHIKG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_ONGETRECOMMENDCHALLENGELINEUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNameByUID = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetNameByUID { static constexpr ::std::uintptr_t rva = 0xDC1E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNameByUID"; using Fn = Fn_m_GetNameByUID; };
    ::System::String* m_GetNameByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETNAMEBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETNAMEBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFriendRecommendLineupDetailScRsp = ::Il2CppObject* (*)(void*, ::OLLGFBLPHOH*, const ::MethodInfo*);
    struct Hook_m_GetFriendRecommendLineupDetailScRsp { static constexpr ::std::uintptr_t rva = 0xDC1E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFriendRecommendLineupDetailScRsp"; using Fn = Fn_m_GetFriendRecommendLineupDetailScRsp; };
    ::Il2CppObject* m_GetFriendRecommendLineupDetailScRsp(::OLLGFBLPHOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETFRIENDRECOMMENDLINEUPDETAILSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OLLGFBLPHOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_GETFRIENDRECOMMENDLINEUPDETAILSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRecommendLineup = ::System::Void (*)(void*, ::System::Int32, ::ADBNDDAJGBP*, const ::MethodInfo*);
    struct Hook_m_SyncRecommendLineup { static constexpr ::std::uintptr_t rva = 0xDC1DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRecommendLineup"; using Fn = Fn_m_SyncRecommendLineup; };
    ::System::Void m_SyncRecommendLineup(::System::Int32 a1, ::ADBNDDAJGBP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_SYNCRECOMMENDLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::ADBNDDAJGBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_SYNCRECOMMENDLINEUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeFriendRecommendLineupData) == 0x30, "ChallengeFriendRecommendLineupData size mismatch");
static_assert(offsetof(ChallengeFriendRecommendLineupData, m_RecommendLineups) == 0x10, "ChallengeFriendRecommendLineupData.m_RecommendLineups offset mismatch");
static_assert(offsetof(ChallengeFriendRecommendLineupData, m_FriendLineupDetailCache) == 0x18, "ChallengeFriendRecommendLineupData.m_FriendLineupDetailCache offset mismatch");
static_assert(offsetof(ChallengeFriendRecommendLineupData, m_IsDataReady_k_u_BackingField) == 0x20, "ChallengeFriendRecommendLineupData.m_IsDataReady_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeFriendRecommendLineupData, m_CanRefresh_k_u_BackingField) == 0x21, "ChallengeFriendRecommendLineupData.m_CanRefresh_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeFriendRecommendLineupData, m_GroupType_k_u_BackingField) == 0x24, "ChallengeFriendRecommendLineupData.m_GroupType_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeFriendRecommendLineupData, m_ChallengeID_k_u_BackingField) == 0x28, "ChallengeFriendRecommendLineupData.m_ChallengeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
