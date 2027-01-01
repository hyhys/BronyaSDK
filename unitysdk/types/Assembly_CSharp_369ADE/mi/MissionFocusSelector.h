#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONFOCUSSELECTOR_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_OFFSET UNITYSDK_OFFSET(0xEB19A90)
#define RPG_CLIENT_MISSIONFOCUSSELECTOR_GETALLSHOWNANDSTARTEDMAINMISSIONS_OFFSET UNITYSDK_OFFSET(0xEB19E50)
#define RPG_CLIENT_MISSIONFOCUSSELECTOR_TRYGETMOSTRELEVANTMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB1A010)

namespace RPG::Client {
namespace offsets {
struct MissionFocusSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69289u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMostRelevantShownAndStartedMissionIDToFocus = 0xEB19A90u;
    static constexpr ::std::uintptr_t kRva_m_GetAllShownAndStartedMainMissions = 0xEB19E50u;
    static constexpr ::std::uintptr_t kRva_m_TryGetMostRelevantMainMissionID = 0xEB1A010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionFocusSelector_TypeDefinitionIndex = 69289u;
#pragma pack(push, 1)
class MissionFocusSelector : public ::Il2CppObject {
public:
    using MissionMatchPredicate = ::RPG::Client::MissionFocusSelector__MissionMatchPredicate;
    using u_u_c = ::RPG::Client::MissionFocusSelector__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::MissionFocusSelector__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::MissionFocusSelector__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMostRelevantShownAndStartedMissionIDToFocus = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMostRelevantShownAndStartedMissionIDToFocus { static constexpr ::std::uintptr_t rva = 0xEB19A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMostRelevantShownAndStartedMissionIDToFocus"; using Fn = Fn_GetMostRelevantShownAndStartedMissionIDToFocus; };
    static ::System::UInt32 GetMostRelevantShownAndStartedMissionIDToFocus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_GETMOSTRELEVANTSHOWNANDSTARTEDMISSIONIDTOFOCUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetAllShownAndStartedMainMissions = ::Il2CppList<::RPG::Client::MainMissionData*>* (*)(const ::MethodInfo*);
    struct Hook_m_GetAllShownAndStartedMainMissions { static constexpr ::std::uintptr_t rva = 0xEB19E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllShownAndStartedMainMissions"; using Fn = Fn_m_GetAllShownAndStartedMainMissions; };
    static ::Il2CppList<::RPG::Client::MainMissionData*>* m_GetAllShownAndStartedMainMissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_GETALLSHOWNANDSTARTEDMAINMISSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MainMissionData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_GETALLSHOWNANDSTARTEDMAINMISSIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_TryGetMostRelevantMainMissionID = ::Il2CppObject* (*)(::Il2CppList<::RPG::Client::MainMissionData*>*, ::RPG::Client::MissionFocusSelector__MissionMatchPredicate*, const ::MethodInfo*);
    struct Hook_m_TryGetMostRelevantMainMissionID { static constexpr ::std::uintptr_t rva = 0xEB1A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetMostRelevantMainMissionID"; using Fn = Fn_m_TryGetMostRelevantMainMissionID; };
    static ::Il2CppObject* m_TryGetMostRelevantMainMissionID(::Il2CppList<::RPG::Client::MainMissionData*>* a1, ::RPG::Client::MissionFocusSelector__MissionMatchPredicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONFOCUSSELECTOR_TRYGETMOSTRELEVANTMAINMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppList<::RPG::Client::MainMissionData*>*, ::RPG::Client::MissionFocusSelector__MissionMatchPredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONFOCUSSELECTOR_TRYGETMOSTRELEVANTMAINMISSIONID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionFocusSelector) == 0x10, "MissionFocusSelector size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
