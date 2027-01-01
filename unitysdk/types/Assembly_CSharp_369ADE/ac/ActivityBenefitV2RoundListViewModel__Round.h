#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityBenefitV2RoundListViewModel__Round_AAEB844D.h"

#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_CTOR_OFFSET UNITYSDK_OFFSET(0xD5FA310)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_SEASONCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xD5FABB0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_STATE_OFFSET UNITYSDK_OFFSET(0xD5FAC60)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_SET_STATE_OFFSET UNITYSDK_OFFSET(0xD5FAC70)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_ADD_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xD5FAC80)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_REMOVE_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xD5FACE0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_ISSPECIALPRIZE_OFFSET UNITYSDK_OFFSET(0xD5FAD40)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD5FADF0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5FA6E0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_SHOULDSHOWUNLOCKING_OFFSET UNITYSDK_OFFSET(0xD5FAFC0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_CHECKSHOULDSHOWUNLOCKING_OFFSET UNITYSDK_OFFSET(0xD5FB010)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GETREMAININGTIMEBEFOREUNLOCK_OFFSET UNITYSDK_OFFSET(0xD5FB150)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_SETUNLOCKINGSEEN_OFFSET UNITYSDK_OFFSET(0xD5FB4B0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_DRAW_OFFSET UNITYSDK_OFFSET(0xD5FB5C0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_SYNCONDRAWFINISHED_OFFSET UNITYSDK_OFFSET(0xD5FAB40)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_ADD_ONDRAWFINISHED_OFFSET UNITYSDK_OFFSET(0xD5FB760)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_REMOVE_ONDRAWFINISHED_OFFSET UNITYSDK_OFFSET(0xD5FB7C0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_ONMODELPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xD5FB820)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xD5FAF50)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GETSTATEFROMMODEL_OFFSET UNITYSDK_OFFSET(0xD5FBA10)

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitV2RoundListViewModel__Round_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63980u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardItems = 0x10u;
    static constexpr ::std::size_t kField_OnDrawFinished = 0x18u;
    static constexpr ::std::size_t kField_OnStateChanged = 0x20u;
    static constexpr ::std::size_t kField_m_Model = 0x28u;
    static constexpr ::std::size_t kField_m_SeasonConfigID = 0x30u;
    static constexpr ::std::size_t kField_Index = 0x34u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5FA310u;
    static constexpr ::std::uintptr_t kRva_get_u_SeasonConfigData = 0xD5FABB0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xD5FAC60u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xD5FAC70u;
    static constexpr ::std::uintptr_t kRva_add_OnStateChanged = 0xD5FAC80u;
    static constexpr ::std::uintptr_t kRva_remove_OnStateChanged = 0xD5FACE0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialPrize = 0xD5FAD40u;
    static constexpr ::std::uintptr_t kRva_get_RewardItems = 0xD5FADF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD5FA6E0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldShowUnlocking = 0xD5FAFC0u;
    static constexpr ::std::uintptr_t kRva_m_CheckShouldShowUnlocking = 0xD5FB010u;
    static constexpr ::std::uintptr_t kRva_GetRemainingTimeBeforeUnlock = 0xD5FB150u;
    static constexpr ::std::uintptr_t kRva_SetUnlockingSeen = 0xD5FB4B0u;
    static constexpr ::std::uintptr_t kRva_Draw = 0xD5FB5C0u;
    static constexpr ::std::uintptr_t kRva_SyncOnDrawFinished = 0xD5FAB40u;
    static constexpr ::std::uintptr_t kRva_add_OnDrawFinished = 0xD5FB760u;
    static constexpr ::std::uintptr_t kRva_remove_OnDrawFinished = 0xD5FB7C0u;
    static constexpr ::std::uintptr_t kRva_m_OnModelPropertyChanged = 0xD5FB820u;
    static constexpr ::std::uintptr_t kRva_m_RefreshState = 0xD5FAF50u;
    static constexpr ::std::uintptr_t kRva_m_GetStateFromModel = 0xD5FBA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitV2RoundListViewModel__Round_TypeDefinitionIndex = 63980u;
#pragma pack(push, 1)
class ActivityBenefitV2RoundListViewModel__Round : public ::Il2CppObject {
public:
    using StateType = ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType;
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardItems; // 0x10
    ::System::Action* OnDrawFinished; // 0x18
    ::System::Action* OnStateChanged; // 0x20
    ::RPG::Client::ActivityBenefitV2Round* m_Model; // 0x28
    ::System::UInt32 m_SeasonConfigID; // 0x30
    ::System::Int32 Index; // 0x34
    ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType m_State_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::Client::ActivityBenefitV2Round*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5FA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::RPG::Client::ActivityBenefitV2Round* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::Client::ActivityBenefitV2Round*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_SeasonConfigData = ::JNBAPNPIADL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SeasonConfigData { static constexpr ::std::uintptr_t rva = 0xD5FABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SeasonConfigData"; using Fn = Fn_get_u_SeasonConfigData; };
    ::JNBAPNPIADL* get_u_SeasonConfigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_SEASONCONFIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNBAPNPIADL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_SEASONCONFIGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xD5FAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xD5FAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnStateChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xD5FAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnStateChanged"; using Fn = Fn_add_OnStateChanged; };
    ::System::Void add_OnStateChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_ADD_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_ADD_ONSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnStateChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xD5FACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnStateChanged"; using Fn = Fn_remove_OnStateChanged; };
    ::System::Void remove_OnStateChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_REMOVE_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_REMOVE_ONSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpecialPrize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialPrize { static constexpr ::std::uintptr_t rva = 0xD5FAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialPrize"; using Fn = Fn_get_IsSpecialPrize; };
    ::System::Boolean get_IsSpecialPrize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_ISSPECIALPRIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_ISSPECIALPRIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItems { static constexpr ::std::uintptr_t rva = 0xD5FADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItems"; using Fn = Fn_get_RewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_REWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_REWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD5FA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldShowUnlocking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldShowUnlocking { static constexpr ::std::uintptr_t rva = 0xD5FAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldShowUnlocking"; using Fn = Fn_get_ShouldShowUnlocking; };
    ::System::Boolean get_ShouldShowUnlocking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_SHOULDSHOWUNLOCKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GET_SHOULDSHOWUNLOCKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckShouldShowUnlocking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckShouldShowUnlocking { static constexpr ::std::uintptr_t rva = 0xD5FB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckShouldShowUnlocking"; using Fn = Fn_m_CheckShouldShowUnlocking; };
    ::System::Boolean m_CheckShouldShowUnlocking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_CHECKSHOULDSHOWUNLOCKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_CHECKSHOULDSHOWUNLOCKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRemainingTimeBeforeUnlock = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRemainingTimeBeforeUnlock { static constexpr ::std::uintptr_t rva = 0xD5FB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainingTimeBeforeUnlock"; using Fn = Fn_GetRemainingTimeBeforeUnlock; };
    ::Il2CppObject* GetRemainingTimeBeforeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GETREMAININGTIMEBEFOREUNLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GETREMAININGTIMEBEFOREUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUnlockingSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUnlockingSeen { static constexpr ::std::uintptr_t rva = 0xD5FB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockingSeen"; using Fn = Fn_SetUnlockingSeen; };
    ::System::Void SetUnlockingSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_SETUNLOCKINGSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_SETUNLOCKINGSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Draw = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Draw { static constexpr ::std::uintptr_t rva = 0xD5FB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Draw"; using Fn = Fn_Draw; };
    ::System::Void Draw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_DRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_DRAW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncOnDrawFinished = ::System::Void (*)(void*, ::RPG::Client::ActivityBenefitV2Round*, const ::MethodInfo*);
    struct Hook_SyncOnDrawFinished { static constexpr ::std::uintptr_t rva = 0xD5FAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOnDrawFinished"; using Fn = Fn_SyncOnDrawFinished; };
    ::System::Void SyncOnDrawFinished(::RPG::Client::ActivityBenefitV2Round* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_SYNCONDRAWFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBenefitV2Round*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_SYNCONDRAWFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnDrawFinished = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnDrawFinished { static constexpr ::std::uintptr_t rva = 0xD5FB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDrawFinished"; using Fn = Fn_add_OnDrawFinished; };
    ::System::Void add_OnDrawFinished(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_ADD_ONDRAWFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_ADD_ONDRAWFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnDrawFinished = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnDrawFinished { static constexpr ::std::uintptr_t rva = 0xD5FB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDrawFinished"; using Fn = Fn_remove_OnDrawFinished; };
    ::System::Void remove_OnDrawFinished(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_REMOVE_ONDRAWFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_REMOVE_ONDRAWFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnModelPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnModelPropertyChanged { static constexpr ::std::uintptr_t rva = 0xD5FB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModelPropertyChanged"; using Fn = Fn_m_OnModelPropertyChanged; };
    ::System::Void m_OnModelPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_ONMODELPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_ONMODELPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshState { static constexpr ::std::uintptr_t rva = 0xD5FAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshState"; using Fn = Fn_m_RefreshState; };
    ::System::Void m_RefreshState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_REFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_REFRESHSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStateFromModel = ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStateFromModel { static constexpr ::std::uintptr_t rva = 0xD5FBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStateFromModel"; using Fn = Fn_m_GetStateFromModel; };
    ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType m_GetStateFromModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GETSTATEFROMMODEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBenefitV2RoundListViewModel__Round__StateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ROUND_GETSTATEFROMMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitV2RoundListViewModel__Round) == 0x40, "ActivityBenefitV2RoundListViewModel__Round size mismatch");
static_assert(offsetof(ActivityBenefitV2RoundListViewModel__Round, m_RewardItems) == 0x10, "ActivityBenefitV2RoundListViewModel__Round.m_RewardItems offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundListViewModel__Round, OnDrawFinished) == 0x18, "ActivityBenefitV2RoundListViewModel__Round.OnDrawFinished offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundListViewModel__Round, OnStateChanged) == 0x20, "ActivityBenefitV2RoundListViewModel__Round.OnStateChanged offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundListViewModel__Round, m_Model) == 0x28, "ActivityBenefitV2RoundListViewModel__Round.m_Model offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundListViewModel__Round, m_SeasonConfigID) == 0x30, "ActivityBenefitV2RoundListViewModel__Round.m_SeasonConfigID offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundListViewModel__Round, Index) == 0x34, "ActivityBenefitV2RoundListViewModel__Round.Index offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundListViewModel__Round, m_State_k_u_BackingField) == 0x38, "ActivityBenefitV2RoundListViewModel__Round.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
