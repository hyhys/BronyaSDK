#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomizedActivityPanelData.h"

#define RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC166D0)
#define RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_SYNCSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDC166E0)
#define RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xDC169E0)
#define RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xDC16A20)
#define RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_ONSCHEDULEENDS_OFFSET UNITYSDK_OFFSET(0xDC16FC0)
#define RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_GET_CHALLENGEPEAKACTIVITY_OFFSET UNITYSDK_OFFSET(0xDC16C20)

namespace RPG::Client {
namespace offsets {
struct ChallengeCollectionActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64175u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaitCloseTask = 0xA8u;
    static constexpr ::std::size_t kField_m_ChallengePeakActivity = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC166D0u;
    static constexpr ::std::uintptr_t kRva_SyncSchedule = 0xDC166E0u;
    static constexpr int kSlot_SyncSchedule = 37;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xDC169E0u;
    static constexpr int kSlot_IsShowNewRedDot = 49;
    static constexpr ::std::uintptr_t kRva_PrepareData = 0xDC16A20u;
    static constexpr int kSlot_PrepareData = 36;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleEnds = 0xDC16FC0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengePeakActivity = 0xDC16C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeCollectionActivityData_TypeDefinitionIndex = 64175u;
#pragma pack(push, 1)
class ChallengeCollectionActivityData : public ::RPG::Client::CustomizedActivityPanelData {
public:
    ::RPG::Client::ScheduleTask* m_WaitCloseTask; // 0xA8
    ::RPG::Client::ChallengePeakActivityData* m_ChallengePeakActivity; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC166D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncSchedule { static constexpr ::std::uintptr_t rva = 0xDC166E0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "SyncSchedule"; using Fn = Fn_SyncSchedule; };
    ::System::Void SyncSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_SYNCSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_SYNCSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncSchedule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xDC169E0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_PrepareData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareData { static constexpr ::std::uintptr_t rva = 0xDC16A20u; static constexpr int slot = 36; static constexpr ::std::string_view name = "PrepareData"; using Fn = Fn_PrepareData; };
    ::RPG::Client::Promises::IPromise* PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_PREPAREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_PrepareData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_m_OnScheduleEnds = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnScheduleEnds { static constexpr ::std::uintptr_t rva = 0xDC16FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleEnds"; using Fn = Fn_m_OnScheduleEnds; };
    ::System::Void m_OnScheduleEnds(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_ONSCHEDULEENDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_ONSCHEDULEENDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengePeakActivity = ::RPG::Client::ChallengePeakActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengePeakActivity { static constexpr ::std::uintptr_t rva = 0xDC16C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengePeakActivity"; using Fn = Fn_get_ChallengePeakActivity; };
    ::RPG::Client::ChallengePeakActivityData* get_ChallengePeakActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_GET_CHALLENGEPEAKACTIVITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGECOLLECTIONACTIVITYDATA_GET_CHALLENGEPEAKACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeCollectionActivityData) == 0xB8, "ChallengeCollectionActivityData size mismatch");
static_assert(offsetof(ChallengeCollectionActivityData, m_WaitCloseTask) == 0xA8, "ChallengeCollectionActivityData.m_WaitCloseTask offset mismatch");
static_assert(offsetof(ChallengeCollectionActivityData, m_ChallengePeakActivity) == 0xB0, "ChallengeCollectionActivityData.m_ChallengePeakActivity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
