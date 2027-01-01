#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"

#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xE186770)
#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_CREATE_OFFSET UNITYSDK_OFFSET(0xE186620)
#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_CREATELEVELDATA_OFFSET UNITYSDK_OFFSET(0xE186DC0)
#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_REFRESHFORGEDETAILS_OFFSET UNITYSDK_OFFSET(0xE186830)
#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_REFRESHWEAPONDETAILS_OFFSET UNITYSDK_OFFSET(0xE186E80)
#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_REFRESHMIXDETAILS_OFFSET UNITYSDK_OFFSET(0xE1869D0)
#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xE1870B0)
#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_SET_SEASON_OFFSET UNITYSDK_OFFSET(0xE1870C0)
#define RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xE1870D0)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildGearsMixDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66405u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Manager = 0x10u;
    static constexpr ::std::size_t kField_TypeDetails = 0x18u;
    static constexpr ::std::size_t kField_m_ForgeDetails = 0x20u;
    static constexpr ::std::size_t kField_m_Season_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE186770u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE186620u;
    static constexpr ::std::uintptr_t kRva_m_CreateLevelData = 0xE186DC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshForgeDetails = 0xE186830u;
    static constexpr ::std::uintptr_t kRva_m_RefreshWeaponDetails = 0xE186E80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMixDetails = 0xE1869D0u;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xE1870B0u;
    static constexpr ::std::uintptr_t kRva_set_Season = 0xE1870C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xE1870D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearsMixDetail_TypeDefinitionIndex = 66405u;
#pragma pack(push, 1)
class EvolveBuildGearsMixDetail : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::EvolveBuildGearsMixDetail__u_u_c_u_DisplayClass4_0;
    ::RPG::GameCore::EvolveBuildGearManager* m_Manager; // 0x10
    ::Il2CppList<::RPG::Client::EvolveBuildTypeGearsDetail*>* TypeDetails; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildGearDetail*>* m_ForgeDetails; // 0x20
    ::RPG::GameCore::EvolveBuildSeason m_Season_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE186770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildGearsMixDetail* (*)(::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE186620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildGearsMixDetail* Create(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearsMixDetail* (*)(::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateLevelData = ::RPG::Client::EvolveBuildGearLevelData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateLevelData { static constexpr ::std::uintptr_t rva = 0xE186DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLevelData"; using Fn = Fn_m_CreateLevelData; };
    ::RPG::Client::EvolveBuildGearLevelData* m_CreateLevelData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_CREATELEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearLevelData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_CREATELEVELDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshForgeDetails = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshForgeDetails { static constexpr ::std::uintptr_t rva = 0xE186830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshForgeDetails"; using Fn = Fn_m_RefreshForgeDetails; };
    ::System::Void m_RefreshForgeDetails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_REFRESHFORGEDETAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_REFRESHFORGEDETAILS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshWeaponDetails = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*);
    struct Hook_m_RefreshWeaponDetails { static constexpr ::std::uintptr_t rva = 0xE186E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshWeaponDetails"; using Fn = Fn_m_RefreshWeaponDetails; };
    ::System::Void m_RefreshWeaponDetails(::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_REFRESHWEAPONDETAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_REFRESHWEAPONDETAILS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshMixDetails = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMixDetails { static constexpr ::std::uintptr_t rva = 0xE1869D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMixDetails"; using Fn = Fn_m_RefreshMixDetails; };
    ::System::Void m_RefreshMixDetails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_REFRESHMIXDETAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_REFRESHMIXDETAILS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xE1870B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Season = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_set_Season { static constexpr ::std::uintptr_t rva = 0xE1870C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Season"; using Fn = Fn_set_Season; };
    ::System::Void set_Season(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_SET_SEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_SET_SEASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xE1870D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::EvolveBuildModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSMIXDETAIL_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearsMixDetail) == 0x30, "EvolveBuildGearsMixDetail size mismatch");
static_assert(offsetof(EvolveBuildGearsMixDetail, m_Manager) == 0x10, "EvolveBuildGearsMixDetail.m_Manager offset mismatch");
static_assert(offsetof(EvolveBuildGearsMixDetail, TypeDetails) == 0x18, "EvolveBuildGearsMixDetail.TypeDetails offset mismatch");
static_assert(offsetof(EvolveBuildGearsMixDetail, m_ForgeDetails) == 0x20, "EvolveBuildGearsMixDetail.m_ForgeDetails offset mismatch");
static_assert(offsetof(EvolveBuildGearsMixDetail, m_Season_k_u_BackingField) == 0x28, "EvolveBuildGearsMixDetail.m_Season_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
