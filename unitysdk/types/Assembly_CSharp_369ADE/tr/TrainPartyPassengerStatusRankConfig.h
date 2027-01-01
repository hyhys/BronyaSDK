#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF75CB40)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_SETPRERANKCONFIG_OFFSET UNITYSDK_OFFSET(0xF75CB50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_SETNEXTRANKCONFIG_OFFSET UNITYSDK_OFFSET(0xF75CBA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GETRANKVAL_OFFSET UNITYSDK_OFFSET(0xF75DC30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GETLEVELUPPROGRESSBYEXP_OFFSET UNITYSDK_OFFSET(0xF75DBB0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_REQUIREVALUE_OFFSET UNITYSDK_OFFSET(0xF75D2A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_STATUSMAXVAL_OFFSET UNITYSDK_OFFSET(0xF75DCF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_TOTALNEEDEXP_OFFSET UNITYSDK_OFFSET(0xF75DD40)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_MINRANKVAL_OFFSET UNITYSDK_OFFSET(0xF75C760)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_MINEXP_OFFSET UNITYSDK_OFFSET(0xF75C590)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_MAXEXP_OFFSET UNITYSDK_OFFSET(0xF75DE70)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPassengerStatusRankConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77747u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreRankConfig = 0x10u;
    static constexpr ::std::size_t kField_m_NextRankConfig = 0x18u;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF75CB40u;
    static constexpr ::std::uintptr_t kRva_SetPreRankConfig = 0xF75CB50u;
    static constexpr ::std::uintptr_t kRva_SetNextRankConfig = 0xF75CBA0u;
    static constexpr ::std::uintptr_t kRva_GetRankVal = 0xF75DC30u;
    static constexpr ::std::uintptr_t kRva_GetLevelUpProgressByExp = 0xF75DBB0u;
    static constexpr ::std::uintptr_t kRva_get_RequireValue = 0xF75D2A0u;
    static constexpr ::std::uintptr_t kRva_get_StatusMaxVal = 0xF75DCF0u;
    static constexpr ::std::uintptr_t kRva_get_TotalNeedExp = 0xF75DD40u;
    static constexpr ::std::uintptr_t kRva_get_MinRankVal = 0xF75C760u;
    static constexpr ::std::uintptr_t kRva_get_MinExp = 0xF75C590u;
    static constexpr ::std::uintptr_t kRva_get_MaxExp = 0xF75DE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPassengerStatusRankConfig_TypeDefinitionIndex = 77747u;
#pragma pack(push, 1)
class TrainPartyPassengerStatusRankConfig : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig* m_PreRankConfig; // 0x10
    ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig* m_NextRankConfig; // 0x18
    ::RPG::GameCore::TrainPartyStatusRankConfigRow* m_Row; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TrainPartyStatusRankConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF75CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TrainPartyStatusRankConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrainPartyStatusRankConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPreRankConfig = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig*, const ::MethodInfo*);
    struct Hook_SetPreRankConfig { static constexpr ::std::uintptr_t rva = 0xF75CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPreRankConfig"; using Fn = Fn_SetPreRankConfig; };
    ::System::Void SetPreRankConfig(::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_SETPRERANKCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_SETPRERANKCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNextRankConfig = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig*, const ::MethodInfo*);
    struct Hook_SetNextRankConfig { static constexpr ::std::uintptr_t rva = 0xF75CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNextRankConfig"; using Fn = Fn_SetNextRankConfig; };
    ::System::Void SetNextRankConfig(::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_SETNEXTRANKCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_SETNEXTRANKCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRankVal = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRankVal { static constexpr ::std::uintptr_t rva = 0xF75DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankVal"; using Fn = Fn_GetRankVal; };
    ::System::UInt32 GetRankVal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GETRANKVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GETRANKVAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelUpProgressByExp = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelUpProgressByExp { static constexpr ::std::uintptr_t rva = 0xF75DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelUpProgressByExp"; using Fn = Fn_GetLevelUpProgressByExp; };
    ::System::Single GetLevelUpProgressByExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GETLEVELUPPROGRESSBYEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GETLEVELUPPROGRESSBYEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequireValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireValue { static constexpr ::std::uintptr_t rva = 0xF75D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireValue"; using Fn = Fn_get_RequireValue; };
    ::System::UInt32 get_RequireValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_REQUIREVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_REQUIREVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatusMaxVal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusMaxVal { static constexpr ::std::uintptr_t rva = 0xF75DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusMaxVal"; using Fn = Fn_get_StatusMaxVal; };
    ::System::UInt32 get_StatusMaxVal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_STATUSMAXVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_STATUSMAXVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalNeedExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNeedExp { static constexpr ::std::uintptr_t rva = 0xF75DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalNeedExp"; using Fn = Fn_get_TotalNeedExp; };
    ::System::UInt32 get_TotalNeedExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_TOTALNEEDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_TOTALNEEDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinRankVal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinRankVal { static constexpr ::std::uintptr_t rva = 0xF75C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinRankVal"; using Fn = Fn_get_MinRankVal; };
    ::System::UInt32 get_MinRankVal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_MINRANKVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_MINRANKVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinExp { static constexpr ::std::uintptr_t rva = 0xF75C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinExp"; using Fn = Fn_get_MinExp; };
    ::System::UInt32 get_MinExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_MINEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_MINEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxExp { static constexpr ::std::uintptr_t rva = 0xF75DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxExp"; using Fn = Fn_get_MaxExp; };
    ::System::UInt32 get_MaxExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_MAXEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSRANKCONFIG_GET_MAXEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPassengerStatusRankConfig) == 0x28, "TrainPartyPassengerStatusRankConfig size mismatch");
static_assert(offsetof(TrainPartyPassengerStatusRankConfig, m_PreRankConfig) == 0x10, "TrainPartyPassengerStatusRankConfig.m_PreRankConfig offset mismatch");
static_assert(offsetof(TrainPartyPassengerStatusRankConfig, m_NextRankConfig) == 0x18, "TrainPartyPassengerStatusRankConfig.m_NextRankConfig offset mismatch");
static_assert(offsetof(TrainPartyPassengerStatusRankConfig, m_Row) == 0x20, "TrainPartyPassengerStatusRankConfig.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
