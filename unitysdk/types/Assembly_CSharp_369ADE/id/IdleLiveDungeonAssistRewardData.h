#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD695C30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6951E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_GET_TOTALREWARDLIST_OFFSET UNITYSDK_OFFSET(0xD695C40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_SET_TOTALREWARDLIST_OFFSET UNITYSDK_OFFSET(0xD695C50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_GET_HISTROYLIST_OFFSET UNITYSDK_OFFSET(0xD695C60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_SET_HISTROYLIST_OFFSET UNITYSDK_OFFSET(0xD695C70)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonAssistRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78767u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HistroyList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TotalRewardList_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD695C30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6951E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalRewardList = 0xD695C40u;
    static constexpr ::std::uintptr_t kRva_set_TotalRewardList = 0xD695C50u;
    static constexpr ::std::uintptr_t kRva_get_HistroyList = 0xD695C60u;
    static constexpr ::std::uintptr_t kRva_set_HistroyList = 0xD695C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonAssistRewardData_TypeDefinitionIndex = 78767u;
#pragma pack(push, 1)
class IdleLiveDungeonAssistRewardData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistRewardHistoryData*>* m_HistroyList_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_TotalRewardList_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD695C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistRewardData* (*)(::NOHKADAPKHE*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6951E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistRewardData* Create(::NOHKADAPKHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistRewardData* (*)(::NOHKADAPKHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TotalRewardList = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRewardList { static constexpr ::std::uintptr_t rva = 0xD695C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRewardList"; using Fn = Fn_get_TotalRewardList; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_TotalRewardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_GET_TOTALREWARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_GET_TOTALREWARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalRewardList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_TotalRewardList { static constexpr ::std::uintptr_t rva = 0xD695C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalRewardList"; using Fn = Fn_set_TotalRewardList; };
    ::System::Void set_TotalRewardList(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_SET_TOTALREWARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_SET_TOTALREWARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HistroyList = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistRewardHistoryData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistroyList { static constexpr ::std::uintptr_t rva = 0xD695C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistroyList"; using Fn = Fn_get_HistroyList; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistRewardHistoryData*>* get_HistroyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_GET_HISTROYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistRewardHistoryData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_GET_HISTROYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistroyList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistRewardHistoryData*>*, const ::MethodInfo*);
    struct Hook_set_HistroyList { static constexpr ::std::uintptr_t rva = 0xD695C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistroyList"; using Fn = Fn_set_HistroyList; };
    ::System::Void set_HistroyList(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistRewardHistoryData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_SET_HISTROYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistRewardHistoryData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONASSISTREWARDDATA_SET_HISTROYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonAssistRewardData) == 0x20, "IdleLiveDungeonAssistRewardData size mismatch");
static_assert(offsetof(IdleLiveDungeonAssistRewardData, m_HistroyList_k_u_BackingField) == 0x10, "IdleLiveDungeonAssistRewardData.m_HistroyList_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonAssistRewardData, m_TotalRewardList_k_u_BackingField) == 0x18, "IdleLiveDungeonAssistRewardData.m_TotalRewardList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
