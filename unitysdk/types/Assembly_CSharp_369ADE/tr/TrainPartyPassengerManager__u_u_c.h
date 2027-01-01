#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF75D0B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF75D0E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_GETALLPASSENGERLIST_B_22_0_OFFSET UNITYSDK_OFFSET(0xF75D0F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_INITPASSENGERSTATUSRANKCONFIG_B_29_0_OFFSET UNITYSDK_OFFSET(0xF75D1E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_GET_LEADERPASSENGERDATA_B_46_0_OFFSET UNITYSDK_OFFSET(0xF75D2F0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPassengerManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77739u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x33790u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_46_0 = 0x33798u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x337A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x337A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF75D0B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF75D0E0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllPassengerList_b_u_22_0 = 0xF75D0F0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitPassengerStatusRankConfig_b_u_29_0 = 0xF75D1E0u;
    static constexpr ::std::uintptr_t kRva__get_LeaderPassengerData_b_u_46_0 = 0xF75D2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPassengerManager__u_u_c_TypeDefinitionIndex = 77739u;
#pragma pack(push, 1)
class TrainPartyPassengerManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyPassengerManager__u_u_c_TypeDefinitionIndex, 0x33790u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_46_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyPassengerManager__u_u_c_TypeDefinitionIndex, 0x33798u));
    }
    [[nodiscard]] static ::RPG::Client::TrainParty::TrainPartyPassengerManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyPassengerManager__u_u_c_TypeDefinitionIndex, 0x337A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyPassengerManager__u_u_c_TypeDefinitionIndex, 0x337A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF75D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF75D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllPassengerList_b_u_22_0 = ::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, const ::MethodInfo*);
    struct Hook_m_GetAllPassengerList_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xF75D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllPassengerList>b__22_0"; using Fn = Fn_m_GetAllPassengerList_b_u_22_0; };
    ::System::Int32 m_GetAllPassengerList_b_u_22_0(::RPG::Client::TrainParty::TrainPartyPassengerData* a1, ::RPG::Client::TrainParty::TrainPartyPassengerData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_GETALLPASSENGERLIST_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_GETALLPASSENGERLIST_B_22_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_InitPassengerStatusRankConfig_b_u_29_0 = ::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig*, const ::MethodInfo*);
    struct Hook_u_u_InitPassengerStatusRankConfig_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xF75D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitPassengerStatusRankConfig>b__29_0"; using Fn = Fn_u_u_InitPassengerStatusRankConfig_b_u_29_0; };
    ::System::Int32 u_u_InitPassengerStatusRankConfig_b_u_29_0(::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig* a1, ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_INITPASSENGERSTATUSRANKCONFIG_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_INITPASSENGERSTATUSRANKCONFIG_B_29_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__get_LeaderPassengerData_b_u_46_0 = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, const ::MethodInfo*);
    struct Hook__get_LeaderPassengerData_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0xF75D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_LeaderPassengerData>b__46_0"; using Fn = Fn__get_LeaderPassengerData_b_u_46_0; };
    ::System::Boolean _get_LeaderPassengerData_b_u_46_0(::RPG::Client::TrainParty::TrainPartyPassengerData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_GET_LEADERPASSENGERDATA_B_46_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERMANAGER_U_U_C_GET_LEADERPASSENGERDATA_B_46_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPassengerManager__u_u_c) == 0x10, "TrainPartyPassengerManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
