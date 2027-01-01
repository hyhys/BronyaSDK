#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS154_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB29070)
#define RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS154_0_UNREGISTERSINGLEMISSIONCUSTOMVALUECALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xEB4AC00)

namespace RPG::Client {
namespace offsets {
struct MissionModule__u_u_c_u_DisplayClass154_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69280u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subMissionData = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB29070u;
    static constexpr ::std::uintptr_t kRva_u_u_UnRegisterSingleMissionCustomValueCallback_b_u_0 = 0xEB4AC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__u_u_c_u_DisplayClass154_0_TypeDefinitionIndex = 69280u;
#pragma pack(push, 1)
class MissionModule__u_u_c_u_DisplayClass154_0 : public ::Il2CppObject {
public:
    ::RPG::Client::SubMissionData* subMissionData; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB29070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS154_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS154_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UnRegisterSingleMissionCustomValueCallback_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_u_u_UnRegisterSingleMissionCustomValueCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB4AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UnRegisterSingleMissionCustomValueCallback>b__0"; using Fn = Fn_u_u_UnRegisterSingleMissionCustomValueCallback_b_u_0; };
    ::System::Boolean u_u_UnRegisterSingleMissionCustomValueCallback_b_u_0(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS154_0_UNREGISTERSINGLEMISSIONCUSTOMVALUECALLBACK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS154_0_UNREGISTERSINGLEMISSIONCUSTOMVALUECALLBACK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__u_u_c_u_DisplayClass154_0) == 0x20, "MissionModule__u_u_c_u_DisplayClass154_0 size mismatch");
static_assert(offsetof(MissionModule__u_u_c_u_DisplayClass154_0, subMissionData) == 0x10, "MissionModule__u_u_c_u_DisplayClass154_0.subMissionData offset mismatch");
static_assert(offsetof(MissionModule__u_u_c_u_DisplayClass154_0, u_u_9_u_0) == 0x18, "MissionModule__u_u_c_u_DisplayClass154_0.u_u_9_u_0 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
