#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF60D9B0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_GET_OFFSET UNITYSDK_OFFSET(0xF60D8F0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHRECORDBYTYPE_OFFSET UNITYSDK_OFFSET(0xF60DA00)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHACTIONRECORDS_OFFSET UNITYSDK_OFFSET(0xF60DA60)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHACTIONHINTRECORDS_OFFSET UNITYSDK_OFFSET(0xF60DAF0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHOLDVALUERECORDS_OFFSET UNITYSDK_OFFSET(0xF60DB80)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_GETRECORDINFOLIST_OFFSET UNITYSDK_OFFSET(0xF60DC10)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_HASRECORD_OFFSET UNITYSDK_OFFSET(0xF60DC50)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_RELEASERECORD_OFFSET UNITYSDK_OFFSET(0xF60DCB0)

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingRecordWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78628u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner = 0x10u;
    static constexpr ::std::size_t kField_m_RecordInfoList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60D9B0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xF60D8F0u;
    static constexpr ::std::uintptr_t kRva_FetchRecordByType = 0xF60DA00u;
    static constexpr ::std::uintptr_t kRva_FetchActionRecords = 0xF60DA60u;
    static constexpr ::std::uintptr_t kRva_FetchActionHintRecords = 0xF60DAF0u;
    static constexpr ::std::uintptr_t kRva_FetchOldValueRecords = 0xF60DB80u;
    static constexpr ::std::uintptr_t kRva_GetRecordInfoList = 0xF60DC10u;
    static constexpr ::std::uintptr_t kRva_HasRecord = 0xF60DC50u;
    static constexpr ::std::uintptr_t kRva_ReleaseRecord = 0xF60DCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingRecordWrapper_TypeDefinitionIndex = 78628u;
#pragma pack(push, 1)
class SwordTrainingRecordWrapper : public ::Il2CppObject {
public:
    ::LNEGONHCNCE* m_Owner; // 0x10
    ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingGameRecordInfo*>* m_RecordInfoList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::SwordTraining::SwordTrainingRecordWrapper* (*)(::LNEGONHCNCE*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xF60D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::SwordTraining::SwordTrainingRecordWrapper* Get(::LNEGONHCNCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingRecordWrapper* (*)(::LNEGONHCNCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FetchRecordByType = ::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingGameRecordType, const ::MethodInfo*);
    struct Hook_FetchRecordByType { static constexpr ::std::uintptr_t rva = 0xF60DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchRecordByType"; using Fn = Fn_FetchRecordByType; };
    ::System::Void FetchRecordByType(::RPG::Client::SwordTraining::SwordTrainingGameRecordType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHRECORDBYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingGameRecordType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHRECORDBYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FetchActionRecords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FetchActionRecords { static constexpr ::std::uintptr_t rva = 0xF60DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchActionRecords"; using Fn = Fn_FetchActionRecords; };
    ::System::Void FetchActionRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHACTIONRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHACTIONRECORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchActionHintRecords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FetchActionHintRecords { static constexpr ::std::uintptr_t rva = 0xF60DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchActionHintRecords"; using Fn = Fn_FetchActionHintRecords; };
    ::System::Void FetchActionHintRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHACTIONHINTRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHACTIONHINTRECORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchOldValueRecords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FetchOldValueRecords { static constexpr ::std::uintptr_t rva = 0xF60DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchOldValueRecords"; using Fn = Fn_FetchOldValueRecords; };
    ::System::Void FetchOldValueRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHOLDVALUERECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_FETCHOLDVALUERECORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecordInfoList = ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingGameRecordInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecordInfoList { static constexpr ::std::uintptr_t rva = 0xF60DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecordInfoList"; using Fn = Fn_GetRecordInfoList; };
    ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingGameRecordInfo*>* GetRecordInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_GETRECORDINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingGameRecordInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_GETRECORDINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRecord { static constexpr ::std::uintptr_t rva = 0xF60DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRecord"; using Fn = Fn_HasRecord; };
    ::System::Boolean HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseRecord { static constexpr ::std::uintptr_t rva = 0xF60DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseRecord"; using Fn = Fn_ReleaseRecord; };
    ::System::Void ReleaseRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_RELEASERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRECORDWRAPPER_RELEASERECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingRecordWrapper) == 0x20, "SwordTrainingRecordWrapper size mismatch");
static_assert(offsetof(SwordTrainingRecordWrapper, m_Owner) == 0x10, "SwordTrainingRecordWrapper.m_Owner offset mismatch");
static_assert(offsetof(SwordTrainingRecordWrapper, m_RecordInfoList) == 0x18, "SwordTrainingRecordWrapper.m_RecordInfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SwordTraining
