#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xECE4C40)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_COLLECTREQUIREDMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECE4C70)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_REGISTERWAITFOROPENSCHEDULE_OFFSET UNITYSDK_OFFSET(0xECE4CE0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_UNREGISTERWAITFOROPENSCHEDULE_OFFSET UNITYSDK_OFFSET(0xECE4EE0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xECE4F90)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_CARDIMGPATH_OFFSET UNITYSDK_OFFSET(0xECE4FE0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_CARDFRAMEPATH_OFFSET UNITYSDK_OFFSET(0xECE5030)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_PROGRAMGROUPID_OFFSET UNITYSDK_OFFSET(0xECE5080)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISINDISPLAY_OFFSET UNITYSDK_OFFSET(0xECE50D0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISPROMOTING_OFFSET UNITYSDK_OFFSET(0xECE5150)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISINCURRENT_OFFSET UNITYSDK_OFFSET(0xECE52B0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISTRANSFERAVAILABLE_OFFSET UNITYSDK_OFFSET(0xECE5410)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_DISPLAYSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xECE4E00)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_PROMOTIONSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xECE51D0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_CURRENTSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xECE5330)

namespace RPG::Client {
namespace offsets {
struct MultiPlayerActivityInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64384u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x10u;
    static constexpr ::std::size_t kField_m_WaitStartTask = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockChecker = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE4C40u;
    static constexpr ::std::uintptr_t kRva_CollectRequiredMissionData = 0xECE4C70u;
    static constexpr ::std::uintptr_t kRva_RegisterWaitForOpenSchedule = 0xECE4CE0u;
    static constexpr ::std::uintptr_t kRva_UnregisterWaitForOpenSchedule = 0xECE4EE0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xECE4F90u;
    static constexpr ::std::uintptr_t kRva_get_CardImgPath = 0xECE4FE0u;
    static constexpr ::std::uintptr_t kRva_get_CardFramePath = 0xECE5030u;
    static constexpr ::std::uintptr_t kRva_get_ProgramGroupID = 0xECE5080u;
    static constexpr ::std::uintptr_t kRva_get_IsInDisplay = 0xECE50D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPromoting = 0xECE5150u;
    static constexpr ::std::uintptr_t kRva_get_IsInCurrent = 0xECE52B0u;
    static constexpr ::std::uintptr_t kRva_get_IsTransferAvailable = 0xECE5410u;
    static constexpr ::std::uintptr_t kRva_get_u_DisplayScheduleData = 0xECE4E00u;
    static constexpr ::std::uintptr_t kRva_get_u_PromotionScheduleData = 0xECE51D0u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentScheduleData = 0xECE5330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPlayerActivityInfo_TypeDefinitionIndex = 64384u;
#pragma pack(push, 1)
class MultiPlayerActivityInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityMultiplayerConfigRow* m_Config; // 0x10
    ::RPG::Client::ScheduleTask* m_WaitStartTask; // 0x18
    ::RPG::Client::ConditionChecker* m_UnlockChecker; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityMultiplayerConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityMultiplayerConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityMultiplayerConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectRequiredMissionData = ::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_CollectRequiredMissionData { static constexpr ::std::uintptr_t rva = 0xECE4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectRequiredMissionData"; using Fn = Fn_CollectRequiredMissionData; };
    ::System::Void CollectRequiredMissionData(::Il2CppObject** a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_COLLECTREQUIREDMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_COLLECTREQUIREDMISSIONDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterWaitForOpenSchedule = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterWaitForOpenSchedule { static constexpr ::std::uintptr_t rva = 0xECE4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWaitForOpenSchedule"; using Fn = Fn_RegisterWaitForOpenSchedule; };
    ::System::Void RegisterWaitForOpenSchedule(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_REGISTERWAITFOROPENSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_REGISTERWAITFOROPENSCHEDULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterWaitForOpenSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterWaitForOpenSchedule { static constexpr ::std::uintptr_t rva = 0xECE4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterWaitForOpenSchedule"; using Fn = Fn_UnregisterWaitForOpenSchedule; };
    ::System::Void UnregisterWaitForOpenSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_UNREGISTERWAITFOROPENSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_UNREGISTERWAITFOROPENSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xECE4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardImgPath { static constexpr ::std::uintptr_t rva = 0xECE4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardImgPath"; using Fn = Fn_get_CardImgPath; };
    ::System::String* get_CardImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_CARDIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_CARDIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardFramePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardFramePath { static constexpr ::std::uintptr_t rva = 0xECE5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardFramePath"; using Fn = Fn_get_CardFramePath; };
    ::System::String* get_CardFramePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_CARDFRAMEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_CARDFRAMEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgramGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgramGroupID { static constexpr ::std::uintptr_t rva = 0xECE5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgramGroupID"; using Fn = Fn_get_ProgramGroupID; };
    ::System::UInt32 get_ProgramGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_PROGRAMGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_PROGRAMGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInDisplay { static constexpr ::std::uintptr_t rva = 0xECE50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInDisplay"; using Fn = Fn_get_IsInDisplay; };
    ::System::Boolean get_IsInDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISINDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISINDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPromoting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPromoting { static constexpr ::std::uintptr_t rva = 0xECE5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPromoting"; using Fn = Fn_get_IsPromoting; };
    ::System::Boolean get_IsPromoting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISPROMOTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISPROMOTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInCurrent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInCurrent { static constexpr ::std::uintptr_t rva = 0xECE52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInCurrent"; using Fn = Fn_get_IsInCurrent; };
    ::System::Boolean get_IsInCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISINCURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISINCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTransferAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTransferAvailable { static constexpr ::std::uintptr_t rva = 0xECE5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTransferAvailable"; using Fn = Fn_get_IsTransferAvailable; };
    ::System::Boolean get_IsTransferAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISTRANSFERAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_ISTRANSFERAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DisplayScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DisplayScheduleData { static constexpr ::std::uintptr_t rva = 0xECE4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DisplayScheduleData"; using Fn = Fn_get_u_DisplayScheduleData; };
    ::RPG::Client::ScheduleData* get_u_DisplayScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_DISPLAYSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_DISPLAYSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PromotionScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PromotionScheduleData { static constexpr ::std::uintptr_t rva = 0xECE51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PromotionScheduleData"; using Fn = Fn_get_u_PromotionScheduleData; };
    ::RPG::Client::ScheduleData* get_u_PromotionScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_PROMOTIONSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_PROMOTIONSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurrentScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentScheduleData { static constexpr ::std::uintptr_t rva = 0xECE5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentScheduleData"; using Fn = Fn_get_u_CurrentScheduleData; };
    ::RPG::Client::ScheduleData* get_u_CurrentScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_CURRENTSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYINFO_GET_CURRENTSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPlayerActivityInfo) == 0x28, "MultiPlayerActivityInfo size mismatch");
static_assert(offsetof(MultiPlayerActivityInfo, m_Config) == 0x10, "MultiPlayerActivityInfo.m_Config offset mismatch");
static_assert(offsetof(MultiPlayerActivityInfo, m_WaitStartTask) == 0x18, "MultiPlayerActivityInfo.m_WaitStartTask offset mismatch");
static_assert(offsetof(MultiPlayerActivityInfo, m_UnlockChecker) == 0x20, "MultiPlayerActivityInfo.m_UnlockChecker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
