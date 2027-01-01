#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5F9C30)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xD5F9B50)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5FA470)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_GET_ROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xD5FA800)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_GETROUND_OFFSET UNITYSDK_OFFSET(0xD5FA850)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ONDRAWFINISHED_OFFSET UNITYSDK_OFFSET(0xD5FA8D0)

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitV2RoundListViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63979u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Season = 0x10u;
    static constexpr ::std::size_t kField_m_Rounds = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5F9C30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD5F9B50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD5FA470u;
    static constexpr ::std::uintptr_t kRva_get_RoundCount = 0xD5FA800u;
    static constexpr ::std::uintptr_t kRva_GetRound = 0xD5FA850u;
    static constexpr ::std::uintptr_t kRva_m_OnDrawFinished = 0xD5FA8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitV2RoundListViewModel_TypeDefinitionIndex = 63979u;
#pragma pack(push, 1)
class ActivityBenefitV2RoundListViewModel : public ::Il2CppObject {
public:
    using Round = ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round;
    ::DBNGNLBAOAG* m_Season; // 0x10
    ::Il2CppList<::RPG::Client::ActivityBenefitV2RoundListViewModel__Round*>* m_Rounds; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DBNGNLBAOAG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5F9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DBNGNLBAOAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBNGNLBAOAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityBenefitV2RoundListViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD5F9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityBenefitV2RoundListViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBenefitV2RoundListViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD5FA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundCount { static constexpr ::std::uintptr_t rva = 0xD5FA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundCount"; using Fn = Fn_get_RoundCount; };
    ::System::Int32 get_RoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_GET_ROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_GET_ROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRound = ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRound { static constexpr ::std::uintptr_t rva = 0xD5FA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRound"; using Fn = Fn_GetRound; };
    ::RPG::Client::ActivityBenefitV2RoundListViewModel__Round* GetRound(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_GETROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBenefitV2RoundListViewModel__Round* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_GETROUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDrawFinished = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnDrawFinished { static constexpr ::std::uintptr_t rva = 0xD5FA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDrawFinished"; using Fn = Fn_m_OnDrawFinished; };
    ::System::Void m_OnDrawFinished(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ONDRAWFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUNDLISTVIEWMODEL_ONDRAWFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitV2RoundListViewModel) == 0x20, "ActivityBenefitV2RoundListViewModel size mismatch");
static_assert(offsetof(ActivityBenefitV2RoundListViewModel, m_Season) == 0x10, "ActivityBenefitV2RoundListViewModel.m_Season offset mismatch");
static_assert(offsetof(ActivityBenefitV2RoundListViewModel, m_Rounds) == 0x18, "ActivityBenefitV2RoundListViewModel.m_Rounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
