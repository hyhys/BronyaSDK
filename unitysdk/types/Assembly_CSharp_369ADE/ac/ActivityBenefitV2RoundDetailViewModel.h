#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5F9530)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xD5F8F90)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_PRIZE_OFFSET UNITYSDK_OFFSET(0xD5F8FA0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD5F9090)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD5F9110)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xD5F91E0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xD5F91F0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_ISREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0xD5F9200)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xD5F9270)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5F96C0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_CLAIMREWARD_OFFSET UNITYSDK_OFFSET(0xD5F9840)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_ONCLAIMREWARDFINISHED_OFFSET UNITYSDK_OFFSET(0xD5F99E0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_ADD_ONCLAIMREWARDFINISHED_OFFSET UNITYSDK_OFFSET(0xD5F9A90)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_REMOVE_ONCLAIMREWARDFINISHED_OFFSET UNITYSDK_OFFSET(0xD5F9AF0)

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitV2RoundDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63978u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OnClaimRewardFinished = 0x18u;
    static constexpr ::std::size_t kField_m_Round = 0x20u;
    static constexpr ::std::size_t kField_IsSpecialPrize = 0x28u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5F9530u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xD5F8F90u;
    static constexpr ::std::uintptr_t kRva_get_u_Prize = 0xD5F8FA0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD5F9090u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xD5F9110u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xD5F91E0u;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xD5F91F0u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardClaimed = 0xD5F9200u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD5F9270u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD5F96C0u;
    static constexpr ::std::uintptr_t kRva_ClaimReward = 0xD5F9840u;
    static constexpr ::std::uintptr_t kRva_m_OnClaimRewardFinished = 0xD5F99E0u;
    static constexpr ::std::uintptr_t kRva_add_OnClaimRewardFinished = 0xD5F9A90u;
    static constexpr ::std::uintptr_t kRva_remove_OnClaimRewardFinished = 0xD5F9AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitV2RoundDetailViewModel_TypeDefinitionIndex = 63978u;
#pragma pack(push, 1)
class ActivityBenefitV2RoundDetailViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_Items_k_u_BackingField; // 0x10
    ::Il2CppObject* OnClaimRewardFinished; // 0x18
    ::RPG::Client::ActivityBenefitV2Round* m_Round; // 0x20
    ::System::Boolean IsSpecialPrize; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 m_Index_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ActivityBenefitV2Round*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5F9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::ActivityBenefitV2Round* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ActivityBenefitV2Round*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xD5F8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Prize = ::MIMMNOKEGBE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Prize { static constexpr ::std::uintptr_t rva = 0xD5F8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Prize"; using Fn = Fn_get_u_Prize; };
    ::MIMMNOKEGBE* get_u_Prize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_PRIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIMMNOKEGBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_PRIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD5F9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xD5F9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xD5F91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xD5F91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRewardClaimed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardClaimed { static constexpr ::std::uintptr_t rva = 0xD5F9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardClaimed"; using Fn = Fn_get_IsRewardClaimed; };
    ::System::Boolean get_IsRewardClaimed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_ISREWARDCLAIMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_GET_ISREWARDCLAIMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityBenefitV2RoundDetailViewModel* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD5F9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityBenefitV2RoundDetailViewModel* Create(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBenefitV2RoundDetailViewModel* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD5F96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClaimReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClaimReward { static constexpr ::std::uintptr_t rva = 0xD5F9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClaimReward"; using Fn = Fn_ClaimReward; };
    ::System::Void ClaimReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_CLAIMREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_CLAIMREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClaimRewardFinished = ::System::Void (*)(void*, ::System::Int32, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_m_OnClaimRewardFinished { static constexpr ::std::uintptr_t rva = 0xD5F99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClaimRewardFinished"; using Fn = Fn_m_OnClaimRewardFinished; };
    ::System::Void m_OnClaimRewardFinished(::System::Int32 a1, ::Proto::ItemList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_ONCLAIMREWARDFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_ONCLAIMREWARDFINISHED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_OnClaimRewardFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnClaimRewardFinished { static constexpr ::std::uintptr_t rva = 0xD5F9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnClaimRewardFinished"; using Fn = Fn_add_OnClaimRewardFinished; };
    ::System::Void add_OnClaimRewardFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_ADD_ONCLAIMREWARDFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_ADD_ONCLAIMREWARDFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnClaimRewardFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnClaimRewardFinished { static constexpr ::std::uintptr_t rva = 0xD5F9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnClaimRewardFinished"; using Fn = Fn_remove_OnClaimRewardFinished; };
    ::System::Void remove_OnClaimRewardFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_REMOVE_ONCLAIMREWARDFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDDETAILVIEWMODEL_REMOVE_ONCLAIMREWARDFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitV2RoundDetailViewModel) == 0x30, "ActivityBenefitV2RoundDetailViewModel size mismatch");
static_assert(offsetof(ActivityBenefitV2RoundDetailViewModel, m_Items_k_u_BackingField) == 0x10, "ActivityBenefitV2RoundDetailViewModel.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundDetailViewModel, OnClaimRewardFinished) == 0x18, "ActivityBenefitV2RoundDetailViewModel.OnClaimRewardFinished offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundDetailViewModel, m_Round) == 0x20, "ActivityBenefitV2RoundDetailViewModel.m_Round offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundDetailViewModel, IsSpecialPrize) == 0x28, "ActivityBenefitV2RoundDetailViewModel.IsSpecialPrize offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundDetailViewModel, m_Index_k_u_BackingField) == 0x2C, "ActivityBenefitV2RoundDetailViewModel.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
