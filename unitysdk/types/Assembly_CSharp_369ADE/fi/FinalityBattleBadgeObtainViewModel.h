#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD610EF0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xD610F80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_GOTOBEDROOM_OFFSET UNITYSDK_OFFSET(0xD6110E0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_GET_GOTOBEDROOM_OFFSET UNITYSDK_OFFSET(0xD611130)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_SET_GOTOBEDROOM_OFFSET UNITYSDK_OFFSET(0xD611140)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_GET_BADGENAME_OFFSET UNITYSDK_OFFSET(0xD611150)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_SET_BADGENAME_OFFSET UNITYSDK_OFFSET(0xD611160)

namespace RPG::Client::ActivityFinalityBattle::Badge {
namespace offsets {
struct FinalityBattleBadgeObtainViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87652u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BadgeService = 0x10u;
    static constexpr ::std::size_t kField_m_GotoBedroom_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BadgeName_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD610EF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD610F80u;
    static constexpr ::std::uintptr_t kRva_m_GotoBedroom = 0xD6110E0u;
    static constexpr ::std::uintptr_t kRva_get_GotoBedroom = 0xD611130u;
    static constexpr ::std::uintptr_t kRva_set_GotoBedroom = 0xD611140u;
    static constexpr ::std::uintptr_t kRva_get_BadgeName = 0xD611150u;
    static constexpr ::std::uintptr_t kRva_set_BadgeName = 0xD611160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleBadgeObtainViewModel_TypeDefinitionIndex = 87652u;
#pragma pack(push, 1)
class FinalityBattleBadgeObtainViewModel : public ::Il2CppObject {
public:
    ::LNGHFLMPCFN* m_BadgeService; // 0x10
    ::Sofa::Core::SimpleCommand* m_GotoBedroom_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_BadgeName_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD610EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD610F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoBedroom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoBedroom { static constexpr ::std::uintptr_t rva = 0xD6110E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GotoBedroom"; using Fn = Fn_m_GotoBedroom; };
    ::System::Void m_GotoBedroom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_GOTOBEDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_GOTOBEDROOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoBedroom = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoBedroom { static constexpr ::std::uintptr_t rva = 0xD611130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoBedroom"; using Fn = Fn_get_GotoBedroom; };
    ::Sofa::Core::SimpleCommand* get_GotoBedroom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_GET_GOTOBEDROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_GET_GOTOBEDROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GotoBedroom = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_GotoBedroom { static constexpr ::std::uintptr_t rva = 0xD611140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GotoBedroom"; using Fn = Fn_set_GotoBedroom; };
    ::System::Void set_GotoBedroom(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_SET_GOTOBEDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_SET_GOTOBEDROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeName { static constexpr ::std::uintptr_t rva = 0xD611150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeName"; using Fn = Fn_get_BadgeName; };
    ::RPG::Client::TextID get_BadgeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_GET_BADGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_GET_BADGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BadgeName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_BadgeName { static constexpr ::std::uintptr_t rva = 0xD611160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeName"; using Fn = Fn_set_BadgeName; };
    ::System::Void set_BadgeName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_SET_BADGENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEOBTAINVIEWMODEL_SET_BADGENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleBadgeObtainViewModel) == 0x30, "FinalityBattleBadgeObtainViewModel size mismatch");
static_assert(offsetof(FinalityBattleBadgeObtainViewModel, m_BadgeService) == 0x10, "FinalityBattleBadgeObtainViewModel.m_BadgeService offset mismatch");
static_assert(offsetof(FinalityBattleBadgeObtainViewModel, m_GotoBedroom_k_u_BackingField) == 0x18, "FinalityBattleBadgeObtainViewModel.m_GotoBedroom_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBadgeObtainViewModel, m_BadgeName_k_u_BackingField) == 0x20, "FinalityBattleBadgeObtainViewModel.m_BadgeName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Badge
