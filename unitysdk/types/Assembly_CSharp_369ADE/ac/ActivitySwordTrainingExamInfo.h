#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD7F97C0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD7F8410)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7F8740)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_GETEXAMDATA_OFFSET UNITYSDK_OFFSET(0xD7F87D0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_INITEXAMDATALIST_OFFSET UNITYSDK_OFFSET(0xD7F8460)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_STARTEXAM_OFFSET UNITYSDK_OFFSET(0xD7F88D0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_ONEXAMBATTLEFINISH_OFFSET UNITYSDK_OFFSET(0xD7F8C60)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_UPDATEEXAMPERFORMANCECONTEXT_OFFSET UNITYSDK_OFFSET(0xD7F8DD0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_ISINSWORDTRAININGBATTLE_OFFSET UNITYSDK_OFFSET(0xD7F9250)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_ONEXAMPERFORMANCEFINISH_OFFSET UNITYSDK_OFFSET(0xD7F9400)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_GET_ACTIVEEXAMDATA_OFFSET UNITYSDK_OFFSET(0xD7F9200)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_GET_ACTIVEEXAMID_OFFSET UNITYSDK_OFFSET(0xD7F97A0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_SET_ACTIVEEXAMID_OFFSET UNITYSDK_OFFSET(0xD7F97B0)

namespace RPG::Client {
namespace offsets {
struct ActivitySwordTrainingExamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64535u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExamDataList = 0x10u;
    static constexpr ::std::size_t kField_m_ActiveExamID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IsBattleWin = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7F97C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD7F8410u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7F8740u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetExamData = 0xD7F87D0u;
    static constexpr ::std::uintptr_t kRva_m_InitExamDataList = 0xD7F8460u;
    static constexpr ::std::uintptr_t kRva_StartExam = 0xD7F88D0u;
    static constexpr ::std::uintptr_t kRva_OnExamBattleFinish = 0xD7F8C60u;
    static constexpr ::std::uintptr_t kRva_UpdateExamPerformanceContext = 0xD7F8DD0u;
    static constexpr ::std::uintptr_t kRva_IsInSwordTrainingBattle = 0xD7F9250u;
    static constexpr ::std::uintptr_t kRva_m_OnExamPerformanceFinish = 0xD7F9400u;
    static constexpr ::std::uintptr_t kRva_get_ActiveExamData = 0xD7F9200u;
    static constexpr ::std::uintptr_t kRva_get_ActiveExamID = 0xD7F97A0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveExamID = 0xD7F97B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySwordTrainingExamInfo_TypeDefinitionIndex = 64535u;
#pragma pack(push, 1)
class ActivitySwordTrainingExamInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivitySwordTrainingExamInfo__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::ActivitySwordTrainingExamInfo__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::RPG::Client::ActivitySwordTrainingExamData*>* ExamDataList; // 0x10
    ::System::UInt32 m_ActiveExamID_k_u_BackingField; // 0x18
    ::System::Boolean IsBattleWin; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7F97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD7F8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7F8740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetExamData = ::RPG::Client::ActivitySwordTrainingExamData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExamData { static constexpr ::std::uintptr_t rva = 0xD7F87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExamData"; using Fn = Fn_GetExamData; };
    ::RPG::Client::ActivitySwordTrainingExamData* GetExamData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_GETEXAMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySwordTrainingExamData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_GETEXAMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitExamDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitExamDataList { static constexpr ::std::uintptr_t rva = 0xD7F8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitExamDataList"; using Fn = Fn_m_InitExamDataList; };
    ::System::Void m_InitExamDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_INITEXAMDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_INITEXAMDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartExam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartExam { static constexpr ::std::uintptr_t rva = 0xD7F88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartExam"; using Fn = Fn_StartExam; };
    ::System::Void StartExam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_STARTEXAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_STARTEXAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnExamBattleFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnExamBattleFinish { static constexpr ::std::uintptr_t rva = 0xD7F8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExamBattleFinish"; using Fn = Fn_OnExamBattleFinish; };
    ::System::Void OnExamBattleFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_ONEXAMBATTLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_ONEXAMBATTLEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateExamPerformanceContext = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateExamPerformanceContext { static constexpr ::std::uintptr_t rva = 0xD7F8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateExamPerformanceContext"; using Fn = Fn_UpdateExamPerformanceContext; };
    ::System::Void UpdateExamPerformanceContext(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_UPDATEEXAMPERFORMANCECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_UPDATEEXAMPERFORMANCECONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInSwordTrainingBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInSwordTrainingBattle { static constexpr ::std::uintptr_t rva = 0xD7F9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSwordTrainingBattle"; using Fn = Fn_IsInSwordTrainingBattle; };
    ::System::Boolean IsInSwordTrainingBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_ISINSWORDTRAININGBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_ISINSWORDTRAININGBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExamPerformanceFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExamPerformanceFinish { static constexpr ::std::uintptr_t rva = 0xD7F9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExamPerformanceFinish"; using Fn = Fn_m_OnExamPerformanceFinish; };
    ::System::Void m_OnExamPerformanceFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_ONEXAMPERFORMANCEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_ONEXAMPERFORMANCEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveExamData = ::RPG::Client::ActivitySwordTrainingExamData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveExamData { static constexpr ::std::uintptr_t rva = 0xD7F9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveExamData"; using Fn = Fn_get_ActiveExamData; };
    ::RPG::Client::ActivitySwordTrainingExamData* get_ActiveExamData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_GET_ACTIVEEXAMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySwordTrainingExamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_GET_ACTIVEEXAMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveExamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveExamID { static constexpr ::std::uintptr_t rva = 0xD7F97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveExamID"; using Fn = Fn_get_ActiveExamID; };
    ::System::UInt32 get_ActiveExamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_GET_ACTIVEEXAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_GET_ACTIVEEXAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveExamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActiveExamID { static constexpr ::std::uintptr_t rva = 0xD7F97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveExamID"; using Fn = Fn_set_ActiveExamID; };
    ::System::Void set_ActiveExamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_SET_ACTIVEEXAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMINFO_SET_ACTIVEEXAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySwordTrainingExamInfo) == 0x20, "ActivitySwordTrainingExamInfo size mismatch");
static_assert(offsetof(ActivitySwordTrainingExamInfo, ExamDataList) == 0x10, "ActivitySwordTrainingExamInfo.ExamDataList offset mismatch");
static_assert(offsetof(ActivitySwordTrainingExamInfo, m_ActiveExamID_k_u_BackingField) == 0x18, "ActivitySwordTrainingExamInfo.m_ActiveExamID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivitySwordTrainingExamInfo, IsBattleWin) == 0x1C, "ActivitySwordTrainingExamInfo.IsBattleWin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
