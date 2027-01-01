#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0xE9DBCF0)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_GET_ALLPROPDATAS_OFFSET UNITYSDK_OFFSET(0xE9DBBA0)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_GET_ALLPROPIDS_OFFSET UNITYSDK_OFFSET(0xE9DBC90)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_SET_ALLPROPIDS_OFFSET UNITYSDK_OFFSET(0xE9DBCA0)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_CREATE_OFFSET UNITYSDK_OFFSET(0xE9DBCB0)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE9D26A0)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_INIT_OFFSET UNITYSDK_OFFSET(0xE9DBEE0)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_INIT_OFFSET_2 UNITYSDK_OFFSET(0xE9DBE80)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_INITALLPROPDATAS_OFFSET UNITYSDK_OFFSET(0xE9DBF20)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_INITPROPPVELEVELUPDATA_OFFSET UNITYSDK_OFFSET(0xE9DC240)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_INITPROPSTATICLEVELUPDATA_OFFSET UNITYSDK_OFFSET(0xE9DC5F0)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_GETPROPDATA_OFFSET UNITYSDK_OFFSET(0xE9CE230)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_GETMAXPROPLEVELFORREPUTATION_OFFSET UNITYSDK_OFFSET(0xE9D7EB0)
#define RPG_CLIENT_MATCHTHREEV2PROPINFOS_GETMAXLEVELFORPROP_OFFSET UNITYSDK_OFFSET(0xE9D56E0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PropInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69142u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxLevelOfProp = 0x10u;
    static constexpr ::std::size_t kField_m_MaxPropLevelOfReputation = 0x18u;
    static constexpr ::std::size_t kField_m_AllPropIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AllPropDatas = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9DBCF0u;
    static constexpr ::std::uintptr_t kRva_get_AllPropDatas = 0xE9DBBA0u;
    static constexpr ::std::uintptr_t kRva_get_AllPropIDs = 0xE9DBC90u;
    static constexpr ::std::uintptr_t kRva_set_AllPropIDs = 0xE9DBCA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9DBCB0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE9D26A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9DBEE0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE9DBE80u;
    static constexpr ::std::uintptr_t kRva_m_InitAllPropDatas = 0xE9DBF20u;
    static constexpr ::std::uintptr_t kRva_m_InitPropPveLevelUpData = 0xE9DC240u;
    static constexpr ::std::uintptr_t kRva_m_InitPropStaticLevelUpData = 0xE9DC5F0u;
    static constexpr ::std::uintptr_t kRva_GetPropData = 0xE9CE230u;
    static constexpr ::std::uintptr_t kRva_GetMaxPropLevelForReputation = 0xE9D7EB0u;
    static constexpr ::std::uintptr_t kRva_GetMaxLevelForProp = 0xE9D56E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PropInfos_TypeDefinitionIndex = 69142u;
#pragma pack(push, 1)
class MatchThreeV2PropInfos : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_MaxLevelOfProp; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_MaxPropLevelOfReputation; // 0x18
    ::Il2CppList<::System::UInt32>* m_AllPropIDs_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::IMatchThreePropData*>* m_AllPropDatas; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9DBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllPropDatas = ::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllPropDatas { static constexpr ::std::uintptr_t rva = 0xE9DBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllPropDatas"; using Fn = Fn_get_AllPropDatas; };
    ::Il2CppList<::RPG::Client::IMatchThreePropData*>* get_AllPropDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_GET_ALLPROPDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_GET_ALLPROPDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllPropIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllPropIDs { static constexpr ::std::uintptr_t rva = 0xE9DBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllPropIDs"; using Fn = Fn_get_AllPropIDs; };
    ::Il2CppList<::System::UInt32>* get_AllPropIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_GET_ALLPROPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_GET_ALLPROPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllPropIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AllPropIDs { static constexpr ::std::uintptr_t rva = 0xE9DBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllPropIDs"; using Fn = Fn_set_AllPropIDs; };
    ::System::Void set_AllPropIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_SET_ALLPROPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_SET_ALLPROPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2PropInfos* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9DBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2PropInfos* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PropInfos* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::MatchThreeV2PropInfos* (*)(::RPG::Client::MatchThreeV2ReputationInfos*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE9D26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::MatchThreeV2PropInfos* Create_2(::RPG::Client::MatchThreeV2ReputationInfos* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PropInfos* (*)(::RPG::Client::MatchThreeV2ReputationInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9DBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::RPG::Client::MatchThreeV2ReputationInfos*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE9DBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::RPG::Client::MatchThreeV2ReputationInfos* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeV2ReputationInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_INIT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAllPropDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllPropDatas { static constexpr ::std::uintptr_t rva = 0xE9DBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllPropDatas"; using Fn = Fn_m_InitAllPropDatas; };
    ::System::Void m_InitAllPropDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_INITALLPROPDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_INITALLPROPDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPropPveLevelUpData = ::System::Void (*)(void*, ::RPG::Client::MatchThreeV2ReputationInfos*, const ::MethodInfo*);
    struct Hook_m_InitPropPveLevelUpData { static constexpr ::std::uintptr_t rva = 0xE9DC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPropPveLevelUpData"; using Fn = Fn_m_InitPropPveLevelUpData; };
    ::System::Void m_InitPropPveLevelUpData(::RPG::Client::MatchThreeV2ReputationInfos* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_INITPROPPVELEVELUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeV2ReputationInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_INITPROPPVELEVELUPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitPropStaticLevelUpData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPropStaticLevelUpData { static constexpr ::std::uintptr_t rva = 0xE9DC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPropStaticLevelUpData"; using Fn = Fn_m_InitPropStaticLevelUpData; };
    ::System::Void m_InitPropStaticLevelUpData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_INITPROPSTATICLEVELUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_INITPROPSTATICLEVELUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPropData = ::RPG::Client::IMatchThreePropData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPropData { static constexpr ::std::uintptr_t rva = 0xE9CE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropData"; using Fn = Fn_GetPropData; };
    ::RPG::Client::IMatchThreePropData* GetPropData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_GETPROPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMatchThreePropData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_GETPROPDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaxPropLevelForReputation = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaxPropLevelForReputation { static constexpr ::std::uintptr_t rva = 0xE9D7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxPropLevelForReputation"; using Fn = Fn_GetMaxPropLevelForReputation; };
    ::System::UInt32 GetMaxPropLevelForReputation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_GETMAXPROPLEVELFORREPUTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_GETMAXPROPLEVELFORREPUTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxLevelForProp = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaxLevelForProp { static constexpr ::std::uintptr_t rva = 0xE9D56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxLevelForProp"; using Fn = Fn_GetMaxLevelForProp; };
    ::System::UInt32 GetMaxLevelForProp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PROPINFOS_GETMAXLEVELFORPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PROPINFOS_GETMAXLEVELFORPROP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PropInfos) == 0x30, "MatchThreeV2PropInfos size mismatch");
static_assert(offsetof(MatchThreeV2PropInfos, m_MaxLevelOfProp) == 0x10, "MatchThreeV2PropInfos.m_MaxLevelOfProp offset mismatch");
static_assert(offsetof(MatchThreeV2PropInfos, m_MaxPropLevelOfReputation) == 0x18, "MatchThreeV2PropInfos.m_MaxPropLevelOfReputation offset mismatch");
static_assert(offsetof(MatchThreeV2PropInfos, m_AllPropIDs_k_u_BackingField) == 0x20, "MatchThreeV2PropInfos.m_AllPropIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2PropInfos, m_AllPropDatas) == 0x28, "MatchThreeV2PropInfos.m_AllPropDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
