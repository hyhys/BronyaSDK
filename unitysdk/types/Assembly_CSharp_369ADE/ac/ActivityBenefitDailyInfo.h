#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BenefitActivityState.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD5F12A0)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xD5F1380)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETLUCKYKOIINFOLIST_OFFSET UNITYSDK_OFFSET(0xD5F1450)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETREWARDLISTBYREWARDLEVEL_OFFSET UNITYSDK_OFFSET(0xD5F1900)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_ASSESACTIVITYSTATEBYTIME_OFFSET UNITYSDK_OFFSET(0xD5F1D90)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETTIMETILLNEXTTIMEWINDOW_OFFSET UNITYSDK_OFFSET(0xD5F1F10)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_ISVALIDCHOOSETIME_OFFSET UNITYSDK_OFFSET(0xD5F2070)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETTIMETILLCHOOSEEND_OFFSET UNITYSDK_OFFSET(0xD5F2180)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETREWARDREVEALDATETIME_OFFSET UNITYSDK_OFFSET(0xD5F2430)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETTIMETILLREWARDREVEAL_OFFSET UNITYSDK_OFFSET(0xD5F24F0)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETSPECIALREWARDNUM_OFFSET UNITYSDK_OFFSET(0xD5F27A0)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_INITDAILYINFO_OFFSET UNITYSDK_OFFSET(0xD5F1310)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GET_DATE_OFFSET UNITYSDK_OFFSET(0xD5F27F0)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_SET_DATE_OFFSET UNITYSDK_OFFSET(0xD5F2800)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GET_STATE_OFFSET UNITYSDK_OFFSET(0xD5F2810)
#define RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_SET_STATE_OFFSET UNITYSDK_OFFSET(0xD5F2820)

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitDailyInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63951u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x10u;
    static constexpr ::std::size_t kField_m_Date_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5F12A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD5F1380u;
    static constexpr ::std::uintptr_t kRva_GetLuckyKoiInfoList = 0xD5F1450u;
    static constexpr ::std::uintptr_t kRva_GetRewardListByRewardLevel = 0xD5F1900u;
    static constexpr ::std::uintptr_t kRva_AssesActivityStateByTime = 0xD5F1D90u;
    static constexpr ::std::uintptr_t kRva_GetTimeTillNextTimeWindow = 0xD5F1F10u;
    static constexpr ::std::uintptr_t kRva_IsValidChooseTime = 0xD5F2070u;
    static constexpr ::std::uintptr_t kRva_GetTimeTillChooseEnd = 0xD5F2180u;
    static constexpr ::std::uintptr_t kRva_GetRewardRevealDateTime = 0xD5F2430u;
    static constexpr ::std::uintptr_t kRva_GetTimeTillRewardReveal = 0xD5F24F0u;
    static constexpr ::std::uintptr_t kRva_GetSpecialRewardNum = 0xD5F27A0u;
    static constexpr ::std::uintptr_t kRva_m_InitDailyInfo = 0xD5F1310u;
    static constexpr ::std::uintptr_t kRva_get_Date = 0xD5F27F0u;
    static constexpr ::std::uintptr_t kRva_set_Date = 0xD5F2800u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xD5F2810u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xD5F2820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitDailyInfo_TypeDefinitionIndex = 63951u;
#pragma pack(push, 1)
class ActivityBenefitDailyInfo : public ::Il2CppObject {
public:
    ::OPGKKPEDKCL* m_Config; // 0x10
    ::System::UInt32 m_Date_k_u_BackingField; // 0x18
    ::RPG::Client::BenefitActivityState m_State_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFMDLKJHMED*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5F12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFMDLKJHMED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFMDLKJHMED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityBenefitDailyInfo* (*)(::OFMDLKJHMED*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD5F1380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityBenefitDailyInfo* Create(::OFMDLKJHMED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBenefitDailyInfo* (*)(::OFMDLKJHMED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLuckyKoiInfoList = ::Il2CppList<::NDJDKPMKDJD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLuckyKoiInfoList { static constexpr ::std::uintptr_t rva = 0xD5F1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLuckyKoiInfoList"; using Fn = Fn_GetLuckyKoiInfoList; };
    ::Il2CppList<::NDJDKPMKDJD*>* GetLuckyKoiInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETLUCKYKOIINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NDJDKPMKDJD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETLUCKYKOIINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardListByRewardLevel = ::Proto::ItemList* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRewardListByRewardLevel { static constexpr ::std::uintptr_t rva = 0xD5F1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardListByRewardLevel"; using Fn = Fn_GetRewardListByRewardLevel; };
    ::Proto::ItemList* GetRewardListByRewardLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETREWARDLISTBYREWARDLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETREWARDLISTBYREWARDLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AssesActivityStateByTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AssesActivityStateByTime { static constexpr ::std::uintptr_t rva = 0xD5F1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssesActivityStateByTime"; using Fn = Fn_AssesActivityStateByTime; };
    ::System::Void AssesActivityStateByTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_ASSESACTIVITYSTATEBYTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_ASSESACTIVITYSTATEBYTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeTillNextTimeWindow = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeTillNextTimeWindow { static constexpr ::std::uintptr_t rva = 0xD5F1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeTillNextTimeWindow"; using Fn = Fn_GetTimeTillNextTimeWindow; };
    ::System::Int64 GetTimeTillNextTimeWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETTIMETILLNEXTTIMEWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETTIMETILLNEXTTIMEWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValidChooseTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValidChooseTime { static constexpr ::std::uintptr_t rva = 0xD5F2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidChooseTime"; using Fn = Fn_IsValidChooseTime; };
    ::System::Boolean IsValidChooseTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_ISVALIDCHOOSETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_ISVALIDCHOOSETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeTillChooseEnd = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeTillChooseEnd { static constexpr ::std::uintptr_t rva = 0xD5F2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeTillChooseEnd"; using Fn = Fn_GetTimeTillChooseEnd; };
    ::System::TimeSpan GetTimeTillChooseEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETTIMETILLCHOOSEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETTIMETILLCHOOSEEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardRevealDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardRevealDateTime { static constexpr ::std::uintptr_t rva = 0xD5F2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardRevealDateTime"; using Fn = Fn_GetRewardRevealDateTime; };
    ::RPG::Client::DateTimePro GetRewardRevealDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETREWARDREVEALDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETREWARDREVEALDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeTillRewardReveal = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeTillRewardReveal { static constexpr ::std::uintptr_t rva = 0xD5F24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeTillRewardReveal"; using Fn = Fn_GetTimeTillRewardReveal; };
    ::System::TimeSpan GetTimeTillRewardReveal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETTIMETILLREWARDREVEAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETTIMETILLREWARDREVEAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpecialRewardNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpecialRewardNum { static constexpr ::std::uintptr_t rva = 0xD5F27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialRewardNum"; using Fn = Fn_GetSpecialRewardNum; };
    ::System::UInt32 GetSpecialRewardNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETSPECIALREWARDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GETSPECIALREWARDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitDailyInfo = ::System::Void (*)(void*, ::OFMDLKJHMED*, const ::MethodInfo*);
    struct Hook_m_InitDailyInfo { static constexpr ::std::uintptr_t rva = 0xD5F1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDailyInfo"; using Fn = Fn_m_InitDailyInfo; };
    ::System::Void m_InitDailyInfo(::OFMDLKJHMED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_INITDAILYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFMDLKJHMED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_INITDAILYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Date = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Date { static constexpr ::std::uintptr_t rva = 0xD5F27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Date"; using Fn = Fn_get_Date; };
    ::System::UInt32 get_Date(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GET_DATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GET_DATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Date = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Date { static constexpr ::std::uintptr_t rva = 0xD5F2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Date"; using Fn = Fn_set_Date; };
    ::System::Void set_Date(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_SET_DATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_SET_DATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::BenefitActivityState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xD5F2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::BenefitActivityState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BenefitActivityState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::BenefitActivityState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xD5F2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::BenefitActivityState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BenefitActivityState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITDAILYINFO_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitDailyInfo) == 0x20, "ActivityBenefitDailyInfo size mismatch");
static_assert(offsetof(ActivityBenefitDailyInfo, m_Config) == 0x10, "ActivityBenefitDailyInfo.m_Config offset mismatch");
static_assert(offsetof(ActivityBenefitDailyInfo, m_Date_k_u_BackingField) == 0x18, "ActivityBenefitDailyInfo.m_Date_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityBenefitDailyInfo, m_State_k_u_BackingField) == 0x1C, "ActivityBenefitDailyInfo.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
