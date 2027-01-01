#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD6DAFA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD6D9E40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_GETRECOMMENDDATALISTBYTAGLIST_OFFSET UNITYSDK_OFFSET(0xD6DA080)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_GETCANSHOWRECOMMENDDATALISTCOUNT_OFFSET UNITYSDK_OFFSET(0xD6DADC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_HASMATCHEDTAGONCAPTAIN_OFFSET UNITYSDK_OFFSET(0xD6DA7A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_GETRECOMMENDDATALISTSORTEDBYWEIGHT_OFFSET UNITYSDK_OFFSET(0xD6D5590)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamRecommendInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78656u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendDataList = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarInfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6DAFA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6D9E40u;
    static constexpr ::std::uintptr_t kRva_GetRecommendDataListByTagList = 0xD6DA080u;
    static constexpr ::std::uintptr_t kRva_GetCanShowRecommendDataListCount = 0xD6DADC0u;
    static constexpr ::std::uintptr_t kRva_m_HasMatchedTagOnCaptain = 0xD6DA7A0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendDataListSortedByWeight = 0xD6D5590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamRecommendInfo_TypeDefinitionIndex = 78656u;
#pragma pack(push, 1)
class IdleLiveTeamRecommendInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass3_1;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass4_1 = ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_1;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* m_RecommendDataList; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* m_AvatarInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6DAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6D9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendDataListByTagList = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* (*)(void*, ::Il2CppList<::RPG::GameCore::ILBattleAvatarTag>*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_GetRecommendDataListByTagList { static constexpr ::std::uintptr_t rva = 0xD6DA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendDataListByTagList"; using Fn = Fn_GetRecommendDataListByTagList; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* GetRecommendDataListByTagList(::Il2CppList<::RPG::GameCore::ILBattleAvatarTag>* a1, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_GETRECOMMENDDATALISTBYTAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* (*)(void*, ::Il2CppList<::RPG::GameCore::ILBattleAvatarTag>*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_GETRECOMMENDDATALISTBYTAGLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCanShowRecommendDataListCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanShowRecommendDataListCount { static constexpr ::std::uintptr_t rva = 0xD6DADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanShowRecommendDataListCount"; using Fn = Fn_GetCanShowRecommendDataListCount; };
    ::System::Int32 GetCanShowRecommendDataListCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_GETCANSHOWRECOMMENDDATALISTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_GETCANSHOWRECOMMENDDATALISTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasMatchedTagOnCaptain = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>*, ::Il2CppList<::RPG::GameCore::ILBattleAvatarTag>*, const ::MethodInfo*);
    struct Hook_m_HasMatchedTagOnCaptain { static constexpr ::std::uintptr_t rva = 0xD6DA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasMatchedTagOnCaptain"; using Fn = Fn_m_HasMatchedTagOnCaptain; };
    ::System::Boolean m_HasMatchedTagOnCaptain(::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* a1, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>* a2, ::Il2CppList<::RPG::GameCore::ILBattleAvatarTag>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_HASMATCHEDTAGONCAPTAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>*, ::Il2CppList<::RPG::GameCore::ILBattleAvatarTag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_HASMATCHEDTAGONCAPTAIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRecommendDataListSortedByWeight = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_GetRecommendDataListSortedByWeight { static constexpr ::std::uintptr_t rva = 0xD6D5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendDataListSortedByWeight"; using Fn = Fn_GetRecommendDataListSortedByWeight; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* GetRecommendDataListSortedByWeight(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_GETRECOMMENDDATALISTSORTEDBYWEIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_GETRECOMMENDDATALISTSORTEDBYWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamRecommendInfo) == 0x20, "IdleLiveTeamRecommendInfo size mismatch");
static_assert(offsetof(IdleLiveTeamRecommendInfo, m_RecommendDataList) == 0x10, "IdleLiveTeamRecommendInfo.m_RecommendDataList offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendInfo, m_AvatarInfo) == 0x18, "IdleLiveTeamRecommendInfo.m_AvatarInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
