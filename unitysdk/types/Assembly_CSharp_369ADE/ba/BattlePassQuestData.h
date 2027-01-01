#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPQuestType.h"

#define RPG_CLIENT_BATTLEPASSQUESTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA57CB0)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA561F0)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_SETINCHAIN_OFFSET UNITYSDK_OFFSET(0xDA56300)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_INSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDA546A0)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xDA57E50)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_SET_QUESTID_OFFSET UNITYSDK_OFFSET(0xDA57E60)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_GET_QUESTDATA_OFFSET UNITYSDK_OFFSET(0xDA57E70)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDA57F10)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xDA57F20)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_GET_EXPEXTRARATIO_OFFSET UNITYSDK_OFFSET(0xDA57F30)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xDA50130)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SHOWCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xDA57FD0)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_SET_SHOWCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xDA57FE0)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SHOWNEW_OFFSET UNITYSDK_OFFSET(0xDA57FF0)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_SET_SHOWNEW_OFFSET UNITYSDK_OFFSET(0xDA58000)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xDA57CC0)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_GET_STARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDA58010)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SORTVALUE_OFFSET UNITYSDK_OFFSET(0xDA58090)
#define RPG_CLIENT_BATTLEPASSQUESTDATA_SET_SORTVALUE_OFFSET UNITYSDK_OFFSET(0xDA580A0)

namespace RPG::Client {
namespace offsets {
struct BattlePassQuestData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65510u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChainQuestIDs = 0x10u;
    static constexpr ::std::size_t kField_m_ActivityModuleID = 0x18u;
    static constexpr ::std::size_t kField_m_SortValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ShowNew_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShowCountdown_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_ScheduleID = 0x24u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_QuestID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ChainQuestIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA57CB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA561F0u;
    static constexpr ::std::uintptr_t kRva_SetInChain = 0xDA56300u;
    static constexpr ::std::uintptr_t kRva_InSchedule = 0xDA546A0u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xDA57E50u;
    static constexpr ::std::uintptr_t kRva_set_QuestID = 0xDA57E60u;
    static constexpr ::std::uintptr_t kRva_get_QuestData = 0xDA57E70u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDA57F10u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xDA57F20u;
    static constexpr ::std::uintptr_t kRva_get_ExpExtraRatio = 0xDA57F30u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xDA50130u;
    static constexpr ::std::uintptr_t kRva_get_ShowCountdown = 0xDA57FD0u;
    static constexpr ::std::uintptr_t kRva_set_ShowCountdown = 0xDA57FE0u;
    static constexpr ::std::uintptr_t kRva_get_ShowNew = 0xDA57FF0u;
    static constexpr ::std::uintptr_t kRva_set_ShowNew = 0xDA58000u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xDA57CC0u;
    static constexpr ::std::uintptr_t kRva_get_StartTimeStamp = 0xDA58010u;
    static constexpr ::std::uintptr_t kRva_get_SortValue = 0xDA58090u;
    static constexpr ::std::uintptr_t kRva_set_SortValue = 0xDA580A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassQuestData_TypeDefinitionIndex = 65510u;
#pragma pack(push, 1)
class BattlePassQuestData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_ChainQuestIDs; // 0x10
    ::System::UInt32 m_ActivityModuleID; // 0x18
    ::System::UInt32 m_SortValue_k_u_BackingField; // 0x1C
    ::System::Boolean m_ShowNew_k_u_BackingField; // 0x20
    ::System::Boolean m_ShowCountdown_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_ScheduleID; // 0x24
    ::RPG::Client::BPQuestType m_Type_k_u_BackingField; // 0x28
    ::System::UInt32 m_QuestID_k_u_BackingField; // 0x2C
    ::System::Int32 m_ChainQuestIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA57CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattlePassQuestData* (*)(::System::UInt32, ::RPG::Client::BPQuestType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA561F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattlePassQuestData* Create(::System::UInt32 a1, ::RPG::Client::BPQuestType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattlePassQuestData* (*)(::System::UInt32, ::RPG::Client::BPQuestType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetInChain = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetInChain { static constexpr ::std::uintptr_t rva = 0xDA56300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInChain"; using Fn = Fn_SetInChain; };
    ::System::Void SetInChain(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_SETINCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_SETINCHAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InSchedule { static constexpr ::std::uintptr_t rva = 0xDA546A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InSchedule"; using Fn = Fn_InSchedule; };
    ::System::Boolean InSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_INSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_INSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xDA57E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_QuestID { static constexpr ::std::uintptr_t rva = 0xDA57E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestID"; using Fn = Fn_set_QuestID; };
    ::System::Void set_QuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_SET_QUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_SET_QUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestData { static constexpr ::std::uintptr_t rva = 0xDA57E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestData"; using Fn = Fn_get_QuestData; };
    ::RPG::Client::QuestData* get_QuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_GET_QUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_GET_QUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::BPQuestType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDA57F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::BPQuestType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BPQuestType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::BPQuestType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xDA57F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::BPQuestType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BPQuestType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpExtraRatio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpExtraRatio { static constexpr ::std::uintptr_t rva = 0xDA57F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpExtraRatio"; using Fn = Fn_get_ExpExtraRatio; };
    ::System::UInt32 get_ExpExtraRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_GET_EXPEXTRARATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_GET_EXPEXTRARATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xDA50130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowCountdown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowCountdown { static constexpr ::std::uintptr_t rva = 0xDA57FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowCountdown"; using Fn = Fn_get_ShowCountdown; };
    ::System::Boolean get_ShowCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SHOWCOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SHOWCOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowCountdown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowCountdown { static constexpr ::std::uintptr_t rva = 0xDA57FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowCountdown"; using Fn = Fn_set_ShowCountdown; };
    ::System::Void set_ShowCountdown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_SET_SHOWCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_SET_SHOWCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowNew { static constexpr ::std::uintptr_t rva = 0xDA57FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowNew"; using Fn = Fn_get_ShowNew; };
    ::System::Boolean get_ShowNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SHOWNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SHOWNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowNew { static constexpr ::std::uintptr_t rva = 0xDA58000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowNew"; using Fn = Fn_set_ShowNew; };
    ::System::Void set_ShowNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_SET_SHOWNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_SET_SHOWNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xDA57CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTimeStamp { static constexpr ::std::uintptr_t rva = 0xDA58010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTimeStamp"; using Fn = Fn_get_StartTimeStamp; };
    ::System::UInt32 get_StartTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_GET_STARTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_GET_STARTTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortValue { static constexpr ::std::uintptr_t rva = 0xDA58090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortValue"; using Fn = Fn_get_SortValue; };
    ::System::UInt32 get_SortValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SORTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_GET_SORTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SortValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SortValue { static constexpr ::std::uintptr_t rva = 0xDA580A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortValue"; using Fn = Fn_set_SortValue; };
    ::System::Void set_SortValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSQUESTDATA_SET_SORTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSQUESTDATA_SET_SORTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassQuestData) == 0x38, "BattlePassQuestData size mismatch");
static_assert(offsetof(BattlePassQuestData, m_ChainQuestIDs) == 0x10, "BattlePassQuestData.m_ChainQuestIDs offset mismatch");
static_assert(offsetof(BattlePassQuestData, m_ActivityModuleID) == 0x18, "BattlePassQuestData.m_ActivityModuleID offset mismatch");
static_assert(offsetof(BattlePassQuestData, m_SortValue_k_u_BackingField) == 0x1C, "BattlePassQuestData.m_SortValue_k_u_BackingField offset mismatch");
static_assert(offsetof(BattlePassQuestData, m_ShowNew_k_u_BackingField) == 0x20, "BattlePassQuestData.m_ShowNew_k_u_BackingField offset mismatch");
static_assert(offsetof(BattlePassQuestData, m_ShowCountdown_k_u_BackingField) == 0x21, "BattlePassQuestData.m_ShowCountdown_k_u_BackingField offset mismatch");
static_assert(offsetof(BattlePassQuestData, m_ScheduleID) == 0x24, "BattlePassQuestData.m_ScheduleID offset mismatch");
static_assert(offsetof(BattlePassQuestData, m_Type_k_u_BackingField) == 0x28, "BattlePassQuestData.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(BattlePassQuestData, m_QuestID_k_u_BackingField) == 0x2C, "BattlePassQuestData.m_QuestID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattlePassQuestData, m_ChainQuestIndex) == 0x30, "BattlePassQuestData.m_ChainQuestIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
