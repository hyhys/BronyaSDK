#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomizedActivityPanelData.h"

#define RPG_CLIENT_ABYSSADVERTACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD5507B0)
#define RPG_CLIENT_ABYSSADVERTACTIVITYDATA_SYNCSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD550880)
#define RPG_CLIENT_ABYSSADVERTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD5512A0)
#define RPG_CLIENT_ABYSSADVERTACTIVITYDATA_ISNEW_OFFSET UNITYSDK_OFFSET(0xD551380)
#define RPG_CLIENT_ABYSSADVERTACTIVITYDATA_ONSCHEDULEENDS_OFFSET UNITYSDK_OFFSET(0xD551430)

namespace RPG::Client {
namespace offsets {
struct AbyssAdvertActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64147u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaitCloseTask = 0xA8u;
    static constexpr ::std::size_t kField_CurShowChallengeGroupData = 0xB0u;
    static constexpr ::std::size_t kField_m_DelayDays = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5507B0u;
    static constexpr ::std::uintptr_t kRva_SyncSchedule = 0xD550880u;
    static constexpr int kSlot_SyncSchedule = 37;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD5512A0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsNew = 0xD551380u;
    static constexpr int kSlot_IsNew = 50;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleEnds = 0xD551430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbyssAdvertActivityData_TypeDefinitionIndex = 64147u;
#pragma pack(push, 1)
class AbyssAdvertActivityData : public ::RPG::Client::CustomizedActivityPanelData {
public:
    ::RPG::Client::ScheduleTask* m_WaitCloseTask; // 0xA8
    ::RPG::Client::ChallengeGroupData* CurShowChallengeGroupData; // 0xB0
    ::System::Int32 m_DelayDays; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5507B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABYSSADVERTACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABYSSADVERTACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncSchedule { static constexpr ::std::uintptr_t rva = 0xD550880u; static constexpr int slot = 37; static constexpr ::std::string_view name = "SyncSchedule"; using Fn = Fn_SyncSchedule; };
    ::System::Void SyncSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABYSSADVERTACTIVITYDATA_SYNCSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABYSSADVERTACTIVITYDATA_SYNCSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncSchedule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD5512A0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABYSSADVERTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABYSSADVERTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNew { static constexpr ::std::uintptr_t rva = 0xD551380u; static constexpr int slot = 50; static constexpr ::std::string_view name = "IsNew"; using Fn = Fn_IsNew; };
    ::System::Boolean IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABYSSADVERTACTIVITYDATA_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABYSSADVERTACTIVITYDATA_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNew() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_m_OnScheduleEnds = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnScheduleEnds { static constexpr ::std::uintptr_t rva = 0xD551430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleEnds"; using Fn = Fn_m_OnScheduleEnds; };
    ::System::Void m_OnScheduleEnds(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABYSSADVERTACTIVITYDATA_ONSCHEDULEENDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABYSSADVERTACTIVITYDATA_ONSCHEDULEENDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbyssAdvertActivityData) == 0xC0, "AbyssAdvertActivityData size mismatch");
static_assert(offsetof(AbyssAdvertActivityData, m_WaitCloseTask) == 0xA8, "AbyssAdvertActivityData.m_WaitCloseTask offset mismatch");
static_assert(offsetof(AbyssAdvertActivityData, CurShowChallengeGroupData) == 0xB0, "AbyssAdvertActivityData.CurShowChallengeGroupData offset mismatch");
static_assert(offsetof(AbyssAdvertActivityData, m_DelayDays) == 0xB8, "AbyssAdvertActivityData.m_DelayDays offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
