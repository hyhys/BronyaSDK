#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILSTARSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF69D780)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILSTARSVIEWMODEL_GETSTARINFOLIST_OFFSET UNITYSDK_OFFSET(0xF6A8B60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILSTARSVIEWMODEL_GET_ACHIEVEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF6A8BA0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersStageDetailStarsViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83756u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StarInfoList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF69D780u;
    static constexpr ::std::uintptr_t kRva_GetStarInfoList = 0xF6A8B60u;
    static constexpr ::std::uintptr_t kRva_get_AchievedCount = 0xF6A8BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersStageDetailStarsViewModel_TypeDefinitionIndex = 83756u;
#pragma pack(push, 1)
class TeamTowersStageDetailStarsViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel__u_u_c;
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGameStageStarInfo*>* m_StarInfoList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF69D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILSTARSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILSTARSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStarInfoList = ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGameStageStarInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStarInfoList { static constexpr ::std::uintptr_t rva = 0xF6A8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarInfoList"; using Fn = Fn_GetStarInfoList; };
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGameStageStarInfo*>* GetStarInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILSTARSVIEWMODEL_GETSTARINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGameStageStarInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILSTARSVIEWMODEL_GETSTARINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AchievedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievedCount { static constexpr ::std::uintptr_t rva = 0xF6A8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchievedCount"; using Fn = Fn_get_AchievedCount; };
    ::System::Int32 get_AchievedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILSTARSVIEWMODEL_GET_ACHIEVEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILSTARSVIEWMODEL_GET_ACHIEVEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersStageDetailStarsViewModel) == 0x18, "TeamTowersStageDetailStarsViewModel size mismatch");
static_assert(offsetof(TeamTowersStageDetailStarsViewModel, m_StarInfoList) == 0x10, "TeamTowersStageDetailStarsViewModel.m_StarInfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
