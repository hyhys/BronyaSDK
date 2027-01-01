#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE60620)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDE5F100)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_INITBANNERDATALIST_OFFSET UNITYSDK_OFFSET(0xDE5F1A0)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDE5F3C0)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ONSCHEDULECONFIGREFRESH_OFFSET UNITYSDK_OFFSET(0xDE5F490)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ONUISCHEDULESTARTS_OFFSET UNITYSDK_OFFSET(0xDE5FA80)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ONUISCHEDULEENDS_OFFSET UNITYSDK_OFFSET(0xDE5FD60)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_TRYCLEARREDDOTDATA_OFFSET UNITYSDK_OFFSET(0xDE5FDC0)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_GET_BANNERDATALIST_OFFSET UNITYSDK_OFFSET(0xDE60600)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_SET_BANNERDATALIST_OFFSET UNITYSDK_OFFSET(0xDE60610)

namespace RPG::Client {
namespace offsets {
struct CompanionMissionActivityModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66159u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaitStartBannerID = 0x10u;
    static constexpr ::std::size_t kField_m_ScheduleTaskContainer = 0x18u;
    static constexpr ::std::size_t kField_m_BannerDataList_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE60620u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE5F100u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_InitBannerDataList = 0xDE5F1A0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDE5F3C0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleConfigRefresh = 0xDE5F490u;
    static constexpr ::std::uintptr_t kRva_m_OnUIScheduleStarts = 0xDE5FA80u;
    static constexpr ::std::uintptr_t kRva_m_OnUIScheduleEnds = 0xDE5FD60u;
    static constexpr ::std::uintptr_t kRva_m_TryClearRedDotData = 0xDE5FDC0u;
    static constexpr ::std::uintptr_t kRva_get_BannerDataList = 0xDE60600u;
    static constexpr ::std::uintptr_t kRva_set_BannerDataList = 0xDE60610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompanionMissionActivityModule_TypeDefinitionIndex = 66159u;
#pragma pack(push, 1)
class CompanionMissionActivityModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppList<::System::UInt32>* m_WaitStartBannerID; // 0x10
    ::Il2CppList<::RPG::Client::ScheduleTask*>* m_ScheduleTaskContainer; // 0x18
    ::Il2CppList<::RPG::Client::CompanionMissionActivityBannerData*>* m_BannerDataList_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE60620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE5F100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_InitBannerDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBannerDataList { static constexpr ::std::uintptr_t rva = 0xDE5F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBannerDataList"; using Fn = Fn_m_InitBannerDataList; };
    ::System::Void m_InitBannerDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_INITBANNERDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_INITBANNERDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDE5F3C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnScheduleConfigRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleConfigRefresh { static constexpr ::std::uintptr_t rva = 0xDE5F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleConfigRefresh"; using Fn = Fn_m_OnScheduleConfigRefresh; };
    ::System::Void m_OnScheduleConfigRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ONSCHEDULECONFIGREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ONSCHEDULECONFIGREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIScheduleStarts = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnUIScheduleStarts { static constexpr ::std::uintptr_t rva = 0xDE5FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIScheduleStarts"; using Fn = Fn_m_OnUIScheduleStarts; };
    ::System::Void m_OnUIScheduleStarts(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ONUISCHEDULESTARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ONUISCHEDULESTARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIScheduleEnds = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnUIScheduleEnds { static constexpr ::std::uintptr_t rva = 0xDE5FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIScheduleEnds"; using Fn = Fn_m_OnUIScheduleEnds; };
    ::System::Void m_OnUIScheduleEnds(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ONUISCHEDULEENDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_ONUISCHEDULEENDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryClearRedDotData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryClearRedDotData { static constexpr ::std::uintptr_t rva = 0xDE5FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryClearRedDotData"; using Fn = Fn_m_TryClearRedDotData; };
    ::System::Void m_TryClearRedDotData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_TRYCLEARREDDOTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_TRYCLEARREDDOTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BannerDataList = ::Il2CppList<::RPG::Client::CompanionMissionActivityBannerData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BannerDataList { static constexpr ::std::uintptr_t rva = 0xDE60600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BannerDataList"; using Fn = Fn_get_BannerDataList; };
    ::Il2CppList<::RPG::Client::CompanionMissionActivityBannerData*>* get_BannerDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_GET_BANNERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CompanionMissionActivityBannerData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_GET_BANNERDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BannerDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::CompanionMissionActivityBannerData*>*, const ::MethodInfo*);
    struct Hook_set_BannerDataList { static constexpr ::std::uintptr_t rva = 0xDE60610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BannerDataList"; using Fn = Fn_set_BannerDataList; };
    ::System::Void set_BannerDataList(::Il2CppList<::RPG::Client::CompanionMissionActivityBannerData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_SET_BANNERDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::CompanionMissionActivityBannerData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYMODULE_SET_BANNERDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompanionMissionActivityModule) == 0x28, "CompanionMissionActivityModule size mismatch");
static_assert(offsetof(CompanionMissionActivityModule, m_WaitStartBannerID) == 0x10, "CompanionMissionActivityModule.m_WaitStartBannerID offset mismatch");
static_assert(offsetof(CompanionMissionActivityModule, m_ScheduleTaskContainer) == 0x18, "CompanionMissionActivityModule.m_ScheduleTaskContainer offset mismatch");
static_assert(offsetof(CompanionMissionActivityModule, m_BannerDataList_k_u_BackingField) == 0x20, "CompanionMissionActivityModule.m_BannerDataList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
