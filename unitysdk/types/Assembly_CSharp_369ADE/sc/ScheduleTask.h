#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SCHEDULETASK_CTOR_OFFSET UNITYSDK_OFFSET(0xF4C8DB0)
#define RPG_CLIENT_SCHEDULETASK_INITRANDOMDELAY_OFFSET UNITYSDK_OFFSET(0xF4C8970)
#define RPG_CLIENT_SCHEDULETASK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xF4C8AB0)
#define RPG_CLIENT_SCHEDULETASK_ONNEW_OFFSET UNITYSDK_OFFSET(0xF4C8C30)
#define RPG_CLIENT_SCHEDULETASK_SET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF4C7F40)
#define RPG_CLIENT_SCHEDULETASK_GET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF4C7D30)
#define RPG_CLIENT_SCHEDULETASK_GET_ENABLERANDOMDELAY_OFFSET UNITYSDK_OFFSET(0xF4C8C70)
#define RPG_CLIENT_SCHEDULETASK_SET_ENABLERANDOMDELAY_OFFSET UNITYSDK_OFFSET(0xF4C8030)
#define RPG_CLIENT_SCHEDULETASK_GET_FINISHMSTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF4C8CC0)
#define RPG_CLIENT_SCHEDULETASK_GET_FINISHACTION_OFFSET UNITYSDK_OFFSET(0xF4C7D90)
#define RPG_CLIENT_SCHEDULETASK_SET_FINISHACTION_OFFSET UNITYSDK_OFFSET(0xF4C7F90)
#define RPG_CLIENT_SCHEDULETASK_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xF4C7CF0)
#define RPG_CLIENT_SCHEDULETASK_SET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xF4C7FE0)
#define RPG_CLIENT_SCHEDULETASK_START_OFFSET UNITYSDK_OFFSET(0xF4C76D0)
#define RPG_CLIENT_SCHEDULETASK_CANCEL_OFFSET UNITYSDK_OFFSET(0xF4C7C10)
#define RPG_CLIENT_SCHEDULETASK_ISDONE_OFFSET UNITYSDK_OFFSET(0xF4C8D70)
#define RPG_CLIENT_SCHEDULETASK_DONE_OFFSET UNITYSDK_OFFSET(0xF4C8D00)
#define RPG_CLIENT_SCHEDULETASK_RELEASETIMER_OFFSET UNITYSDK_OFFSET(0xF4C8BA0)

namespace RPG::Client {
namespace offsets {
struct ScheduleTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71051u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishAction = 0x10u;
    static constexpr ::std::size_t kField_OnTaskFinish = 0x18u;
    static constexpr ::std::size_t kField_m_ScheduleData = 0x20u;
    static constexpr ::std::size_t kField_m_TimerID = 0x28u;
    static constexpr ::std::size_t kField_m_FinishMsTimeStamp = 0x30u;
    static constexpr ::std::size_t kField_m_DelayMs = 0x38u;
    static constexpr ::std::size_t kField_m_IsDone = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4C8DB0u;
    static constexpr ::std::uintptr_t kRva_InitRandomDelay = 0xF4C8970u;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xF4C8AB0u;
    static constexpr int kSlot_OnRecycle = 4;
    static constexpr ::std::uintptr_t kRva_OnNew = 0xF4C8C30u;
    static constexpr int kSlot_OnNew = 5;
    static constexpr ::std::uintptr_t kRva_set_FinishTimeStamp = 0xF4C7F40u;
    static constexpr ::std::uintptr_t kRva_get_FinishTimeStamp = 0xF4C7D30u;
    static constexpr ::std::uintptr_t kRva_get_EnableRandomDelay = 0xF4C8C70u;
    static constexpr ::std::uintptr_t kRva_set_EnableRandomDelay = 0xF4C8030u;
    static constexpr ::std::uintptr_t kRva_get_FinishMsTimeStamp = 0xF4C8CC0u;
    static constexpr ::std::uintptr_t kRva_get_FinishAction = 0xF4C7D90u;
    static constexpr ::std::uintptr_t kRva_set_FinishAction = 0xF4C7F90u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xF4C7CF0u;
    static constexpr ::std::uintptr_t kRva_set_ScheduleData = 0xF4C7FE0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF4C76D0u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0xF4C7C10u;
    static constexpr ::std::uintptr_t kRva_IsDone = 0xF4C8D70u;
    static constexpr ::std::uintptr_t kRva_m_Done = 0xF4C8D00u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseTimer = 0xF4C8BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScheduleTask_TypeDefinitionIndex = 71051u;
#pragma pack(push, 1)
class ScheduleTask : public ::Il2CppObject {
public:
    ::Il2CppObject* m_FinishAction; // 0x10
    ::Il2CppObject* OnTaskFinish; // 0x18
    ::RPG::Client::ScheduleData* m_ScheduleData; // 0x20
    ::System::Int32 m_TimerID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::UInt64 m_FinishMsTimeStamp; // 0x30
    ::System::UInt32 m_DelayMs; // 0x38
    ::System::Boolean m_IsDone; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4C8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitRandomDelay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitRandomDelay { static constexpr ::std::uintptr_t rva = 0xF4C8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRandomDelay"; using Fn = Fn_InitRandomDelay; };
    ::System::Void InitRandomDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_INITRANDOMDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_INITRANDOMDELAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRecycle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xF4C8AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Boolean OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_ONRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_ONRECYCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNew { static constexpr ::std::uintptr_t rva = 0xF4C8C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnNew"; using Fn = Fn_OnNew; };
    ::System::Void OnNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_ONNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_ONNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_FinishTimeStamp = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_FinishTimeStamp { static constexpr ::std::uintptr_t rva = 0xF4C7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishTimeStamp"; using Fn = Fn_set_FinishTimeStamp; };
    ::System::Void set_FinishTimeStamp(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_SET_FINISHTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_SET_FINISHTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishTimeStamp { static constexpr ::std::uintptr_t rva = 0xF4C7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishTimeStamp"; using Fn = Fn_get_FinishTimeStamp; };
    ::System::UInt64 get_FinishTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_GET_FINISHTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_GET_FINISHTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableRandomDelay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableRandomDelay { static constexpr ::std::uintptr_t rva = 0xF4C8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableRandomDelay"; using Fn = Fn_get_EnableRandomDelay; };
    ::System::Boolean get_EnableRandomDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_GET_ENABLERANDOMDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_GET_ENABLERANDOMDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableRandomDelay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableRandomDelay { static constexpr ::std::uintptr_t rva = 0xF4C8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableRandomDelay"; using Fn = Fn_set_EnableRandomDelay; };
    ::System::Void set_EnableRandomDelay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_SET_ENABLERANDOMDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_SET_ENABLERANDOMDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishMsTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishMsTimeStamp { static constexpr ::std::uintptr_t rva = 0xF4C8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishMsTimeStamp"; using Fn = Fn_get_FinishMsTimeStamp; };
    ::System::UInt64 get_FinishMsTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_GET_FINISHMSTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_GET_FINISHMSTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishAction = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishAction { static constexpr ::std::uintptr_t rva = 0xF4C7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishAction"; using Fn = Fn_get_FinishAction; };
    ::Il2CppObject* get_FinishAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_GET_FINISHACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_GET_FINISHACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishAction = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FinishAction { static constexpr ::std::uintptr_t rva = 0xF4C7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishAction"; using Fn = Fn_set_FinishAction; };
    ::System::Void set_FinishAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_SET_FINISHACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_SET_FINISHACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xF4C7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScheduleData = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_set_ScheduleData { static constexpr ::std::uintptr_t rva = 0xF4C7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScheduleData"; using Fn = Fn_set_ScheduleData; };
    ::System::Void set_ScheduleData(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_SET_SCHEDULEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_SET_SCHEDULEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF4C76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0xF4C7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0xF4C8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Done = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Done { static constexpr ::std::uintptr_t rva = 0xF4C8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Done"; using Fn = Fn_m_Done; };
    ::System::Void m_Done(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_DONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_DONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseTimer { static constexpr ::std::uintptr_t rva = 0xF4C8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseTimer"; using Fn = Fn_m_ReleaseTimer; };
    ::System::Void m_ReleaseTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULETASK_RELEASETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULETASK_RELEASETIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScheduleTask) == 0x40, "ScheduleTask size mismatch");
static_assert(offsetof(ScheduleTask, m_FinishAction) == 0x10, "ScheduleTask.m_FinishAction offset mismatch");
static_assert(offsetof(ScheduleTask, OnTaskFinish) == 0x18, "ScheduleTask.OnTaskFinish offset mismatch");
static_assert(offsetof(ScheduleTask, m_ScheduleData) == 0x20, "ScheduleTask.m_ScheduleData offset mismatch");
static_assert(offsetof(ScheduleTask, m_TimerID) == 0x28, "ScheduleTask.m_TimerID offset mismatch");
static_assert(offsetof(ScheduleTask, m_FinishMsTimeStamp) == 0x30, "ScheduleTask.m_FinishMsTimeStamp offset mismatch");
static_assert(offsetof(ScheduleTask, m_DelayMs) == 0x38, "ScheduleTask.m_DelayMs offset mismatch");
static_assert(offsetof(ScheduleTask, m_IsDone) == 0x3C, "ScheduleTask.m_IsDone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
