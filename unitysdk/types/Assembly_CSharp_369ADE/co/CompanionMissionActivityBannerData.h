#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE5E2F0)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDE5E260)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_ISMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xDE5E300)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_BANNERID_OFFSET UNITYSDK_OFFSET(0xDE5E7B0)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_SET_BANNERID_OFFSET UNITYSDK_OFFSET(0xDE5E7C0)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xDE5E7D0)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xDE5E820)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_MAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xDE5E710)

namespace RPG::Client {
namespace offsets {
struct CompanionMissionActivityBannerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66158u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_BannerID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IsFinish = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE5E2F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE5E260u;
    static constexpr ::std::uintptr_t kRva_IsMissionFinish = 0xDE5E300u;
    static constexpr ::std::uintptr_t kRva_get_BannerID = 0xDE5E7B0u;
    static constexpr ::std::uintptr_t kRva_set_BannerID = 0xDE5E7C0u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xDE5E7D0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xDE5E820u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionIDList = 0xDE5E710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompanionMissionActivityBannerData_TypeDefinitionIndex = 66158u;
#pragma pack(push, 1)
class CompanionMissionActivityBannerData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityBannerCompanyMissionRow* m_Row; // 0x10
    ::System::UInt32 m_BannerID_k_u_BackingField; // 0x18
    ::System::Boolean IsFinish; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE5E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CompanionMissionActivityBannerData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE5E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CompanionMissionActivityBannerData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompanionMissionActivityBannerData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMissionFinish { static constexpr ::std::uintptr_t rva = 0xDE5E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissionFinish"; using Fn = Fn_IsMissionFinish; };
    ::System::Boolean IsMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_ISMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_ISMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BannerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BannerID { static constexpr ::std::uintptr_t rva = 0xDE5E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BannerID"; using Fn = Fn_get_BannerID; };
    ::System::UInt32 get_BannerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_BANNERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_BANNERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BannerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BannerID { static constexpr ::std::uintptr_t rva = 0xDE5E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BannerID"; using Fn = Fn_set_BannerID; };
    ::System::Void set_BannerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_SET_BANNERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_SET_BANNERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xDE5E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::UInt32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xDE5E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainMissionIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionIDList { static constexpr ::std::uintptr_t rva = 0xDE5E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionIDList"; using Fn = Fn_get_MainMissionIDList; };
    ::Il2CppList<::System::UInt32>* get_MainMissionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_MAINMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYBANNERDATA_GET_MAINMISSIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompanionMissionActivityBannerData) == 0x20, "CompanionMissionActivityBannerData size mismatch");
static_assert(offsetof(CompanionMissionActivityBannerData, m_Row) == 0x10, "CompanionMissionActivityBannerData.m_Row offset mismatch");
static_assert(offsetof(CompanionMissionActivityBannerData, m_BannerID_k_u_BackingField) == 0x18, "CompanionMissionActivityBannerData.m_BannerID_k_u_BackingField offset mismatch");
static_assert(offsetof(CompanionMissionActivityBannerData, IsFinish) == 0x1C, "CompanionMissionActivityBannerData.IsFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
