#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD7F7430)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xD7F7390)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xD7F7620)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_SET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xD7F7630)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_GET_EXAMDAYLIST_OFFSET UNITYSDK_OFFSET(0xD7F7640)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_SET_EXAMDAYLIST_OFFSET UNITYSDK_OFFSET(0xD7F7650)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD7F7660)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_INITEXAMDAYS_OFFSET UNITYSDK_OFFSET(0xD7F7440)

namespace RPG::Client {
namespace offsets {
struct ActivitySwordTrainingEndingHIntInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64532u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExamDayList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StoryLineID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7F7430u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD7F7390u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xD7F7620u;
    static constexpr ::std::uintptr_t kRva_set_StoryLineID = 0xD7F7630u;
    static constexpr ::std::uintptr_t kRva_get_ExamDayList = 0xD7F7640u;
    static constexpr ::std::uintptr_t kRva_set_ExamDayList = 0xD7F7650u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xD7F7660u;
    static constexpr ::std::uintptr_t kRva_m_InitExamDays = 0xD7F7440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySwordTrainingEndingHIntInfo_TypeDefinitionIndex = 64532u;
#pragma pack(push, 1)
class ActivitySwordTrainingEndingHIntInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ExamDayList_k_u_BackingField; // 0x10
    ::System::UInt32 m_StoryLineID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7F7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivitySwordTrainingEndingHIntInfo* (*)(::HFKKEDPMKKF*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD7F7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivitySwordTrainingEndingHIntInfo* Create(::HFKKEDPMKKF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySwordTrainingEndingHIntInfo* (*)(::HFKKEDPMKKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xD7F7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryLineID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StoryLineID { static constexpr ::std::uintptr_t rva = 0xD7F7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryLineID"; using Fn = Fn_set_StoryLineID; };
    ::System::Void set_StoryLineID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_SET_STORYLINEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_SET_STORYLINEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExamDayList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamDayList { static constexpr ::std::uintptr_t rva = 0xD7F7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExamDayList"; using Fn = Fn_get_ExamDayList; };
    ::Il2CppList<::System::UInt32>* get_ExamDayList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_GET_EXAMDAYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_GET_EXAMDAYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExamDayList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExamDayList { static constexpr ::std::uintptr_t rva = 0xD7F7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExamDayList"; using Fn = Fn_set_ExamDayList; };
    ::System::Void set_ExamDayList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_SET_EXAMDAYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_SET_EXAMDAYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::SwordTrainingStoryLineRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xD7F7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::SwordTrainingStoryLineRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingStoryLineRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitExamDays = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitExamDays { static constexpr ::std::uintptr_t rva = 0xD7F7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitExamDays"; using Fn = Fn_m_InitExamDays; };
    ::System::Void m_InitExamDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_INITEXAMDAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGENDINGHINTINFO_INITEXAMDAYS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySwordTrainingEndingHIntInfo) == 0x20, "ActivitySwordTrainingEndingHIntInfo size mismatch");
static_assert(offsetof(ActivitySwordTrainingEndingHIntInfo, m_ExamDayList_k_u_BackingField) == 0x10, "ActivitySwordTrainingEndingHIntInfo.m_ExamDayList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivitySwordTrainingEndingHIntInfo, m_StoryLineID_k_u_BackingField) == 0x18, "ActivitySwordTrainingEndingHIntInfo.m_StoryLineID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
