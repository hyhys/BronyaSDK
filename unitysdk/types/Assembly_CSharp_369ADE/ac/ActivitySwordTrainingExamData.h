#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7F7990)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD7F7910)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GETCOMMENTDATA_OFFSET UNITYSDK_OFFSET(0xD7F79A0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_PREPERFORMID_OFFSET UNITYSDK_OFFSET(0xD7F7E00)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_SUCCESSPERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xD7F7EA0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_FAILPERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xD7F7F90)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD7F8030)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_BATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xD7F80D0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_POWERRANKID_OFFSET UNITYSDK_OFFSET(0xD7F8170)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ENEMYIMAGE_OFFSET UNITYSDK_OFFSET(0xD7F8210)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ENEMYNAME_OFFSET UNITYSDK_OFFSET(0xD7F82B0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ISFINALEXAM_OFFSET UNITYSDK_OFFSET(0xD7F8370)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD7F7DA0)

namespace RPG::Client {
namespace offsets {
struct ActivitySwordTrainingExamData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64534u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExamID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7F7990u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD7F7910u;
    static constexpr ::std::uintptr_t kRva_GetCommentData = 0xD7F79A0u;
    static constexpr ::std::uintptr_t kRva_get_PrePerformID = 0xD7F7E00u;
    static constexpr ::std::uintptr_t kRva_get_SuccessPerformanceID = 0xD7F7EA0u;
    static constexpr ::std::uintptr_t kRva_get_FailPerformanceID = 0xD7F7F90u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xD7F8030u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaID = 0xD7F80D0u;
    static constexpr ::std::uintptr_t kRva_get_PowerRankID = 0xD7F8170u;
    static constexpr ::std::uintptr_t kRva_get_EnemyImage = 0xD7F8210u;
    static constexpr ::std::uintptr_t kRva_get_EnemyName = 0xD7F82B0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinalExam = 0xD7F8370u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xD7F7DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySwordTrainingExamData_TypeDefinitionIndex = 64534u;
#pragma pack(push, 1)
class ActivitySwordTrainingExamData : public ::Il2CppObject {
public:
    ::System::UInt32 ExamID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7F7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivitySwordTrainingExamData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD7F7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivitySwordTrainingExamData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySwordTrainingExamData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCommentData = ::RPG::Client::ActivitySwordTrainingExamCommentData* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCommentData { static constexpr ::std::uintptr_t rva = 0xD7F79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommentData"; using Fn = Fn_GetCommentData; };
    ::RPG::Client::ActivitySwordTrainingExamCommentData* GetCommentData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GETCOMMENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySwordTrainingExamCommentData* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GETCOMMENTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrePerformID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrePerformID { static constexpr ::std::uintptr_t rva = 0xD7F7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrePerformID"; using Fn = Fn_get_PrePerformID; };
    ::System::UInt32 get_PrePerformID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_PREPERFORMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_PREPERFORMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SuccessPerformanceID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuccessPerformanceID { static constexpr ::std::uintptr_t rva = 0xD7F7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuccessPerformanceID"; using Fn = Fn_get_SuccessPerformanceID; };
    ::Il2CppList<::System::UInt32>* get_SuccessPerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_SUCCESSPERFORMANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_SUCCESSPERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FailPerformanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FailPerformanceID { static constexpr ::std::uintptr_t rva = 0xD7F7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FailPerformanceID"; using Fn = Fn_get_FailPerformanceID; };
    ::System::UInt32 get_FailPerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_FAILPERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_FAILPERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xD7F8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaID { static constexpr ::std::uintptr_t rva = 0xD7F80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaID"; using Fn = Fn_get_BattleAreaID; };
    ::System::UInt32 get_BattleAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_BATTLEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_BATTLEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PowerRankID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerRankID { static constexpr ::std::uintptr_t rva = 0xD7F8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerRankID"; using Fn = Fn_get_PowerRankID; };
    ::System::UInt32 get_PowerRankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_POWERRANKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_POWERRANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyImage { static constexpr ::std::uintptr_t rva = 0xD7F8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyImage"; using Fn = Fn_get_EnemyImage; };
    ::System::String* get_EnemyImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ENEMYIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ENEMYIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyName { static constexpr ::std::uintptr_t rva = 0xD7F82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyName"; using Fn = Fn_get_EnemyName; };
    ::RPG::Client::TextID get_EnemyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ENEMYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ENEMYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinalExam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinalExam { static constexpr ::std::uintptr_t rva = 0xD7F8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinalExam"; using Fn = Fn_get_IsFinalExam; };
    ::System::Boolean get_IsFinalExam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ISFINALEXAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ISFINALEXAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::SwordTrainingExamRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xD7F7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::SwordTrainingExamRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingExamRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySwordTrainingExamData) == 0x18, "ActivitySwordTrainingExamData size mismatch");
static_assert(offsetof(ActivitySwordTrainingExamData, ExamID) == 0x10, "ActivitySwordTrainingExamData.ExamID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
