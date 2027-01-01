#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB1A260)
#define RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEB1A2A0)
#define RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_2_2_OFFSET UNITYSDK_OFFSET(0xEB1A2B0)
#define RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_2_3_OFFSET UNITYSDK_OFFSET(0xEB1A2D0)
#define RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_GETALLSHOWNANDSTARTEDMAINMISSIONS_B_3_0_OFFSET UNITYSDK_OFFSET(0xEB1A2F0)
#define RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_TRYGETMOSTRELEVANTMAINMISSIONID_B_4_1_OFFSET UNITYSDK_OFFSET(0xEB1A330)

namespace RPG::Client {
namespace offsets {
struct MissionFocusSelector__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69291u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x68240u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_3 = 0x68248u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_2 = 0x68250u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x68258u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x68260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB1A260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB1A2A0u;
    static constexpr ::std::uintptr_t kRva_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_2_2 = 0xEB1A2B0u;
    static constexpr ::std::uintptr_t kRva_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_2_3 = 0xEB1A2D0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAllShownAndStartedMainMissions_b_u_3_0 = 0xEB1A2F0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetMostRelevantMainMissionID_b_u_4_1 = 0xEB1A330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionFocusSelector__u_u_c_TypeDefinitionIndex = 69291u;
#pragma pack(push, 1)
class MissionFocusSelector__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MissionFocusSelector__u_u_c_TypeDefinitionIndex, 0x68240u));
    }
    [[nodiscard]] static ::RPG::Client::MissionFocusSelector__MissionMatchPredicate** StaticGet_u_u_9_u_2_3() noexcept {
        return reinterpret_cast<::RPG::Client::MissionFocusSelector__MissionMatchPredicate**>(::Il2CppClass::GetStaticFieldFromIndex(MissionFocusSelector__u_u_c_TypeDefinitionIndex, 0x68248u));
    }
    [[nodiscard]] static ::RPG::Client::MissionFocusSelector__MissionMatchPredicate** StaticGet_u_u_9_u_2_2() noexcept {
        return reinterpret_cast<::RPG::Client::MissionFocusSelector__MissionMatchPredicate**>(::Il2CppClass::GetStaticFieldFromIndex(MissionFocusSelector__u_u_c_TypeDefinitionIndex, 0x68250u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MissionFocusSelector__u_u_c_TypeDefinitionIndex, 0x68258u));
    }
    [[nodiscard]] static ::RPG::Client::MissionFocusSelector__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MissionFocusSelector__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MissionFocusSelector__u_u_c_TypeDefinitionIndex, 0x68260u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB1A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB1A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_2_2 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xEB1A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMostRelevantShownAndStartedMissionIDToFocus>b__2_2"; using Fn = Fn_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_2_2; };
    ::System::Boolean m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_2_2(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_2_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_2_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_2_3 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_2_3 { static constexpr ::std::uintptr_t rva = 0xEB1A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMostRelevantShownAndStartedMissionIDToFocus>b__2_3"; using Fn = Fn_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_2_3; };
    ::System::Boolean m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_2_3(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_2_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_2_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetAllShownAndStartedMainMissions_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_u_u_GetAllShownAndStartedMainMissions_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xEB1A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAllShownAndStartedMainMissions>b__3_0"; using Fn = Fn_u_u_GetAllShownAndStartedMainMissions_b_u_3_0; };
    ::System::Boolean u_u_GetAllShownAndStartedMainMissions_b_u_3_0(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_GETALLSHOWNANDSTARTEDMAINMISSIONS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_GETALLSHOWNANDSTARTEDMAINMISSIONS_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryGetMostRelevantMainMissionID_b_u_4_1 = ::System::UInt32 (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_u_u_TryGetMostRelevantMainMissionID_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xEB1A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetMostRelevantMainMissionID>b__4_1"; using Fn = Fn_u_u_TryGetMostRelevantMainMissionID_b_u_4_1; };
    ::System::UInt32 u_u_TryGetMostRelevantMainMissionID_b_u_4_1(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_TRYGETMOSTRELEVANTMAINMISSIONID_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_TRYGETMOSTRELEVANTMAINMISSIONID_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionFocusSelector__u_u_c) == 0x10, "MissionFocusSelector__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
