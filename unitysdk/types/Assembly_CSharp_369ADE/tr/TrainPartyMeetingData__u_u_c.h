#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF754AA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF754AE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_REROLL_B_7_0_OFFSET UNITYSDK_OFFSET(0xF754AF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_ONCONFIRM_B_8_0_OFFSET UNITYSDK_OFFSET(0xF754B10)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77725u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x32EC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x32EC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x32ED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF754AA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF754AE0u;
    static constexpr ::std::uintptr_t kRva_m_Reroll_b_u_7_0 = 0xF754AF0u;
    static constexpr ::std::uintptr_t kRva_m_OnConfirm_b_u_8_0 = 0xF754B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingData__u_u_c_TypeDefinitionIndex = 77725u;
#pragma pack(push, 1)
class TrainPartyMeetingData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyMeetingData__u_u_c_TypeDefinitionIndex, 0x32EC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyMeetingData__u_u_c_TypeDefinitionIndex, 0x32EC8u));
    }
    [[nodiscard]] static ::RPG::Client::TrainParty::TrainPartyMeetingData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TrainParty::TrainPartyMeetingData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyMeetingData__u_u_c_TypeDefinitionIndex, 0x32ED0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF754AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF754AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Reroll_b_u_7_0 = ::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*, const ::MethodInfo*);
    struct Hook_m_Reroll_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF754AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Reroll>b__7_0"; using Fn = Fn_m_Reroll_b_u_7_0; };
    ::System::UInt32 m_Reroll_b_u_7_0(::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_REROLL_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_REROLL_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnConfirm_b_u_8_0 = ::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*, const ::MethodInfo*);
    struct Hook_m_OnConfirm_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xF754B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnConfirm>b__8_0"; using Fn = Fn_m_OnConfirm_b_u_8_0; };
    ::System::UInt32 m_OnConfirm_b_u_8_0(::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_ONCONFIRM_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_U_U_C_ONCONFIRM_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingData__u_u_c) == 0x10, "TrainPartyMeetingData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
