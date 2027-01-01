#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xD627080)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_RESET_OFFSET UNITYSDK_OFFSET(0xD627FF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_ADDTRAITRESULTDATA_OFFSET UNITYSDK_OFFSET(0xD62A810)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_ADDWORKRESULTDATA_OFFSET UNITYSDK_OFFSET(0xD628E10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_CHECKENERGYOVERFLOW_OFFSET UNITYSDK_OFFSET(0xD62A910)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_ROUTINEMGR_OFFSET UNITYSDK_OFFSET(0xD62B880)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_ROUTINEMGR_OFFSET UNITYSDK_OFFSET(0xD62B890)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_TRAITEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xD62B8A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_TRAITEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xD62B8B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_TOTALRESULTDATA_OFFSET UNITYSDK_OFFSET(0xD62B8C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_TOTALRESULTDATA_OFFSET UNITYSDK_OFFSET(0xD62B8D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_TRAITRESULTDATALIST_OFFSET UNITYSDK_OFFSET(0xD62B8E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_TRAITRESULTDATALIST_OFFSET UNITYSDK_OFFSET(0xD62B8F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_WORKRESULTDATALIST_OFFSET UNITYSDK_OFFSET(0xD62B900)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_WORKRESULTDATALIST_OFFSET UNITYSDK_OFFSET(0xD62B910)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenEffectContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79067u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorkResultDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoutineMgr_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Work = 0x20u;
    static constexpr ::std::size_t kField_StatReduceRatio = 0x28u;
    static constexpr ::std::size_t kField_m_TraitEffectList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TraitResultDataList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TraitList = 0x40u;
    static constexpr ::std::size_t kField_m_TotalResultData_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_StatGetRatio = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD627080u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD627FF0u;
    static constexpr ::std::uintptr_t kRva_AddTraitResultData = 0xD62A810u;
    static constexpr ::std::uintptr_t kRva_AddWorkResultData = 0xD628E10u;
    static constexpr ::std::uintptr_t kRva_CheckEnergyOverflow = 0xD62A910u;
    static constexpr ::std::uintptr_t kRva_get_RoutineMgr = 0xD62B880u;
    static constexpr ::std::uintptr_t kRva_set_RoutineMgr = 0xD62B890u;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectList = 0xD62B8A0u;
    static constexpr ::std::uintptr_t kRva_set_TraitEffectList = 0xD62B8B0u;
    static constexpr ::std::uintptr_t kRva_get_TotalResultData = 0xD62B8C0u;
    static constexpr ::std::uintptr_t kRva_set_TotalResultData = 0xD62B8D0u;
    static constexpr ::std::uintptr_t kRva_get_TraitResultDataList = 0xD62B8E0u;
    static constexpr ::std::uintptr_t kRva_set_TraitResultDataList = 0xD62B8F0u;
    static constexpr ::std::uintptr_t kRva_get_WorkResultDataList = 0xD62B900u;
    static constexpr ::std::uintptr_t kRva_set_WorkResultDataList = 0xD62B910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenEffectContext_TypeDefinitionIndex = 79067u;
#pragma pack(push, 1)
class ActivityHipplenEffectContext : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* m_WorkResultDataList_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager* m_RoutineMgr_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* Work; // 0x20
    ::Il2CppArray<::System::Single>* StatReduceRatio; // 0x28
    ::Il2CppList<::KJBFNECBPPK*>* m_TraitEffectList_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* m_TraitResultDataList_k_u_BackingField; // 0x38
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* m_TraitList; // 0x40
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* m_TotalResultData_k_u_BackingField; // 0x48
    ::Il2CppArray<::System::Single>* StatGetRatio; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD627080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD627FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTraitResultData = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_AddTraitResultData { static constexpr ::std::uintptr_t rva = 0xD62A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTraitResultData"; using Fn = Fn_AddTraitResultData; };
    ::System::Void AddTraitResultData(::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_ADDTRAITRESULTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_ADDTRAITRESULTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddWorkResultData = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_AddWorkResultData { static constexpr ::std::uintptr_t rva = 0xD628E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddWorkResultData"; using Fn = Fn_AddWorkResultData; };
    ::System::Void AddWorkResultData(::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_ADDWORKRESULTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_ADDWORKRESULTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckEnergyOverflow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckEnergyOverflow { static constexpr ::std::uintptr_t rva = 0xD62A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEnergyOverflow"; using Fn = Fn_CheckEnergyOverflow; };
    ::System::Void CheckEnergyOverflow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_CHECKENERGYOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_CHECKENERGYOVERFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoutineMgr = ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoutineMgr { static constexpr ::std::uintptr_t rva = 0xD62B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoutineMgr"; using Fn = Fn_get_RoutineMgr; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager* get_RoutineMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_ROUTINEMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_ROUTINEMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoutineMgr = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager*, const ::MethodInfo*);
    struct Hook_set_RoutineMgr { static constexpr ::std::uintptr_t rva = 0xD62B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoutineMgr"; using Fn = Fn_set_RoutineMgr; };
    ::System::Void set_RoutineMgr(::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_ROUTINEMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_ROUTINEMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitEffectList = ::Il2CppList<::KJBFNECBPPK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectList { static constexpr ::std::uintptr_t rva = 0xD62B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitEffectList"; using Fn = Fn_get_TraitEffectList; };
    ::Il2CppList<::KJBFNECBPPK*>* get_TraitEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_TRAITEFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KJBFNECBPPK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_TRAITEFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitEffectList = ::System::Void (*)(void*, ::Il2CppList<::KJBFNECBPPK*>*, const ::MethodInfo*);
    struct Hook_set_TraitEffectList { static constexpr ::std::uintptr_t rva = 0xD62B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitEffectList"; using Fn = Fn_set_TraitEffectList; };
    ::System::Void set_TraitEffectList(::Il2CppList<::KJBFNECBPPK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_TRAITEFFECTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KJBFNECBPPK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_TRAITEFFECTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalResultData = ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalResultData { static constexpr ::std::uintptr_t rva = 0xD62B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalResultData"; using Fn = Fn_get_TotalResultData; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* get_TotalResultData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_TOTALRESULTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_TOTALRESULTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalResultData = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_set_TotalResultData { static constexpr ::std::uintptr_t rva = 0xD62B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalResultData"; using Fn = Fn_set_TotalResultData; };
    ::System::Void set_TotalResultData(::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_TOTALRESULTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_TOTALRESULTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitResultDataList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitResultDataList { static constexpr ::std::uintptr_t rva = 0xD62B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitResultDataList"; using Fn = Fn_get_TraitResultDataList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* get_TraitResultDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_TRAITRESULTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_TRAITRESULTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitResultDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>*, const ::MethodInfo*);
    struct Hook_set_TraitResultDataList { static constexpr ::std::uintptr_t rva = 0xD62B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitResultDataList"; using Fn = Fn_set_TraitResultDataList; };
    ::System::Void set_TraitResultDataList(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_TRAITRESULTDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_TRAITRESULTDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkResultDataList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkResultDataList { static constexpr ::std::uintptr_t rva = 0xD62B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkResultDataList"; using Fn = Fn_get_WorkResultDataList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* get_WorkResultDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_WORKRESULTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_GET_WORKRESULTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkResultDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>*, const ::MethodInfo*);
    struct Hook_set_WorkResultDataList { static constexpr ::std::uintptr_t rva = 0xD62B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkResultDataList"; using Fn = Fn_set_WorkResultDataList; };
    ::System::Void set_WorkResultDataList(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_WORKRESULTDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCONTEXT_SET_WORKRESULTDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenEffectContext) == 0x58, "ActivityHipplenEffectContext size mismatch");
static_assert(offsetof(ActivityHipplenEffectContext, m_WorkResultDataList_k_u_BackingField) == 0x10, "ActivityHipplenEffectContext.m_WorkResultDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenEffectContext, m_RoutineMgr_k_u_BackingField) == 0x18, "ActivityHipplenEffectContext.m_RoutineMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenEffectContext, Work) == 0x20, "ActivityHipplenEffectContext.Work offset mismatch");
static_assert(offsetof(ActivityHipplenEffectContext, StatReduceRatio) == 0x28, "ActivityHipplenEffectContext.StatReduceRatio offset mismatch");
static_assert(offsetof(ActivityHipplenEffectContext, m_TraitEffectList_k_u_BackingField) == 0x30, "ActivityHipplenEffectContext.m_TraitEffectList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenEffectContext, m_TraitResultDataList_k_u_BackingField) == 0x38, "ActivityHipplenEffectContext.m_TraitResultDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenEffectContext, m_TraitList) == 0x40, "ActivityHipplenEffectContext.m_TraitList offset mismatch");
static_assert(offsetof(ActivityHipplenEffectContext, m_TotalResultData_k_u_BackingField) == 0x48, "ActivityHipplenEffectContext.m_TotalResultData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenEffectContext, StatGetRatio) == 0x50, "ActivityHipplenEffectContext.StatGetRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
