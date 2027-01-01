#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwordTrainingGameRecordType.h"

#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF60A3B0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_STATUSTYPEINT_OFFSET UNITYSDK_OFFSET(0xF609FC0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_STATUSTYPEINT_OFFSET UNITYSDK_OFFSET(0xF60A000)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_CHANGEVAL_OFFSET UNITYSDK_OFFSET(0xF60A050)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_CHANGEVAL_OFFSET UNITYSDK_OFFSET(0xF60A090)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_ORIGINLEVEL_OFFSET UNITYSDK_OFFSET(0xF60A0E0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_ORIGINLEVEL_OFFSET UNITYSDK_OFFSET(0xF60A120)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xF60A170)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xF60A1B0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_LASTSECTION_OFFSET UNITYSDK_OFFSET(0xF60A200)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_LASTSECTION_OFFSET UNITYSDK_OFFSET(0xF60A240)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_LASTDAY_OFFSET UNITYSDK_OFFSET(0xF60A290)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_LASTDAY_OFFSET UNITYSDK_OFFSET(0xF60A2D0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_OLDVALUE_OFFSET UNITYSDK_OFFSET(0xF60A320)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_OLDVALUE_OFFSET UNITYSDK_OFFSET(0xF60A360)

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingGameRecordInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78627u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecordType = 0x10u;
    static constexpr ::std::size_t kField_m_RecordParam1 = 0x14u;
    static constexpr ::std::size_t kField_m_RecordParam2 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60A3B0u;
    static constexpr ::std::uintptr_t kRva_get_StatusTypeInt = 0xF609FC0u;
    static constexpr ::std::uintptr_t kRva_set_StatusTypeInt = 0xF60A000u;
    static constexpr ::std::uintptr_t kRva_get_ChangeVal = 0xF60A050u;
    static constexpr ::std::uintptr_t kRva_set_ChangeVal = 0xF60A090u;
    static constexpr ::std::uintptr_t kRva_get_OriginLevel = 0xF60A0E0u;
    static constexpr ::std::uintptr_t kRva_set_OriginLevel = 0xF60A120u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xF60A170u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xF60A1B0u;
    static constexpr ::std::uintptr_t kRva_get_LastSection = 0xF60A200u;
    static constexpr ::std::uintptr_t kRva_set_LastSection = 0xF60A240u;
    static constexpr ::std::uintptr_t kRva_get_LastDay = 0xF60A290u;
    static constexpr ::std::uintptr_t kRva_set_LastDay = 0xF60A2D0u;
    static constexpr ::std::uintptr_t kRva_get_OldValue = 0xF60A320u;
    static constexpr ::std::uintptr_t kRva_set_OldValue = 0xF60A360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingGameRecordInfo_TypeDefinitionIndex = 78627u;
#pragma pack(push, 1)
class SwordTrainingGameRecordInfo : public ::Il2CppObject {
public:
    ::RPG::Client::SwordTraining::SwordTrainingGameRecordType RecordType; // 0x10
    ::System::Int32 m_RecordParam1; // 0x14
    ::System::Int32 m_RecordParam2; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatusTypeInt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusTypeInt { static constexpr ::std::uintptr_t rva = 0xF609FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusTypeInt"; using Fn = Fn_get_StatusTypeInt; };
    ::System::UInt32 get_StatusTypeInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_STATUSTYPEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_STATUSTYPEINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatusTypeInt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StatusTypeInt { static constexpr ::std::uintptr_t rva = 0xF60A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatusTypeInt"; using Fn = Fn_set_StatusTypeInt; };
    ::System::Void set_StatusTypeInt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_STATUSTYPEINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_STATUSTYPEINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeVal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeVal { static constexpr ::std::uintptr_t rva = 0xF60A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeVal"; using Fn = Fn_get_ChangeVal; };
    ::System::Int32 get_ChangeVal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_CHANGEVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_CHANGEVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeVal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChangeVal { static constexpr ::std::uintptr_t rva = 0xF60A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeVal"; using Fn = Fn_set_ChangeVal; };
    ::System::Void set_ChangeVal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_CHANGEVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_CHANGEVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginLevel { static constexpr ::std::uintptr_t rva = 0xF60A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginLevel"; using Fn = Fn_get_OriginLevel; };
    ::System::UInt32 get_OriginLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_ORIGINLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_ORIGINLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OriginLevel { static constexpr ::std::uintptr_t rva = 0xF60A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginLevel"; using Fn = Fn_set_OriginLevel; };
    ::System::Void set_OriginLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_ORIGINLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_ORIGINLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xF60A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xF60A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastSection = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSection { static constexpr ::std::uintptr_t rva = 0xF60A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSection"; using Fn = Fn_get_LastSection; };
    ::System::UInt32 get_LastSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_LASTSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_LASTSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastSection = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastSection { static constexpr ::std::uintptr_t rva = 0xF60A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastSection"; using Fn = Fn_set_LastSection; };
    ::System::Void set_LastSection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_LASTSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_LASTSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastDay { static constexpr ::std::uintptr_t rva = 0xF60A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastDay"; using Fn = Fn_get_LastDay; };
    ::System::UInt32 get_LastDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_LASTDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_LASTDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastDay { static constexpr ::std::uintptr_t rva = 0xF60A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastDay"; using Fn = Fn_set_LastDay; };
    ::System::Void set_LastDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_LASTDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_LASTDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OldValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldValue { static constexpr ::std::uintptr_t rva = 0xF60A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldValue"; using Fn = Fn_get_OldValue; };
    ::System::UInt32 get_OldValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_OLDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_GET_OLDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OldValue { static constexpr ::std::uintptr_t rva = 0xF60A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldValue"; using Fn = Fn_set_OldValue; };
    ::System::Void set_OldValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_OLDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGGAMERECORDINFO_SET_OLDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingGameRecordInfo) == 0x20, "SwordTrainingGameRecordInfo size mismatch");
static_assert(offsetof(SwordTrainingGameRecordInfo, RecordType) == 0x10, "SwordTrainingGameRecordInfo.RecordType offset mismatch");
static_assert(offsetof(SwordTrainingGameRecordInfo, m_RecordParam1) == 0x14, "SwordTrainingGameRecordInfo.m_RecordParam1 offset mismatch");
static_assert(offsetof(SwordTrainingGameRecordInfo, m_RecordParam2) == 0x18, "SwordTrainingGameRecordInfo.m_RecordParam2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SwordTraining
