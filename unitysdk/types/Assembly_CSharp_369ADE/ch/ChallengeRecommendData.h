#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGERECOMMENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC58380)
#define RPG_CLIENT_CHALLENGERECOMMENDDATA_GET_FRIENDRECOMMENDLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xDC58340)
#define RPG_CLIENT_CHALLENGERECOMMENDDATA_SET_FRIENDRECOMMENDLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xDC58350)
#define RPG_CLIENT_CHALLENGERECOMMENDDATA_GET_STATISTICRECOMMENDLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xDC58360)
#define RPG_CLIENT_CHALLENGERECOMMENDDATA_SET_STATISTICRECOMMENDLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xDC58370)
#define RPG_CLIENT_CHALLENGERECOMMENDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDC58440)
#define RPG_CLIENT_CHALLENGERECOMMENDDATA_ISCHALLENGERECOMMENDFEATUREOPEN_OFFSET UNITYSDK_OFFSET(0xDC58500)
#define RPG_CLIENT_CHALLENGERECOMMENDDATA_RESETDATA_OFFSET UNITYSDK_OFFSET(0xDC585E0)
#define RPG_CLIENT_CHALLENGERECOMMENDDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC586E0)

namespace RPG::Client {
namespace offsets {
struct ChallengeRecommendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65749u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FriendRecommendLineupData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StatisticRecommendLineupData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC58380u;
    static constexpr ::std::uintptr_t kRva_get_FriendRecommendLineupData = 0xDC58340u;
    static constexpr ::std::uintptr_t kRva_set_FriendRecommendLineupData = 0xDC58350u;
    static constexpr ::std::uintptr_t kRva_get_StatisticRecommendLineupData = 0xDC58360u;
    static constexpr ::std::uintptr_t kRva_set_StatisticRecommendLineupData = 0xDC58370u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC58440u;
    static constexpr ::std::uintptr_t kRva_IsChallengeRecommendFeatureOpen = 0xDC58500u;
    static constexpr ::std::uintptr_t kRva_ResetData = 0xDC585E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC586E0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeRecommendData_TypeDefinitionIndex = 65749u;
#pragma pack(push, 1)
class ChallengeRecommendData : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengeFriendRecommendLineupData* m_FriendRecommendLineupData_k_u_BackingField; // 0x10
    ::RPG::Client::ChallengeStatisticRecommendLineupData* m_StatisticRecommendLineupData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC58380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ChallengeGroupType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGERECOMMENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGERECOMMENDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_FriendRecommendLineupData = ::RPG::Client::ChallengeFriendRecommendLineupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendRecommendLineupData { static constexpr ::std::uintptr_t rva = 0xDC58340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendRecommendLineupData"; using Fn = Fn_get_FriendRecommendLineupData; };
    ::RPG::Client::ChallengeFriendRecommendLineupData* get_FriendRecommendLineupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGERECOMMENDDATA_GET_FRIENDRECOMMENDLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeFriendRecommendLineupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGERECOMMENDDATA_GET_FRIENDRECOMMENDLINEUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FriendRecommendLineupData = ::System::Void (*)(void*, ::RPG::Client::ChallengeFriendRecommendLineupData*, const ::MethodInfo*);
    struct Hook_set_FriendRecommendLineupData { static constexpr ::std::uintptr_t rva = 0xDC58350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FriendRecommendLineupData"; using Fn = Fn_set_FriendRecommendLineupData; };
    ::System::Void set_FriendRecommendLineupData(::RPG::Client::ChallengeFriendRecommendLineupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGERECOMMENDDATA_SET_FRIENDRECOMMENDLINEUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeFriendRecommendLineupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGERECOMMENDDATA_SET_FRIENDRECOMMENDLINEUPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatisticRecommendLineupData = ::RPG::Client::ChallengeStatisticRecommendLineupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatisticRecommendLineupData { static constexpr ::std::uintptr_t rva = 0xDC58360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatisticRecommendLineupData"; using Fn = Fn_get_StatisticRecommendLineupData; };
    ::RPG::Client::ChallengeStatisticRecommendLineupData* get_StatisticRecommendLineupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGERECOMMENDDATA_GET_STATISTICRECOMMENDLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeStatisticRecommendLineupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGERECOMMENDDATA_GET_STATISTICRECOMMENDLINEUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatisticRecommendLineupData = ::System::Void (*)(void*, ::RPG::Client::ChallengeStatisticRecommendLineupData*, const ::MethodInfo*);
    struct Hook_set_StatisticRecommendLineupData { static constexpr ::std::uintptr_t rva = 0xDC58370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatisticRecommendLineupData"; using Fn = Fn_set_StatisticRecommendLineupData; };
    ::System::Void set_StatisticRecommendLineupData(::RPG::Client::ChallengeStatisticRecommendLineupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGERECOMMENDDATA_SET_STATISTICRECOMMENDLINEUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeStatisticRecommendLineupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGERECOMMENDDATA_SET_STATISTICRECOMMENDLINEUPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengeRecommendData* (*)(::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC58440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengeRecommendData* Create(::System::UInt32 a1, ::RPG::GameCore::ChallengeGroupType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGERECOMMENDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeRecommendData* (*)(::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGERECOMMENDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsChallengeRecommendFeatureOpen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsChallengeRecommendFeatureOpen { static constexpr ::std::uintptr_t rva = 0xDC58500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeRecommendFeatureOpen"; using Fn = Fn_IsChallengeRecommendFeatureOpen; };
    static ::System::Boolean IsChallengeRecommendFeatureOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGERECOMMENDDATA_ISCHALLENGERECOMMENDFEATUREOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGERECOMMENDDATA_ISCHALLENGERECOMMENDFEATUREOPEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetData { static constexpr ::std::uintptr_t rva = 0xDC585E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetData"; using Fn = Fn_ResetData; };
    ::System::Void ResetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGERECOMMENDDATA_RESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGERECOMMENDDATA_RESETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC586E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGERECOMMENDDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGERECOMMENDDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeRecommendData) == 0x20, "ChallengeRecommendData size mismatch");
static_assert(offsetof(ChallengeRecommendData, m_FriendRecommendLineupData_k_u_BackingField) == 0x10, "ChallengeRecommendData.m_FriendRecommendLineupData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeRecommendData, m_StatisticRecommendLineupData_k_u_BackingField) == 0x18, "ChallengeRecommendData.m_StatisticRecommendLineupData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
