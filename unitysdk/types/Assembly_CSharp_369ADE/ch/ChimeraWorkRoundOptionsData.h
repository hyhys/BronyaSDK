#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE09760)
#define RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_OPTIONIDS_OFFSET UNITYSDK_OFFSET(0xDE0C5B0)
#define RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_REQUIREDMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xDDF9230)
#define RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_LOCKEDLEADER_OFFSET UNITYSDK_OFFSET(0xDE0C5C0)
#define RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_BANNEDARRANGEMENTS_OFFSET UNITYSDK_OFFSET(0xDE0C720)
#define RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_NEEDALLFINISHSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xDE0AB60)
#define RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_NEEDANYFINISHSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xDE0ADC0)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkRoundOptionsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66137u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OptionIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NeedAnyFinishSubMissionID = 0x18u;
    static constexpr ::std::size_t kField_m_NeedAllFinishSubMissionID = 0x20u;
    static constexpr ::std::size_t kField_m_OptionDict = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE09760u;
    static constexpr ::std::uintptr_t kRva_get_OptionIDs = 0xDE0C5B0u;
    static constexpr ::std::uintptr_t kRva_get_RequiredMemberCount = 0xDDF9230u;
    static constexpr ::std::uintptr_t kRva_get_LockedLeader = 0xDE0C5C0u;
    static constexpr ::std::uintptr_t kRva_get_BannedArrangements = 0xDE0C720u;
    static constexpr ::std::uintptr_t kRva_get_NeedAllFinishSubMissionID = 0xDE0AB60u;
    static constexpr ::std::uintptr_t kRva_get_NeedAnyFinishSubMissionID = 0xDE0ADC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkRoundOptionsData_TypeDefinitionIndex = 66137u;
#pragma pack(push, 1)
class ChimeraWorkRoundOptionsData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraWorkRoundOptionsData__u_u_c;
    ::Il2CppArray<::System::UInt32>* m_OptionIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_NeedAnyFinishSubMissionID; // 0x18
    ::Il2CppList<::System::UInt32>* m_NeedAllFinishSubMissionID; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::ChimeraWorkRoundOptionType, ::Il2CppList<::RPG::Client::ChimeraWorkRoundOptionData*>*>* m_OptionDict; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE09760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionIDs { static constexpr ::std::uintptr_t rva = 0xDE0C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionIDs"; using Fn = Fn_get_OptionIDs; };
    ::Il2CppArray<::System::UInt32>* get_OptionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_OPTIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_OPTIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredMemberCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredMemberCount { static constexpr ::std::uintptr_t rva = 0xDDF9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredMemberCount"; using Fn = Fn_get_RequiredMemberCount; };
    ::Il2CppObject* get_RequiredMemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_REQUIREDMEMBERCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_REQUIREDMEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedLeader = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedLeader { static constexpr ::std::uintptr_t rva = 0xDE0C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedLeader"; using Fn = Fn_get_LockedLeader; };
    ::Il2CppObject* get_LockedLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_LOCKEDLEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_LOCKEDLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BannedArrangements = ::Il2CppArray<::Il2CppArray<::System::UInt32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BannedArrangements { static constexpr ::std::uintptr_t rva = 0xDE0C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BannedArrangements"; using Fn = Fn_get_BannedArrangements; };
    ::Il2CppArray<::Il2CppArray<::System::UInt32>*>* get_BannedArrangements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_BANNEDARRANGEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::UInt32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_BANNEDARRANGEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedAllFinishSubMissionID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedAllFinishSubMissionID { static constexpr ::std::uintptr_t rva = 0xDE0AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedAllFinishSubMissionID"; using Fn = Fn_get_NeedAllFinishSubMissionID; };
    ::Il2CppList<::System::UInt32>* get_NeedAllFinishSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_NEEDALLFINISHSUBMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_NEEDALLFINISHSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedAnyFinishSubMissionID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedAnyFinishSubMissionID { static constexpr ::std::uintptr_t rva = 0xDE0ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedAnyFinishSubMissionID"; using Fn = Fn_get_NeedAnyFinishSubMissionID; };
    ::Il2CppList<::System::UInt32>* get_NeedAnyFinishSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_NEEDANYFINISHSUBMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDOPTIONSDATA_GET_NEEDANYFINISHSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkRoundOptionsData) == 0x30, "ChimeraWorkRoundOptionsData size mismatch");
static_assert(offsetof(ChimeraWorkRoundOptionsData, m_OptionIDs_k_u_BackingField) == 0x10, "ChimeraWorkRoundOptionsData.m_OptionIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraWorkRoundOptionsData, m_NeedAnyFinishSubMissionID) == 0x18, "ChimeraWorkRoundOptionsData.m_NeedAnyFinishSubMissionID offset mismatch");
static_assert(offsetof(ChimeraWorkRoundOptionsData, m_NeedAllFinishSubMissionID) == 0x20, "ChimeraWorkRoundOptionsData.m_NeedAllFinishSubMissionID offset mismatch");
static_assert(offsetof(ChimeraWorkRoundOptionsData, m_OptionDict) == 0x28, "ChimeraWorkRoundOptionsData.m_OptionDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
