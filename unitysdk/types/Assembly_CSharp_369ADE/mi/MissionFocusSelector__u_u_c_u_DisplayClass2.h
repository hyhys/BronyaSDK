#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB19E40)
#define RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_U_DISPLAYCLASS2_0_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_0_OFFSET UNITYSDK_OFFSET(0xEB1A350)
#define RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_U_DISPLAYCLASS2_0_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_1_OFFSET UNITYSDK_OFFSET(0xEB1A400)

namespace RPG::Client {
namespace offsets {
struct MissionFocusSelector__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69292u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_missionData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB19E40u;
    static constexpr ::std::uintptr_t kRva_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_0 = 0xEB1A350u;
    static constexpr ::std::uintptr_t kRva_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_1 = 0xEB1A400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionFocusSelector__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 69292u;
#pragma pack(push, 1)
class MissionFocusSelector__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MainMissionData* missionData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB19E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB1A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMostRelevantShownAndStartedMissionIDToFocus>b__0"; using Fn = Fn_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_0; };
    ::System::Boolean m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_0(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_U_DISPLAYCLASS2_0_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_U_DISPLAYCLASS2_0_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEB1A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMostRelevantShownAndStartedMissionIDToFocus>b__1"; using Fn = Fn_m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_1; };
    ::System::Boolean m_GetMostRelevantShownAndStartedMissionIDToFocus_b_u_1(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_U_DISPLAYCLASS2_0_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_U_U_C_U_DISPLAYCLASS2_0_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionFocusSelector__u_u_c_u_DisplayClass2_0) == 0x18, "MissionFocusSelector__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MissionFocusSelector__u_u_c_u_DisplayClass2_0, missionData) == 0x10, "MissionFocusSelector__u_u_c_u_DisplayClass2_0.missionData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
