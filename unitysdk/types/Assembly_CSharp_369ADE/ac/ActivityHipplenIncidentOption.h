#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xD6329A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_SETTLEMENTID_OFFSET UNITYSDK_OFFSET(0xD632750)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_ISRANDOM_OFFSET UNITYSDK_OFFSET(0xD6327A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_ISRANDOM_OFFSET UNITYSDK_OFFSET(0xD6327B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_DIALOGID_OFFSET UNITYSDK_OFFSET(0xD6327C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_DIALOGID_OFFSET UNITYSDK_OFFSET(0xD6327D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_WEIGHTLIST_OFFSET UNITYSDK_OFFSET(0xD6327E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_WEIGHTLIST_OFFSET UNITYSDK_OFFSET(0xD6327F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_RATIOLIST_OFFSET UNITYSDK_OFFSET(0xD632800)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_RATIOLIST_OFFSET UNITYSDK_OFFSET(0xD632810)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_ISSUCC_OFFSET UNITYSDK_OFFSET(0xD632820)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_ISSUCC_OFFSET UNITYSDK_OFFSET(0xD632830)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CREATECOMMITOPTION_OFFSET UNITYSDK_OFFSET(0xD632840)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CREATERANDOMOPTION_OFFSET UNITYSDK_OFFSET(0xD6329B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CREATESETTLEMENTPARAM_OFFSET UNITYSDK_OFFSET(0xD632A80)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenIncidentOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79119u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Settlement = 0x10u;
    static constexpr ::std::size_t kField_m_WeightList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RatioList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DialogID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsSucc_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsRandom_k_u_BackingField = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6329A0u;
    static constexpr ::std::uintptr_t kRva_get_SettlementID = 0xD632750u;
    static constexpr ::std::uintptr_t kRva_get_IsRandom = 0xD6327A0u;
    static constexpr ::std::uintptr_t kRva_set_IsRandom = 0xD6327B0u;
    static constexpr ::std::uintptr_t kRva_get_DialogID = 0xD6327C0u;
    static constexpr ::std::uintptr_t kRva_set_DialogID = 0xD6327D0u;
    static constexpr ::std::uintptr_t kRva_get_WeightList = 0xD6327E0u;
    static constexpr ::std::uintptr_t kRva_set_WeightList = 0xD6327F0u;
    static constexpr ::std::uintptr_t kRva_get_RatioList = 0xD632800u;
    static constexpr ::std::uintptr_t kRva_set_RatioList = 0xD632810u;
    static constexpr ::std::uintptr_t kRva_get_IsSucc = 0xD632820u;
    static constexpr ::std::uintptr_t kRva_set_IsSucc = 0xD632830u;
    static constexpr ::std::uintptr_t kRva_CreateCommitOption = 0xD632840u;
    static constexpr ::std::uintptr_t kRva_CreateRandomOption = 0xD6329B0u;
    static constexpr ::std::uintptr_t kRva_CreateSettlementParam = 0xD632A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenIncidentOption_TypeDefinitionIndex = 79119u;
#pragma pack(push, 1)
class ActivityHipplenIncidentOption : public ::Il2CppObject {
public:
    ::RPG::GameCore::HipplenIncidentSettlementConfig* m_Settlement; // 0x10
    ::Il2CppList<::System::Int32>* m_WeightList_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_RatioList_k_u_BackingField; // 0x20
    ::System::UInt32 m_DialogID_k_u_BackingField; // 0x28
    ::System::Boolean m_IsSucc_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsRandom_k_u_BackingField; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentSettlementConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6329A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::HipplenIncidentSettlementConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentSettlementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettlementID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettlementID { static constexpr ::std::uintptr_t rva = 0xD632750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettlementID"; using Fn = Fn_get_SettlementID; };
    ::System::UInt32 get_SettlementID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_SETTLEMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_SETTLEMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRandom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRandom { static constexpr ::std::uintptr_t rva = 0xD6327A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRandom"; using Fn = Fn_get_IsRandom; };
    ::System::Boolean get_IsRandom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_ISRANDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_ISRANDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRandom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRandom { static constexpr ::std::uintptr_t rva = 0xD6327B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRandom"; using Fn = Fn_set_IsRandom; };
    ::System::Void set_IsRandom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_ISRANDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_ISRANDOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DialogID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogID { static constexpr ::std::uintptr_t rva = 0xD6327C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogID"; using Fn = Fn_get_DialogID; };
    ::System::UInt32 get_DialogID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_DIALOGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_DIALOGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DialogID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DialogID { static constexpr ::std::uintptr_t rva = 0xD6327D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DialogID"; using Fn = Fn_set_DialogID; };
    ::System::Void set_DialogID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_DIALOGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_DIALOGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WeightList = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeightList { static constexpr ::std::uintptr_t rva = 0xD6327E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeightList"; using Fn = Fn_get_WeightList; };
    ::Il2CppList<::System::Int32>* get_WeightList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_WEIGHTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_WEIGHTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeightList = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_WeightList { static constexpr ::std::uintptr_t rva = 0xD6327F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeightList"; using Fn = Fn_set_WeightList; };
    ::System::Void set_WeightList(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_WEIGHTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_WEIGHTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RatioList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatioList { static constexpr ::std::uintptr_t rva = 0xD632800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RatioList"; using Fn = Fn_get_RatioList; };
    ::Il2CppList<::System::UInt32>* get_RatioList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_RATIOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_RATIOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RatioList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RatioList { static constexpr ::std::uintptr_t rva = 0xD632810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RatioList"; using Fn = Fn_set_RatioList; };
    ::System::Void set_RatioList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_RATIOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_RATIOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSucc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSucc { static constexpr ::std::uintptr_t rva = 0xD632820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSucc"; using Fn = Fn_get_IsSucc; };
    ::System::Boolean get_IsSucc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_ISSUCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_GET_ISSUCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSucc = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSucc { static constexpr ::std::uintptr_t rva = 0xD632830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSucc"; using Fn = Fn_set_IsSucc; };
    ::System::Void set_IsSucc(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_ISSUCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_SET_ISSUCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateCommitOption = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(::RPG::GameCore::HipplenIncidentCommitOptionConfig*, ::RPG::GameCore::HipplenIncidentSettlementConfig*, const ::MethodInfo*);
    struct Hook_CreateCommitOption { static constexpr ::std::uintptr_t rva = 0xD632840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCommitOption"; using Fn = Fn_CreateCommitOption; };
    static ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* CreateCommitOption(::RPG::GameCore::HipplenIncidentCommitOptionConfig* a1, ::RPG::GameCore::HipplenIncidentSettlementConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CREATECOMMITOPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(::RPG::GameCore::HipplenIncidentCommitOptionConfig*, ::RPG::GameCore::HipplenIncidentSettlementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CREATECOMMITOPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateRandomOption = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(::RPG::GameCore::HipplenIncidentRandomOptionConfig*, ::RPG::GameCore::HipplenIncidentRandomSettlementConfig*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateRandomOption { static constexpr ::std::uintptr_t rva = 0xD6329B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRandomOption"; using Fn = Fn_CreateRandomOption; };
    static ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* CreateRandomOption(::RPG::GameCore::HipplenIncidentRandomOptionConfig* a1, ::RPG::GameCore::HipplenIncidentRandomSettlementConfig* a2, ::Il2CppList<::System::Int32>* a3, ::Il2CppList<::System::UInt32>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CREATERANDOMOPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(::RPG::GameCore::HipplenIncidentRandomOptionConfig*, ::RPG::GameCore::HipplenIncidentRandomSettlementConfig*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CREATERANDOMOPTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateSettlementParam = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentSettlementParam* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateSettlementParam { static constexpr ::std::uintptr_t rva = 0xD632A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSettlementParam"; using Fn = Fn_CreateSettlementParam; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentSettlementParam* CreateSettlementParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CREATESETTLEMENTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentSettlementParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTOPTION_CREATESETTLEMENTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenIncidentOption) == 0x30, "ActivityHipplenIncidentOption size mismatch");
static_assert(offsetof(ActivityHipplenIncidentOption, m_Settlement) == 0x10, "ActivityHipplenIncidentOption.m_Settlement offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentOption, m_WeightList_k_u_BackingField) == 0x18, "ActivityHipplenIncidentOption.m_WeightList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentOption, m_RatioList_k_u_BackingField) == 0x20, "ActivityHipplenIncidentOption.m_RatioList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentOption, m_DialogID_k_u_BackingField) == 0x28, "ActivityHipplenIncidentOption.m_DialogID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentOption, m_IsSucc_k_u_BackingField) == 0x2C, "ActivityHipplenIncidentOption.m_IsSucc_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentOption, m_IsRandom_k_u_BackingField) == 0x2D, "ActivityHipplenIncidentOption.m_IsRandom_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
