#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/INGNCPPMOFG.h"

#define RPG_CLIENT_NETWORKMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE1D0B0)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEE1D0E0)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_ONGLOBALDISPATCHRESPONSE_B_59_0_OFFSET UNITYSDK_OFFSET(0xEE1D0F0)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_SETRECOMMANDSERVERBYPINGANDREGION_B_66_0_OFFSET UNITYSDK_OFFSET(0xEE1D160)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDIDLELIVEREPLACETEAMCSREQ_B_170_0_OFFSET UNITYSDK_OFFSET(0xEE1D180)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDIDLELIVESTARTDUNGEONCSREQ_B_183_0_OFFSET UNITYSDK_OFFSET(0xEE1D1B0)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDIDLELIVESTARTDUNGEONCSREQ_B_183_1_OFFSET UNITYSDK_OFFSET(0xEE1D1E0)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDPVEBATTLERESULTCSREQ_B_363_0_OFFSET UNITYSDK_OFFSET(0xEE1D270)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDROGUEMAGICREVIVEAVATARCSREQ_B_1099_0_OFFSET UNITYSDK_OFFSET(0xEE1D2E0)

namespace RPG::Client {
namespace offsets {
struct NetworkManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_59_0 = 0x1D2B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_183_0 = 0x1D2B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_66_0 = 0x1D2C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_363_0 = 0x1D2C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1099_0 = 0x1D2D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_183_1 = 0x1D2D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1D2E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_170_0 = 0x1D2E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE1D0B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE1D0E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGlobalDispatchResponse_b_u_59_0 = 0xEE1D0F0u;
    static constexpr ::std::uintptr_t kRva_m_SetRecommandServerByPingAndRegion_b_u_66_0 = 0xEE1D160u;
    static constexpr ::std::uintptr_t kRva_m_SendIdleLiveReplaceTeamCsReq_b_u_170_0 = 0xEE1D180u;
    static constexpr ::std::uintptr_t kRva_m_SendIdleLiveStartDungeonCsReq_b_u_183_0 = 0xEE1D1B0u;
    static constexpr ::std::uintptr_t kRva_m_SendIdleLiveStartDungeonCsReq_b_u_183_1 = 0xEE1D1E0u;
    static constexpr ::std::uintptr_t kRva_m_SendPVEBattleResultCsReq_b_u_363_0 = 0xEE1D270u;
    static constexpr ::std::uintptr_t kRva_m_SendRogueMagicReviveAvatarCsReq_b_u_1099_0 = 0xEE1D2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__u_u_c_TypeDefinitionIndex = 72531u;
#pragma pack(push, 1)
class NetworkManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_59_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x1D2B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_183_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x1D2B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_66_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x1D2C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_363_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x1D2C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1099_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x1D2D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_183_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x1D2D8u));
    }
    [[nodiscard]] static ::RPG::Client::NetworkManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::NetworkManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x1D2E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_170_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x1D2E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE1D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE1D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGlobalDispatchResponse_b_u_59_0 = ::System::Boolean (*)(void*, ::RPG::Client::GlobalDispatchData__ServerData*, const ::MethodInfo*);
    struct Hook_u_u_OnGlobalDispatchResponse_b_u_59_0 { static constexpr ::std::uintptr_t rva = 0xEE1D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGlobalDispatchResponse>b__59_0"; using Fn = Fn_u_u_OnGlobalDispatchResponse_b_u_59_0; };
    ::System::Boolean u_u_OnGlobalDispatchResponse_b_u_59_0(::RPG::Client::GlobalDispatchData__ServerData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_ONGLOBALDISPATCHRESPONSE_B_59_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GlobalDispatchData__ServerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_ONGLOBALDISPATCHRESPONSE_B_59_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetRecommandServerByPingAndRegion_b_u_66_0 = ::System::Int64 (*)(void*, ::RPG::Client::GlobalDispatchData__ServerData*, const ::MethodInfo*);
    struct Hook_m_SetRecommandServerByPingAndRegion_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xEE1D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetRecommandServerByPingAndRegion>b__66_0"; using Fn = Fn_m_SetRecommandServerByPingAndRegion_b_u_66_0; };
    ::System::Int64 m_SetRecommandServerByPingAndRegion_b_u_66_0(::RPG::Client::GlobalDispatchData__ServerData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_SETRECOMMANDSERVERBYPINGANDREGION_B_66_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::RPG::Client::GlobalDispatchData__ServerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_SETRECOMMANDSERVERBYPINGANDREGION_B_66_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendIdleLiveReplaceTeamCsReq_b_u_170_0 = ::APAMFCKFHLL* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendIdleLiveReplaceTeamCsReq_b_u_170_0 { static constexpr ::std::uintptr_t rva = 0xEE1D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendIdleLiveReplaceTeamCsReq>b__170_0"; using Fn = Fn_m_SendIdleLiveReplaceTeamCsReq_b_u_170_0; };
    ::APAMFCKFHLL* m_SendIdleLiveReplaceTeamCsReq_b_u_170_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDIDLELIVEREPLACETEAMCSREQ_B_170_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APAMFCKFHLL* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDIDLELIVEREPLACETEAMCSREQ_B_170_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendIdleLiveStartDungeonCsReq_b_u_183_0 = ::APAMFCKFHLL* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendIdleLiveStartDungeonCsReq_b_u_183_0 { static constexpr ::std::uintptr_t rva = 0xEE1D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendIdleLiveStartDungeonCsReq>b__183_0"; using Fn = Fn_m_SendIdleLiveStartDungeonCsReq_b_u_183_0; };
    ::APAMFCKFHLL* m_SendIdleLiveStartDungeonCsReq_b_u_183_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDIDLELIVESTARTDUNGEONCSREQ_B_183_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APAMFCKFHLL* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDIDLELIVESTARTDUNGEONCSREQ_B_183_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendIdleLiveStartDungeonCsReq_b_u_183_1 = ::APAMFCKFHLL* (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*);
    struct Hook_m_SendIdleLiveStartDungeonCsReq_b_u_183_1 { static constexpr ::std::uintptr_t rva = 0xEE1D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendIdleLiveStartDungeonCsReq>b__183_1"; using Fn = Fn_m_SendIdleLiveStartDungeonCsReq_b_u_183_1; };
    ::APAMFCKFHLL* m_SendIdleLiveStartDungeonCsReq_b_u_183_1(::RPG::Client::ActivityIdleLive::SpEquipSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDIDLELIVESTARTDUNGEONCSREQ_B_183_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APAMFCKFHLL* (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDIDLELIVESTARTDUNGEONCSREQ_B_183_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendPVEBattleResultCsReq_b_u_363_0 = ::EEFMAMCHOMN* (*)(void*, ::INGNCPPMOFG, const ::MethodInfo*);
    struct Hook_m_SendPVEBattleResultCsReq_b_u_363_0 { static constexpr ::std::uintptr_t rva = 0xEE1D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendPVEBattleResultCsReq>b__363_0"; using Fn = Fn_m_SendPVEBattleResultCsReq_b_u_363_0; };
    ::EEFMAMCHOMN* m_SendPVEBattleResultCsReq_b_u_363_0(::INGNCPPMOFG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDPVEBATTLERESULTCSREQ_B_363_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEFMAMCHOMN* (*)(void*, ::INGNCPPMOFG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDPVEBATTLERESULTCSREQ_B_363_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendRogueMagicReviveAvatarCsReq_b_u_1099_0 = ::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_SendRogueMagicReviveAvatarCsReq_b_u_1099_0 { static constexpr ::std::uintptr_t rva = 0xEE1D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendRogueMagicReviveAvatarCsReq>b__1099_0"; using Fn = Fn_m_SendRogueMagicReviveAvatarCsReq_b_u_1099_0; };
    ::System::UInt32 m_SendRogueMagicReviveAvatarCsReq_b_u_1099_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDROGUEMAGICREVIVEAVATARCSREQ_B_1099_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_SENDROGUEMAGICREVIVEAVATARCSREQ_B_1099_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__u_u_c) == 0x10, "NetworkManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
