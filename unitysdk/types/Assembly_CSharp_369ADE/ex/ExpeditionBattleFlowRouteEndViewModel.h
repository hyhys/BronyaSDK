#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A6770)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_GET_ISROUTEWIN_OFFSET UNITYSDK_OFFSET(0xE1A6680)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_GET_LEVELPROGRESS_OFFSET UNITYSDK_OFFSET(0xE1A66D0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_GET_BATTLEUSEROUND_OFFSET UNITYSDK_OFFSET(0xE1A6720)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_ISAVATARDEAD_OFFSET UNITYSDK_OFFSET(0xE1A6780)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_ISALLAVATARDEAD_OFFSET UNITYSDK_OFFSET(0xE1A6850)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleFlowRouteEndViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66541u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Route = 0x10u;
    static constexpr ::std::size_t kField_m_RouteEnd = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A6770u;
    static constexpr ::std::uintptr_t kRva_get_IsRouteWin = 0xE1A6680u;
    static constexpr ::std::uintptr_t kRva_get_LevelProgress = 0xE1A66D0u;
    static constexpr ::std::uintptr_t kRva_get_BattleUseRound = 0xE1A6720u;
    static constexpr ::std::uintptr_t kRva_IsAvatarDead = 0xE1A6780u;
    static constexpr ::std::uintptr_t kRva_IsAllAvatarDead = 0xE1A6850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleFlowRouteEndViewModel_TypeDefinitionIndex = 66541u;
#pragma pack(push, 1)
class ExpeditionBattleFlowRouteEndViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ExpeditionBattleRoute* m_Route; // 0x10
    ::GNFKIEAGDHL* m_RouteEnd; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GNFKIEAGDHL*, ::RPG::Client::ExpeditionBattleRoute*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GNFKIEAGDHL* a1, ::RPG::Client::ExpeditionBattleRoute* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNFKIEAGDHL*, ::RPG::Client::ExpeditionBattleRoute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsRouteWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRouteWin { static constexpr ::std::uintptr_t rva = 0xE1A6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRouteWin"; using Fn = Fn_get_IsRouteWin; };
    ::System::Boolean get_IsRouteWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_GET_ISROUTEWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_GET_ISROUTEWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelProgress { static constexpr ::std::uintptr_t rva = 0xE1A66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelProgress"; using Fn = Fn_get_LevelProgress; };
    ::System::UInt32 get_LevelProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_GET_LEVELPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_GET_LEVELPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleUseRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleUseRound { static constexpr ::std::uintptr_t rva = 0xE1A6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleUseRound"; using Fn = Fn_get_BattleUseRound; };
    ::System::UInt32 get_BattleUseRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_GET_BATTLEUSEROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_GET_BATTLEUSEROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAvatarDead = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvatarDead { static constexpr ::std::uintptr_t rva = 0xE1A6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarDead"; using Fn = Fn_IsAvatarDead; };
    ::System::Boolean IsAvatarDead(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_ISAVATARDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_ISAVATARDEAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllAvatarDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllAvatarDead { static constexpr ::std::uintptr_t rva = 0xE1A6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllAvatarDead"; using Fn = Fn_IsAllAvatarDead; };
    ::System::Boolean IsAllAvatarDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_ISALLAVATARDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWROUTEENDVIEWMODEL_ISALLAVATARDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleFlowRouteEndViewModel) == 0x20, "ExpeditionBattleFlowRouteEndViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleFlowRouteEndViewModel, m_Route) == 0x10, "ExpeditionBattleFlowRouteEndViewModel.m_Route offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowRouteEndViewModel, m_RouteEnd) == 0x18, "ExpeditionBattleFlowRouteEndViewModel.m_RouteEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
