#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF6A8D60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_GET_STAGEDATA_OFFSET UNITYSDK_OFFSET(0xF6A8D70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_GET_STARSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF6A8D80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_SET_STARSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF6A8D90)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_GET_NEEDPLAYUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xF6A8DA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_MARKUNLOCKANIMASSEEN_OFFSET UNITYSDK_OFFSET(0xF6A8F40)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersStageDetailTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83758u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StarsViewModel_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6A8D60u;
    static constexpr ::std::uintptr_t kRva_get_StageData = 0xF6A8D70u;
    static constexpr ::std::uintptr_t kRva_get_StarsViewModel = 0xF6A8D80u;
    static constexpr ::std::uintptr_t kRva_set_StarsViewModel = 0xF6A8D90u;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayUnlockAnim = 0xF6A8DA0u;
    static constexpr ::std::uintptr_t kRva_MarkUnlockAnimAsSeen = 0xF6A8F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersStageDetailTabViewModel_TypeDefinitionIndex = 83758u;
#pragma pack(push, 1)
class TeamTowersStageDetailTabViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::TeamTowers::TeamTowersStageData* m_StageData_k_u_BackingField; // 0x10
    ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel* m_StarsViewModel_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersStageData*, ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6A8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TeamTowers::TeamTowersStageData* a1, ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersStageData*, ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StageData = ::RPG::Client::TeamTowers::TeamTowersStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageData { static constexpr ::std::uintptr_t rva = 0xF6A8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageData"; using Fn = Fn_get_StageData; };
    ::RPG::Client::TeamTowers::TeamTowersStageData* get_StageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_GET_STAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_GET_STAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarsViewModel = ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarsViewModel { static constexpr ::std::uintptr_t rva = 0xF6A8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarsViewModel"; using Fn = Fn_get_StarsViewModel; };
    ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel* get_StarsViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_GET_STARSVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_GET_STARSVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarsViewModel = ::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel*, const ::MethodInfo*);
    struct Hook_set_StarsViewModel { static constexpr ::std::uintptr_t rva = 0xF6A8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarsViewModel"; using Fn = Fn_set_StarsViewModel; };
    ::System::Void set_StarsViewModel(::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_SET_STARSVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_SET_STARSVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedPlayUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayUnlockAnim { static constexpr ::std::uintptr_t rva = 0xF6A8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedPlayUnlockAnim"; using Fn = Fn_get_NeedPlayUnlockAnim; };
    ::System::Boolean get_NeedPlayUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_GET_NEEDPLAYUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_GET_NEEDPLAYUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkUnlockAnimAsSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkUnlockAnimAsSeen { static constexpr ::std::uintptr_t rva = 0xF6A8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkUnlockAnimAsSeen"; using Fn = Fn_MarkUnlockAnimAsSeen; };
    ::System::Void MarkUnlockAnimAsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_MARKUNLOCKANIMASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDETAILTABVIEWMODEL_MARKUNLOCKANIMASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersStageDetailTabViewModel) == 0x20, "TeamTowersStageDetailTabViewModel size mismatch");
static_assert(offsetof(TeamTowersStageDetailTabViewModel, m_StageData_k_u_BackingField) == 0x10, "TeamTowersStageDetailTabViewModel.m_StageData_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageDetailTabViewModel, m_StarsViewModel_k_u_BackingField) == 0x18, "TeamTowersStageDetailTabViewModel.m_StarsViewModel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
