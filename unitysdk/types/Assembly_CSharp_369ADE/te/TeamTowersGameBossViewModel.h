#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF693CF0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_HP_OFFSET UNITYSDK_OFFSET(0xF693D00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xF693D70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_HPPERCENT_OFFSET UNITYSDK_OFFSET(0xF693DE0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF693E40)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_SHOWBOSSWAVE_OFFSET UNITYSDK_OFFSET(0xF693F20)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_BOSSWAVE_OFFSET UNITYSDK_OFFSET(0xF693FA0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersGameBossViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83739u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerGame = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF693CF0u;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xF693D00u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xF693D70u;
    static constexpr ::std::uintptr_t kRva_get_HPPercent = 0xF693DE0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF693E40u;
    static constexpr ::std::uintptr_t kRva_get_ShowBossWave = 0xF693F20u;
    static constexpr ::std::uintptr_t kRva_get_BossWave = 0xF693FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersGameBossViewModel_TypeDefinitionIndex = 83739u;
#pragma pack(push, 1)
class TeamTowersGameBossViewModel : public ::Il2CppObject {
public:
    ::ODCELNBAEIB* m_OwnerGame; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF693CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xF693D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::System::UInt32 get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xF693D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::UInt32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HPPercent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPPercent { static constexpr ::std::uintptr_t rva = 0xF693DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPPercent"; using Fn = Fn_get_HPPercent; };
    ::System::UInt32 get_HPPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_HPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_HPPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF693E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowBossWave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBossWave { static constexpr ::std::uintptr_t rva = 0xF693F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBossWave"; using Fn = Fn_get_ShowBossWave; };
    ::System::Boolean get_ShowBossWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_SHOWBOSSWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_SHOWBOSSWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossWave { static constexpr ::std::uintptr_t rva = 0xF693FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossWave"; using Fn = Fn_get_BossWave; };
    ::System::UInt32 get_BossWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_BOSSWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSVIEWMODEL_GET_BOSSWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersGameBossViewModel) == 0x18, "TeamTowersGameBossViewModel size mismatch");
static_assert(offsetof(TeamTowersGameBossViewModel, m_OwnerGame) == 0x10, "TeamTowersGameBossViewModel.m_OwnerGame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
