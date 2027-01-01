#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7CE040)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE7AC5C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GETWORKPHASEDATA_OFFSET UNITYSDK_OFFSET(0xE7AD520)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GETWORKEMPLOYEEICONPATHLIST_OFFSET UNITYSDK_OFFSET(0xE7CE250)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKID_OFFSET UNITYSDK_OFFSET(0xE7CE590)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKID_OFFSET UNITYSDK_OFFSET(0xE7CE5A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKEMPLOYEELIST_OFFSET UNITYSDK_OFFSET(0xE7CE5B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKEMPLOYEELIST_OFFSET UNITYSDK_OFFSET(0xE7CE5C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE7CE5D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE7CE5E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_MESSAGEUSER_OFFSET UNITYSDK_OFFSET(0xE7CE5F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_MESSAGEUSER_OFFSET UNITYSDK_OFFSET(0xE7CE600)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7CE610)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7CE620)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKGROUPPHONEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7CE630)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKGROUPPHONEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7CE640)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKSTARTEVENTPATH_OFFSET UNITYSDK_OFFSET(0xE7CE650)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKSTARTEVENTPATH_OFFSET UNITYSDK_OFFSET(0xE7CE660)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_STARTWORKPHASE_OFFSET UNITYSDK_OFFSET(0xE7CE670)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_STARTWORKPHASE_OFFSET UNITYSDK_OFFSET(0xE7CE680)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKPHASEDATALIST_OFFSET UNITYSDK_OFFSET(0xE7CE690)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKPHASEDATALIST_OFFSET UNITYSDK_OFFSET(0xE7CE6A0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84990u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorkEmployeeList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StartWorkPhase_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_WorkPhaseDataList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_WorkStartEventPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_WorkID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_WorkGroupPhoneMessage_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_WorkMessage_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MessageUser_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7CE040u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7AC5C0u;
    static constexpr ::std::uintptr_t kRva_GetWorkPhaseData = 0xE7AD520u;
    static constexpr ::std::uintptr_t kRva_GetWorkEmployeeIconPathList = 0xE7CE250u;
    static constexpr ::std::uintptr_t kRva_get_WorkID = 0xE7CE590u;
    static constexpr ::std::uintptr_t kRva_set_WorkID = 0xE7CE5A0u;
    static constexpr ::std::uintptr_t kRva_get_WorkEmployeeList = 0xE7CE5B0u;
    static constexpr ::std::uintptr_t kRva_set_WorkEmployeeList = 0xE7CE5C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE7CE5D0u;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0xE7CE5E0u;
    static constexpr ::std::uintptr_t kRva_get_MessageUser = 0xE7CE5F0u;
    static constexpr ::std::uintptr_t kRva_set_MessageUser = 0xE7CE600u;
    static constexpr ::std::uintptr_t kRva_get_WorkMessage = 0xE7CE610u;
    static constexpr ::std::uintptr_t kRva_set_WorkMessage = 0xE7CE620u;
    static constexpr ::std::uintptr_t kRva_get_WorkGroupPhoneMessage = 0xE7CE630u;
    static constexpr ::std::uintptr_t kRva_set_WorkGroupPhoneMessage = 0xE7CE640u;
    static constexpr ::std::uintptr_t kRva_get_WorkStartEventPath = 0xE7CE650u;
    static constexpr ::std::uintptr_t kRva_set_WorkStartEventPath = 0xE7CE660u;
    static constexpr ::std::uintptr_t kRva_get_StartWorkPhase = 0xE7CE670u;
    static constexpr ::std::uintptr_t kRva_set_StartWorkPhase = 0xE7CE680u;
    static constexpr ::std::uintptr_t kRva_get_WorkPhaseDataList = 0xE7CE690u;
    static constexpr ::std::uintptr_t kRva_set_WorkPhaseDataList = 0xE7CE6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkData_TypeDefinitionIndex = 84990u;
#pragma pack(push, 1)
class LimaoNewsWorkData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::LimaoNews::LimaoNewsWorkData__u_u_c_u_DisplayClass1_0;
    ::Il2CppArray<::System::UInt32>* m_WorkEmployeeList_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_StartWorkPhase_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>* m_WorkPhaseDataList_k_u_BackingField; // 0x20
    ::System::String* m_WorkStartEventPath_k_u_BackingField; // 0x28
    ::System::UInt32 m_WorkID_k_u_BackingField; // 0x30
    ::System::UInt32 m_WorkGroupPhoneMessage_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_WorkMessage_k_u_BackingField; // 0x38
    ::System::UInt32 m_MessageUser_k_u_BackingField; // 0x48
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7CE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsWorkData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7AC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWorkPhaseData = ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorkPhaseData { static constexpr ::std::uintptr_t rva = 0xE7AD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkPhaseData"; using Fn = Fn_GetWorkPhaseData; };
    ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* GetWorkPhaseData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GETWORKPHASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GETWORKPHASEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorkEmployeeIconPathList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorkEmployeeIconPathList { static constexpr ::std::uintptr_t rva = 0xE7CE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkEmployeeIconPathList"; using Fn = Fn_GetWorkEmployeeIconPathList; };
    ::Il2CppList<::System::String*>* GetWorkEmployeeIconPathList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GETWORKEMPLOYEEICONPATHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GETWORKEMPLOYEEICONPATHLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkID { static constexpr ::std::uintptr_t rva = 0xE7CE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkID"; using Fn = Fn_get_WorkID; };
    ::System::UInt32 get_WorkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkID { static constexpr ::std::uintptr_t rva = 0xE7CE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkID"; using Fn = Fn_set_WorkID; };
    ::System::Void set_WorkID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkEmployeeList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkEmployeeList { static constexpr ::std::uintptr_t rva = 0xE7CE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkEmployeeList"; using Fn = Fn_get_WorkEmployeeList; };
    ::Il2CppArray<::System::UInt32>* get_WorkEmployeeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKEMPLOYEELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKEMPLOYEELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkEmployeeList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_WorkEmployeeList { static constexpr ::std::uintptr_t rva = 0xE7CE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkEmployeeList"; using Fn = Fn_set_WorkEmployeeList; };
    ::System::Void set_WorkEmployeeList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKEMPLOYEELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKEMPLOYEELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE7CE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0xE7CE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageUser = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageUser { static constexpr ::std::uintptr_t rva = 0xE7CE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageUser"; using Fn = Fn_get_MessageUser; };
    ::System::UInt32 get_MessageUser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_MESSAGEUSER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_MESSAGEUSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageUser = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MessageUser { static constexpr ::std::uintptr_t rva = 0xE7CE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageUser"; using Fn = Fn_set_MessageUser; };
    ::System::Void set_MessageUser(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_MESSAGEUSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_MESSAGEUSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkMessage = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkMessage { static constexpr ::std::uintptr_t rva = 0xE7CE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkMessage"; using Fn = Fn_get_WorkMessage; };
    ::RPG::Client::TextID get_WorkMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkMessage = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_WorkMessage { static constexpr ::std::uintptr_t rva = 0xE7CE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkMessage"; using Fn = Fn_set_WorkMessage; };
    ::System::Void set_WorkMessage(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkGroupPhoneMessage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkGroupPhoneMessage { static constexpr ::std::uintptr_t rva = 0xE7CE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkGroupPhoneMessage"; using Fn = Fn_get_WorkGroupPhoneMessage; };
    ::System::UInt32 get_WorkGroupPhoneMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKGROUPPHONEMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKGROUPPHONEMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkGroupPhoneMessage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkGroupPhoneMessage { static constexpr ::std::uintptr_t rva = 0xE7CE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkGroupPhoneMessage"; using Fn = Fn_set_WorkGroupPhoneMessage; };
    ::System::Void set_WorkGroupPhoneMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKGROUPPHONEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKGROUPPHONEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkStartEventPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkStartEventPath { static constexpr ::std::uintptr_t rva = 0xE7CE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkStartEventPath"; using Fn = Fn_get_WorkStartEventPath; };
    ::System::String* get_WorkStartEventPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKSTARTEVENTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKSTARTEVENTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkStartEventPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_WorkStartEventPath { static constexpr ::std::uintptr_t rva = 0xE7CE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkStartEventPath"; using Fn = Fn_set_WorkStartEventPath; };
    ::System::Void set_WorkStartEventPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKSTARTEVENTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKSTARTEVENTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartWorkPhase = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartWorkPhase { static constexpr ::std::uintptr_t rva = 0xE7CE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartWorkPhase"; using Fn = Fn_get_StartWorkPhase; };
    ::Il2CppArray<::System::UInt32>* get_StartWorkPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_STARTWORKPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_STARTWORKPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartWorkPhase = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_StartWorkPhase { static constexpr ::std::uintptr_t rva = 0xE7CE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartWorkPhase"; using Fn = Fn_set_StartWorkPhase; };
    ::System::Void set_StartWorkPhase(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_STARTWORKPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_STARTWORKPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkPhaseDataList = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkPhaseDataList { static constexpr ::std::uintptr_t rva = 0xE7CE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkPhaseDataList"; using Fn = Fn_get_WorkPhaseDataList; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>* get_WorkPhaseDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKPHASEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_GET_WORKPHASEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkPhaseDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>*, const ::MethodInfo*);
    struct Hook_set_WorkPhaseDataList { static constexpr ::std::uintptr_t rva = 0xE7CE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkPhaseDataList"; using Fn = Fn_set_WorkPhaseDataList; };
    ::System::Void set_WorkPhaseDataList(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKPHASEDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKDATA_SET_WORKPHASEDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkData) == 0x50, "LimaoNewsWorkData size mismatch");
static_assert(offsetof(LimaoNewsWorkData, m_WorkEmployeeList_k_u_BackingField) == 0x10, "LimaoNewsWorkData.m_WorkEmployeeList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkData, m_StartWorkPhase_k_u_BackingField) == 0x18, "LimaoNewsWorkData.m_StartWorkPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkData, m_WorkPhaseDataList_k_u_BackingField) == 0x20, "LimaoNewsWorkData.m_WorkPhaseDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkData, m_WorkStartEventPath_k_u_BackingField) == 0x28, "LimaoNewsWorkData.m_WorkStartEventPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkData, m_WorkID_k_u_BackingField) == 0x30, "LimaoNewsWorkData.m_WorkID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkData, m_WorkGroupPhoneMessage_k_u_BackingField) == 0x34, "LimaoNewsWorkData.m_WorkGroupPhoneMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkData, m_WorkMessage_k_u_BackingField) == 0x38, "LimaoNewsWorkData.m_WorkMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkData, m_MessageUser_k_u_BackingField) == 0x48, "LimaoNewsWorkData.m_MessageUser_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkData, m_RewardID_k_u_BackingField) == 0x4C, "LimaoNewsWorkData.m_RewardID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
