#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB4A4F0)
#define RPG_CLIENT_MISSIONMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEB4A520)
#define RPG_CLIENT_MISSIONMODULE_U_U_C_INITUNLOCKDATAMAINMISSIONANDSUBMISSION_B_126_0_OFFSET UNITYSDK_OFFSET(0xEB4A530)
#define RPG_CLIENT_MISSIONMODULE_U_U_C_INITFUNCENTRYMISSIONANDSUBMISSION_B_129_0_OFFSET UNITYSDK_OFFSET(0xEB4A5A0)

namespace RPG::Client {
namespace offsets {
struct MissionModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69272u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_129_0 = 0x687B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_126_0 = 0x687B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x687C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB4A4F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB4A520u;
    static constexpr ::std::uintptr_t kRva_u_u_InitUnlockDataMainMissionAndSubMission_b_u_126_0 = 0xEB4A530u;
    static constexpr ::std::uintptr_t kRva_u_u_InitFuncEntryMissionAndSubMission_b_u_129_0 = 0xEB4A5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__u_u_c_TypeDefinitionIndex = 69272u;
#pragma pack(push, 1)
class MissionModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_129_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__u_u_c_TypeDefinitionIndex, 0x687B0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_126_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__u_u_c_TypeDefinitionIndex, 0x687B8u));
    }
    [[nodiscard]] static ::RPG::Client::MissionModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MissionModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__u_u_c_TypeDefinitionIndex, 0x687C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB4A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB4A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitUnlockDataMainMissionAndSubMission_b_u_126_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitUnlockDataMainMissionAndSubMission_b_u_126_0 { static constexpr ::std::uintptr_t rva = 0xEB4A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitUnlockDataMainMissionAndSubMission>b__126_0"; using Fn = Fn_u_u_InitUnlockDataMainMissionAndSubMission_b_u_126_0; };
    ::System::Void u_u_InitUnlockDataMainMissionAndSubMission_b_u_126_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_U_U_C_INITUNLOCKDATAMAINMISSIONANDSUBMISSION_B_126_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_U_U_C_INITUNLOCKDATAMAINMISSIONANDSUBMISSION_B_126_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitFuncEntryMissionAndSubMission_b_u_129_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitFuncEntryMissionAndSubMission_b_u_129_0 { static constexpr ::std::uintptr_t rva = 0xEB4A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitFuncEntryMissionAndSubMission>b__129_0"; using Fn = Fn_u_u_InitFuncEntryMissionAndSubMission_b_u_129_0; };
    ::System::Void u_u_InitFuncEntryMissionAndSubMission_b_u_129_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_U_U_C_INITFUNCENTRYMISSIONANDSUBMISSION_B_129_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_U_U_C_INITFUNCENTRYMISSIONANDSUBMISSION_B_129_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__u_u_c) == 0x10, "MissionModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
