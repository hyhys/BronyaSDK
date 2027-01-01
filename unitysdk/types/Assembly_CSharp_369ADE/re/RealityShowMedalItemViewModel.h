#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD78D730)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_TIER_OFFSET UNITYSDK_OFFSET(0xD78D7D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_REQUIREDBREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xD78D7E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD78D7F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD78D800)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_ISACHIEVED_OFFSET UNITYSDK_OFFSET(0xD78D810)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowMedalItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87582u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Challenge = 0x18u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Tier_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_RequiredBreakCount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD78D730u;
    static constexpr ::std::uintptr_t kRva_get_Tier = 0xD78D7D0u;
    static constexpr ::std::uintptr_t kRva_get_RequiredBreakCount = 0xD78D7E0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD78D7F0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xD78D800u;
    static constexpr ::std::uintptr_t kRva_get_IsAchieved = 0xD78D810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowMedalItemViewModel_TypeDefinitionIndex = 87582u;
#pragma pack(push, 1)
class RealityShowMedalItemViewModel : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::MJCMGOEMKCC* m_Challenge; // 0x18
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_Tier_k_u_BackingField; // 0x24
    ::System::UInt32 m_RequiredBreakCount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCMGOEMKCC*, ::RPG::Client::ActivityRealityShow::RealityShowMedalTier, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD78D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCMGOEMKCC* a1, ::RPG::Client::ActivityRealityShow::RealityShowMedalTier a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCMGOEMKCC*, ::RPG::Client::ActivityRealityShow::RealityShowMedalTier, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Tier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tier { static constexpr ::std::uintptr_t rva = 0xD78D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tier"; using Fn = Fn_get_Tier; };
    ::System::UInt32 get_Tier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_TIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_TIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredBreakCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredBreakCount { static constexpr ::std::uintptr_t rva = 0xD78D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredBreakCount"; using Fn = Fn_get_RequiredBreakCount; };
    ::System::UInt32 get_RequiredBreakCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_REQUIREDBREAKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_REQUIREDBREAKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD78D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xD78D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAchieved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAchieved { static constexpr ::std::uintptr_t rva = 0xD78D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAchieved"; using Fn = Fn_get_IsAchieved; };
    ::System::Boolean get_IsAchieved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_ISACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWMEDALITEMVIEWMODEL_GET_ISACHIEVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowMedalItemViewModel) == 0x30, "RealityShowMedalItemViewModel size mismatch");
static_assert(offsetof(RealityShowMedalItemViewModel, m_IconPath_k_u_BackingField) == 0x10, "RealityShowMedalItemViewModel.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowMedalItemViewModel, m_Challenge) == 0x18, "RealityShowMedalItemViewModel.m_Challenge offset mismatch");
static_assert(offsetof(RealityShowMedalItemViewModel, m_IsVisible_k_u_BackingField) == 0x20, "RealityShowMedalItemViewModel.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowMedalItemViewModel, m_Tier_k_u_BackingField) == 0x24, "RealityShowMedalItemViewModel.m_Tier_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowMedalItemViewModel, m_RequiredBreakCount_k_u_BackingField) == 0x28, "RealityShowMedalItemViewModel.m_RequiredBreakCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
