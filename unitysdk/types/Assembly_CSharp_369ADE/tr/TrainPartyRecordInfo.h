#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF74CE60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_RECORD_OFFSET UNITYSDK_OFFSET(0xF74C790)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF75FC20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_RECORDTYPE_OFFSET UNITYSDK_OFFSET(0xF75FD30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF75FCD0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_LOGCONTENT_OFFSET UNITYSDK_OFFSET(0xF75FD80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_SET_LOGCONTENT_OFFSET UNITYSDK_OFFSET(0xF75FD90)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_REPLACEPARAMS_OFFSET UNITYSDK_OFFSET(0xF75FDA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_SET_REPLACEPARAMS_OFFSET UNITYSDK_OFFSET(0xF75FDB0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyRecordInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77751u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplaceParams_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_LogContent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Priority = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF74CE60u;
    static constexpr ::std::uintptr_t kRva_Record = 0xF74C790u;
    static constexpr ::std::uintptr_t kRva_System_IComparable_RPG_Client_TrainParty_TrainPartyRecordInfo_u_CompareTo = 0xF75FC20u;
    static constexpr int kSlot_System_IComparable_RPG_Client_TrainParty_TrainPartyRecordInfo_u_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_RecordType = 0xF75FD30u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xF75FCD0u;
    static constexpr ::std::uintptr_t kRva_get_LogContent = 0xF75FD80u;
    static constexpr ::std::uintptr_t kRva_set_LogContent = 0xF75FD90u;
    static constexpr ::std::uintptr_t kRva_get_ReplaceParams = 0xF75FDA0u;
    static constexpr ::std::uintptr_t kRva_set_ReplaceParams = 0xF75FDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyRecordInfo_TypeDefinitionIndex = 77751u;
#pragma pack(push, 1)
class TrainPartyRecordInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* m_ReplaceParams_k_u_BackingField; // 0x10
    ::RPG::GameCore::TrainPartyLogConfigRow* m_Row; // 0x18
    ::RPG::Client::TextID m_LogContent_k_u_BackingField; // 0x20
    ::System::UInt32 m_Priority; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF74CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Record = ::System::Void (*)(void*, ::RPG::GameCore::TrainPartyGameRecordType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Record { static constexpr ::std::uintptr_t rva = 0xF74C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Record"; using Fn = Fn_Record; };
    ::System::Void Record(::RPG::GameCore::TrainPartyGameRecordType a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_RECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrainPartyGameRecordType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_RECORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_System_IComparable_RPG_Client_TrainParty_TrainPartyRecordInfo_u_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyRecordInfo*, const ::MethodInfo*);
    struct Hook_System_IComparable_RPG_Client_TrainParty_TrainPartyRecordInfo_u_CompareTo { static constexpr ::std::uintptr_t rva = 0xF75FC20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IComparable<RPG.Client.TrainParty.TrainPartyRecordInfo>.CompareTo"; using Fn = Fn_System_IComparable_RPG_Client_TrainParty_TrainPartyRecordInfo_u_CompareTo; };
    ::System::Int32 System_IComparable_RPG_Client_TrainParty_TrainPartyRecordInfo_u_CompareTo(::RPG::Client::TrainParty::TrainPartyRecordInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyRecordInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_RPG_Client_TrainParty_TrainPartyRecordInfo_u_CompareTo(::RPG::Client::TrainParty::TrainPartyRecordInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_RecordType = ::RPG::GameCore::TrainPartyGameRecordType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordType { static constexpr ::std::uintptr_t rva = 0xF75FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordType"; using Fn = Fn_get_RecordType; };
    ::RPG::GameCore::TrainPartyGameRecordType get_RecordType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_RECORDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyGameRecordType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_RECORDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xF75FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogContent { static constexpr ::std::uintptr_t rva = 0xF75FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogContent"; using Fn = Fn_get_LogContent; };
    ::RPG::Client::TextID get_LogContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_LOGCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_LOGCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogContent = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_LogContent { static constexpr ::std::uintptr_t rva = 0xF75FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogContent"; using Fn = Fn_set_LogContent; };
    ::System::Void set_LogContent(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_SET_LOGCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_SET_LOGCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplaceParams = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceParams { static constexpr ::std::uintptr_t rva = 0xF75FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplaceParams"; using Fn = Fn_get_ReplaceParams; };
    ::Il2CppArray<::Il2CppObject*>* get_ReplaceParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_REPLACEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_GET_REPLACEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplaceParams = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_set_ReplaceParams { static constexpr ::std::uintptr_t rva = 0xF75FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplaceParams"; using Fn = Fn_set_ReplaceParams; };
    ::System::Void set_ReplaceParams(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_SET_REPLACEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDINFO_SET_REPLACEPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyRecordInfo) == 0x38, "TrainPartyRecordInfo size mismatch");
static_assert(offsetof(TrainPartyRecordInfo, m_ReplaceParams_k_u_BackingField) == 0x10, "TrainPartyRecordInfo.m_ReplaceParams_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyRecordInfo, m_Row) == 0x18, "TrainPartyRecordInfo.m_Row offset mismatch");
static_assert(offsetof(TrainPartyRecordInfo, m_LogContent_k_u_BackingField) == 0x20, "TrainPartyRecordInfo.m_LogContent_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyRecordInfo, m_Priority) == 0x30, "TrainPartyRecordInfo.m_Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
