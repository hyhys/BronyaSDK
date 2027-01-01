#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5F7340)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xD5F71F0)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ADD_ONCHANGED_OFFSET UNITYSDK_OFFSET(0xD5F7130)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_REMOVE_ONCHANGED_OFFSET UNITYSDK_OFFSET(0xD5F72E0)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xD5F70E0)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5F69A0)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ONGETDATAFINISHED_OFFSET UNITYSDK_OFFSET(0xD5F7560)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ONDRAWFINISHED_OFFSET UNITYSDK_OFFSET(0xD5F75C0)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ONCLAIMREWARDFINISHED_OFFSET UNITYSDK_OFFSET(0xD5F7630)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_VISITREWARDINGROUNDS_OFFSET UNITYSDK_OFFSET(0xD5F76A0)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ISINITIALREWARDCLAIMABLE_OFFSET UNITYSDK_OFFSET(0xD5F7C00)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ISANYREWARDCLAIMABLE_OFFSET UNITYSDK_OFFSET(0xD5F6E70)
#define RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ISALLREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0xD5F6D40)

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitV2RedDotViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63974u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnChanged = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5F7340u;
    static constexpr ::std::uintptr_t kRva_get_u_Season = 0xD5F71F0u;
    static constexpr ::std::uintptr_t kRva_add_OnChanged = 0xD5F7130u;
    static constexpr ::std::uintptr_t kRva_remove_OnChanged = 0xD5F72E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD5F70E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD5F69A0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetDataFinished = 0xD5F7560u;
    static constexpr ::std::uintptr_t kRva_m_OnDrawFinished = 0xD5F75C0u;
    static constexpr ::std::uintptr_t kRva_m_OnClaimRewardFinished = 0xD5F7630u;
    static constexpr ::std::uintptr_t kRva_VisitRewardingRounds = 0xD5F76A0u;
    static constexpr ::std::uintptr_t kRva_IsInitialRewardClaimable = 0xD5F7C00u;
    static constexpr ::std::uintptr_t kRva_IsAnyRewardClaimable = 0xD5F6E70u;
    static constexpr ::std::uintptr_t kRva_IsAllRewardClaimed = 0xD5F6D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitV2RedDotViewModel_TypeDefinitionIndex = 63974u;
#pragma pack(push, 1)
class ActivityBenefitV2RedDotViewModel : public ::Il2CppObject {
public:
    ::System::Action* OnChanged; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5F7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Season = ::PODBFIGCAKC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Season { static constexpr ::std::uintptr_t rva = 0xD5F71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Season"; using Fn = Fn_get_u_Season; };
    ::PODBFIGCAKC* get_u_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_GET_SEASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PODBFIGCAKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnChanged { static constexpr ::std::uintptr_t rva = 0xD5F7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnChanged"; using Fn = Fn_add_OnChanged; };
    ::System::Void add_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ADD_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ADD_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnChanged { static constexpr ::std::uintptr_t rva = 0xD5F72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnChanged"; using Fn = Fn_remove_OnChanged; };
    ::System::Void remove_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_REMOVE_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_REMOVE_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityBenefitV2RedDotViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD5F70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityBenefitV2RedDotViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBenefitV2RedDotViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD5F69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetDataFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGetDataFinished { static constexpr ::std::uintptr_t rva = 0xD5F7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetDataFinished"; using Fn = Fn_m_OnGetDataFinished; };
    ::System::Void m_OnGetDataFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ONGETDATAFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ONGETDATAFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDrawFinished = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnDrawFinished { static constexpr ::std::uintptr_t rva = 0xD5F75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDrawFinished"; using Fn = Fn_m_OnDrawFinished; };
    ::System::Void m_OnDrawFinished(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ONDRAWFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ONDRAWFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnClaimRewardFinished = ::System::Void (*)(void*, ::System::Int32, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_m_OnClaimRewardFinished { static constexpr ::std::uintptr_t rva = 0xD5F7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClaimRewardFinished"; using Fn = Fn_m_OnClaimRewardFinished; };
    ::System::Void m_OnClaimRewardFinished(::System::Int32 a1, ::Proto::ItemList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ONCLAIMREWARDFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ONCLAIMREWARDFINISHED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_VisitRewardingRounds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VisitRewardingRounds { static constexpr ::std::uintptr_t rva = 0xD5F76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisitRewardingRounds"; using Fn = Fn_VisitRewardingRounds; };
    ::System::Void VisitRewardingRounds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_VISITREWARDINGROUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_VISITREWARDINGROUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInitialRewardClaimable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInitialRewardClaimable { static constexpr ::std::uintptr_t rva = 0xD5F7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInitialRewardClaimable"; using Fn = Fn_IsInitialRewardClaimable; };
    ::System::Boolean IsInitialRewardClaimable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ISINITIALREWARDCLAIMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ISINITIALREWARDCLAIMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyRewardClaimable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyRewardClaimable { static constexpr ::std::uintptr_t rva = 0xD5F6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyRewardClaimable"; using Fn = Fn_IsAnyRewardClaimable; };
    ::System::Boolean IsAnyRewardClaimable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ISANYREWARDCLAIMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ISANYREWARDCLAIMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllRewardClaimed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllRewardClaimed { static constexpr ::std::uintptr_t rva = 0xD5F6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllRewardClaimed"; using Fn = Fn_IsAllRewardClaimed; };
    ::System::Boolean IsAllRewardClaimed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ISALLREWARDCLAIMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REDDOTVIEWMODEL_ISALLREWARDCLAIMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitV2RedDotViewModel) == 0x18, "ActivityBenefitV2RedDotViewModel size mismatch");
static_assert(offsetof(ActivityBenefitV2RedDotViewModel, OnChanged) == 0x10, "ActivityBenefitV2RedDotViewModel.OnChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
