#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AVATARENERGYBARSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xFA1A1D0)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_GET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xFA233F0)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_SET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xFA23450)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_GET_CURRCOUNT_OFFSET UNITYSDK_OFFSET(0xFA235B0)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_SET_CURRCOUNT_OFFSET UNITYSDK_OFFSET(0xFA23610)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0xFA23770)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_SETCURR_OFFSET UNITYSDK_OFFSET(0xFA21FF0)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_SETMAX_OFFSET UNITYSDK_OFFSET(0xFA21EF0)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_SETCURRANDMAX_OFFSET UNITYSDK_OFFSET(0xFA21D30)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_COPYDATAFROM_OFFSET UNITYSDK_OFFSET(0xFA22170)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_REFRESHPERCENT_OFFSET UNITYSDK_OFFSET(0xFA23780)

namespace RPG::GameCore {
namespace offsets {
struct AvatarEnergyBarState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59237u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnergyDotPrefabPaths = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_OwnerEntity = 0x28u;
    static constexpr ::std::size_t kField_CoolDown = 0x30u;
    static constexpr ::std::size_t kField_IsActive = 0x34u;
    static constexpr ::std::size_t kField_ShowEnhancedTextColor = 0x35u;
    static constexpr ::std::size_t kField_m_MaxCount = 0x38u;
    static constexpr ::std::size_t kField_CounterType = 0x40u;
    static constexpr ::std::size_t kField_m_Percent = 0x44u;
    static constexpr ::std::size_t kField_CurrentStatus = 0x48u;
    static constexpr ::std::size_t kField_ActiveCount = 0x4Cu;
    static constexpr ::std::size_t kField_m_CurrCount = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA1A1D0u;
    static constexpr ::std::uintptr_t kRva_get_MaxCount = 0xFA233F0u;
    static constexpr ::std::uintptr_t kRva_set_MaxCount = 0xFA23450u;
    static constexpr ::std::uintptr_t kRva_get_CurrCount = 0xFA235B0u;
    static constexpr ::std::uintptr_t kRva_set_CurrCount = 0xFA23610u;
    static constexpr ::std::uintptr_t kRva_get_Percent = 0xFA23770u;
    static constexpr ::std::uintptr_t kRva_SetCurr = 0xFA21FF0u;
    static constexpr ::std::uintptr_t kRva_SetMax = 0xFA21EF0u;
    static constexpr ::std::uintptr_t kRva_SetCurrAndMax = 0xFA21D30u;
    static constexpr ::std::uintptr_t kRva_CopyDataFrom = 0xFA22170u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPercent = 0xFA23780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEnergyBarState_TypeDefinitionIndex = 59237u;
#pragma pack(push, 1)
class AvatarEnergyBarState : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* EnergyDotPrefabPaths; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* PrefabPath; // 0x20
    ::RPG::GameCore::GameEntity* OwnerEntity; // 0x28
    ::System::Int32 CoolDown; // 0x30
    ::System::Boolean IsActive; // 0x34
    ::System::Boolean ShowEnhancedTextColor; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::RPG::GameCore::FixPoint m_MaxCount; // 0x38
    ::System::Int32 CounterType; // 0x40
    ::System::Int32 m_Percent; // 0x44
    ::RPG::GameCore::EnergyBarState CurrentStatus; // 0x48
    ::System::Int32 ActiveCount; // 0x4C
    ::RPG::GameCore::FixPoint m_CurrCount; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA1A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCount { static constexpr ::std::uintptr_t rva = 0xFA233F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCount"; using Fn = Fn_get_MaxCount; };
    ::System::Int32 get_MaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_GET_MAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_GET_MAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxCount { static constexpr ::std::uintptr_t rva = 0xFA23450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCount"; using Fn = Fn_set_MaxCount; };
    ::System::Void set_MaxCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_SET_MAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_SET_MAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrCount { static constexpr ::std::uintptr_t rva = 0xFA235B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrCount"; using Fn = Fn_get_CurrCount; };
    ::System::Int32 get_CurrCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_GET_CURRCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_GET_CURRCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrCount { static constexpr ::std::uintptr_t rva = 0xFA23610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrCount"; using Fn = Fn_set_CurrCount; };
    ::System::Void set_CurrCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_SET_CURRCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_SET_CURRCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Percent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Percent { static constexpr ::std::uintptr_t rva = 0xFA23770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Percent"; using Fn = Fn_get_Percent; };
    ::System::Int32 get_Percent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_GET_PERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_GET_PERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurr = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetCurr { static constexpr ::std::uintptr_t rva = 0xFA21FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurr"; using Fn = Fn_SetCurr; };
    ::System::Void SetCurr(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_SETCURR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_SETCURR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMax = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetMax { static constexpr ::std::uintptr_t rva = 0xFA21EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMax"; using Fn = Fn_SetMax; };
    ::System::Void SetMax(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_SETMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_SETMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrAndMax = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetCurrAndMax { static constexpr ::std::uintptr_t rva = 0xFA21D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrAndMax"; using Fn = Fn_SetCurrAndMax; };
    ::System::Void SetCurrAndMax(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_SETCURRANDMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_SETCURRANDMAX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CopyDataFrom = ::System::Void (*)(void*, ::RPG::GameCore::AvatarEnergyBarState*, const ::MethodInfo*);
    struct Hook_CopyDataFrom { static constexpr ::std::uintptr_t rva = 0xFA22170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyDataFrom"; using Fn = Fn_CopyDataFrom; };
    ::System::Void CopyDataFrom(::RPG::GameCore::AvatarEnergyBarState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_COPYDATAFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_COPYDATAFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshPercent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPercent { static constexpr ::std::uintptr_t rva = 0xFA23780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPercent"; using Fn = Fn_m_RefreshPercent; };
    ::System::Void m_RefreshPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENERGYBARSTATE_REFRESHPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENERGYBARSTATE_REFRESHPERCENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEnergyBarState) == 0x58, "AvatarEnergyBarState size mismatch");
static_assert(offsetof(AvatarEnergyBarState, EnergyDotPrefabPaths) == 0x10, "AvatarEnergyBarState.EnergyDotPrefabPaths offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, IconPath) == 0x18, "AvatarEnergyBarState.IconPath offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, PrefabPath) == 0x20, "AvatarEnergyBarState.PrefabPath offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, OwnerEntity) == 0x28, "AvatarEnergyBarState.OwnerEntity offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, CoolDown) == 0x30, "AvatarEnergyBarState.CoolDown offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, IsActive) == 0x34, "AvatarEnergyBarState.IsActive offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, ShowEnhancedTextColor) == 0x35, "AvatarEnergyBarState.ShowEnhancedTextColor offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, m_MaxCount) == 0x38, "AvatarEnergyBarState.m_MaxCount offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, CounterType) == 0x40, "AvatarEnergyBarState.CounterType offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, m_Percent) == 0x44, "AvatarEnergyBarState.m_Percent offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, CurrentStatus) == 0x48, "AvatarEnergyBarState.CurrentStatus offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, ActiveCount) == 0x4C, "AvatarEnergyBarState.ActiveCount offset mismatch");
static_assert(offsetof(AvatarEnergyBarState, m_CurrCount) == 0x50, "AvatarEnergyBarState.m_CurrCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
