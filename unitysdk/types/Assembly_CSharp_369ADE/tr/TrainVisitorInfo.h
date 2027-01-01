#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ld/LDMCCFPAPOL.h"

#define RPG_CLIENT_TRAINVISITORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF76BE70)
#define RPG_CLIENT_TRAINVISITORINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF76BD10)
#define RPG_CLIENT_TRAINVISITORINFO_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF76BF90)
#define RPG_CLIENT_TRAINVISITORINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF76BF00)
#define RPG_CLIENT_TRAINVISITORINFO_SYNCBEHAVIORLIST_OFFSET UNITYSDK_OFFSET(0xF76C050)
#define RPG_CLIENT_TRAINVISITORINFO_HASUNCLAIMEDCOMPENSATION_OFFSET UNITYSDK_OFFSET(0xF76C540)
#define RPG_CLIENT_TRAINVISITORINFO_MARKASRECEIVED_OFFSET UNITYSDK_OFFSET(0xF76C580)
#define RPG_CLIENT_TRAINVISITORINFO_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF76C5C0)
#define RPG_CLIENT_TRAINVISITORINFO_SET_ROW_OFFSET UNITYSDK_OFFSET(0xF76C5D0)
#define RPG_CLIENT_TRAINVISITORINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF76C5E0)
#define RPG_CLIENT_TRAINVISITORINFO_GET_VISITORID_OFFSET UNITYSDK_OFFSET(0xF76C630)
#define RPG_CLIENT_TRAINVISITORINFO_SET_VISITORID_OFFSET UNITYSDK_OFFSET(0xF76C640)
#define RPG_CLIENT_TRAINVISITORINFO_GET_RELATEDMISSIONID_OFFSET UNITYSDK_OFFSET(0xF76C650)
#define RPG_CLIENT_TRAINVISITORINFO_SET_RELATEDMISSIONID_OFFSET UNITYSDK_OFFSET(0xF76C660)
#define RPG_CLIENT_TRAINVISITORINFO_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF76C670)
#define RPG_CLIENT_TRAINVISITORINFO_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF76C680)
#define RPG_CLIENT_TRAINVISITORINFO_GET_FINISHEDBEHAVIORLIST_OFFSET UNITYSDK_OFFSET(0xF76C690)
#define RPG_CLIENT_TRAINVISITORINFO_SET_FINISHEDBEHAVIORLIST_OFFSET UNITYSDK_OFFSET(0xF76C6A0)
#define RPG_CLIENT_TRAINVISITORINFO_GET_ISABLETAKEREWARD_OFFSET UNITYSDK_OFFSET(0xF76C6B0)
#define RPG_CLIENT_TRAINVISITORINFO_SET_ISABLETAKEREWARD_OFFSET UNITYSDK_OFFSET(0xF76C6C0)
#define RPG_CLIENT_TRAINVISITORINFO_GET_TOTALBEHAVIORCOUNT_OFFSET UNITYSDK_OFFSET(0xF76C6D0)
#define RPG_CLIENT_TRAINVISITORINFO_GET_BEHAVIORCOUNT_OFFSET UNITYSDK_OFFSET(0xF76C7C0)

namespace RPG::Client {
namespace offsets {
struct TrainVisitorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71308u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishedBehaviorList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RelatedMissionID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_VisitorID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsAbleTakeReward_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF76BE70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF76BD10u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF76BF90u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF76BF00u;
    static constexpr ::std::uintptr_t kRva_SyncBehaviorList = 0xF76C050u;
    static constexpr ::std::uintptr_t kRva_HasUnclaimedCompensation = 0xF76C540u;
    static constexpr ::std::uintptr_t kRva_MarkAsReceived = 0xF76C580u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF76C5C0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xF76C5D0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF76C5E0u;
    static constexpr ::std::uintptr_t kRva_get_VisitorID = 0xF76C630u;
    static constexpr ::std::uintptr_t kRva_set_VisitorID = 0xF76C640u;
    static constexpr ::std::uintptr_t kRva_get_RelatedMissionID = 0xF76C650u;
    static constexpr ::std::uintptr_t kRva_set_RelatedMissionID = 0xF76C660u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF76C670u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF76C680u;
    static constexpr ::std::uintptr_t kRva_get_FinishedBehaviorList = 0xF76C690u;
    static constexpr ::std::uintptr_t kRva_set_FinishedBehaviorList = 0xF76C6A0u;
    static constexpr ::std::uintptr_t kRva_get_IsAbleTakeReward = 0xF76C6B0u;
    static constexpr ::std::uintptr_t kRva_set_IsAbleTakeReward = 0xF76C6C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalBehaviorCount = 0xF76C6D0u;
    static constexpr ::std::uintptr_t kRva_get_BehaviorCount = 0xF76C7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainVisitorInfo_TypeDefinitionIndex = 71308u;
#pragma pack(push, 1)
class TrainVisitorInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_FinishedBehaviorList_k_u_BackingField; // 0x10
    ::RPG::GameCore::TrainVisitorConfigRow* m_Row_k_u_BackingField; // 0x18
    ::LDMCCFPAPOL m_Status_k_u_BackingField; // 0x20
    ::System::UInt32 m_RelatedMissionID_k_u_BackingField; // 0x24
    ::System::UInt32 m_VisitorID_k_u_BackingField; // 0x28
    ::System::Boolean m_IsAbleTakeReward_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF76BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TrainVisitorInfo* (*)(::MNKGDKAIELH*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF76BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TrainVisitorInfo* Create(::MNKGDKAIELH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainVisitorInfo* (*)(::MNKGDKAIELH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::TrainVisitorInfo* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF76BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::TrainVisitorInfo* Create_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainVisitorInfo* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MNKGDKAIELH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF76BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MNKGDKAIELH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNKGDKAIELH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBehaviorList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncBehaviorList { static constexpr ::std::uintptr_t rva = 0xF76C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBehaviorList"; using Fn = Fn_SyncBehaviorList; };
    ::System::Void SyncBehaviorList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_SYNCBEHAVIORLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_SYNCBEHAVIORLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasUnclaimedCompensation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUnclaimedCompensation { static constexpr ::std::uintptr_t rva = 0xF76C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnclaimedCompensation"; using Fn = Fn_HasUnclaimedCompensation; };
    ::System::Boolean HasUnclaimedCompensation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_HASUNCLAIMEDCOMPENSATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_HASUNCLAIMEDCOMPENSATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAsReceived = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAsReceived { static constexpr ::std::uintptr_t rva = 0xF76C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAsReceived"; using Fn = Fn_MarkAsReceived; };
    ::System::Void MarkAsReceived(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_MARKASRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_MARKASRECEIVED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TrainVisitorConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF76C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TrainVisitorConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainVisitorConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::TrainVisitorConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xF76C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::TrainVisitorConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrainVisitorConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF76C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VisitorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisitorID { static constexpr ::std::uintptr_t rva = 0xF76C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisitorID"; using Fn = Fn_get_VisitorID; };
    ::System::UInt32 get_VisitorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_GET_VISITORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_GET_VISITORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VisitorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VisitorID { static constexpr ::std::uintptr_t rva = 0xF76C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VisitorID"; using Fn = Fn_set_VisitorID; };
    ::System::Void set_VisitorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_SET_VISITORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_SET_VISITORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedMissionID { static constexpr ::std::uintptr_t rva = 0xF76C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedMissionID"; using Fn = Fn_get_RelatedMissionID; };
    ::System::UInt32 get_RelatedMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_GET_RELATEDMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_GET_RELATEDMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RelatedMissionID { static constexpr ::std::uintptr_t rva = 0xF76C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedMissionID"; using Fn = Fn_set_RelatedMissionID; };
    ::System::Void set_RelatedMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_SET_RELATEDMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_SET_RELATEDMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::LDMCCFPAPOL (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF76C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::LDMCCFPAPOL get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LDMCCFPAPOL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::LDMCCFPAPOL, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF76C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::LDMCCFPAPOL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDMCCFPAPOL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedBehaviorList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedBehaviorList { static constexpr ::std::uintptr_t rva = 0xF76C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedBehaviorList"; using Fn = Fn_get_FinishedBehaviorList; };
    ::Il2CppList<::System::UInt32>* get_FinishedBehaviorList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_GET_FINISHEDBEHAVIORLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_GET_FINISHEDBEHAVIORLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedBehaviorList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FinishedBehaviorList { static constexpr ::std::uintptr_t rva = 0xF76C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedBehaviorList"; using Fn = Fn_set_FinishedBehaviorList; };
    ::System::Void set_FinishedBehaviorList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_SET_FINISHEDBEHAVIORLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_SET_FINISHEDBEHAVIORLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAbleTakeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAbleTakeReward { static constexpr ::std::uintptr_t rva = 0xF76C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAbleTakeReward"; using Fn = Fn_get_IsAbleTakeReward; };
    ::System::Boolean get_IsAbleTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_GET_ISABLETAKEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_GET_ISABLETAKEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAbleTakeReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAbleTakeReward { static constexpr ::std::uintptr_t rva = 0xF76C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAbleTakeReward"; using Fn = Fn_set_IsAbleTakeReward; };
    ::System::Void set_IsAbleTakeReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_SET_ISABLETAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_SET_ISABLETAKEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalBehaviorCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalBehaviorCount { static constexpr ::std::uintptr_t rva = 0xF76C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalBehaviorCount"; using Fn = Fn_get_TotalBehaviorCount; };
    ::System::UInt32 get_TotalBehaviorCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_GET_TOTALBEHAVIORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_GET_TOTALBEHAVIORCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BehaviorCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BehaviorCount { static constexpr ::std::uintptr_t rva = 0xF76C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BehaviorCount"; using Fn = Fn_get_BehaviorCount; };
    ::System::UInt32 get_BehaviorCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINVISITORINFO_GET_BEHAVIORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINVISITORINFO_GET_BEHAVIORCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainVisitorInfo) == 0x30, "TrainVisitorInfo size mismatch");
static_assert(offsetof(TrainVisitorInfo, m_FinishedBehaviorList_k_u_BackingField) == 0x10, "TrainVisitorInfo.m_FinishedBehaviorList_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainVisitorInfo, m_Row_k_u_BackingField) == 0x18, "TrainVisitorInfo.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainVisitorInfo, m_Status_k_u_BackingField) == 0x20, "TrainVisitorInfo.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainVisitorInfo, m_RelatedMissionID_k_u_BackingField) == 0x24, "TrainVisitorInfo.m_RelatedMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainVisitorInfo, m_VisitorID_k_u_BackingField) == 0x28, "TrainVisitorInfo.m_VisitorID_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainVisitorInfo, m_IsAbleTakeReward_k_u_BackingField) == 0x2C, "TrainVisitorInfo.m_IsAbleTakeReward_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
