#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB12BB0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS15_0_SETCONNECTIONWAYDATA_B_0_OFFSET UNITYSDK_OFFSET(0xEB134F0)

namespace RPG::Client {
namespace offsets {
struct MissionChronicleModule__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69216u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mainPathSingleNodeData = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB12BB0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetConnectionWayData_b_u_0 = 0xEB134F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChronicleModule__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 69216u;
#pragma pack(push, 1)
class MissionChronicleModule__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MissionChronicleMainPathData* mainPathSingleNodeData; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB12BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetConnectionWayData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_u_u_SetConnectionWayData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB134F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetConnectionWayData>b__0"; using Fn = Fn_u_u_SetConnectionWayData_b_u_0; };
    ::System::Boolean u_u_SetConnectionWayData_b_u_0(::RPG::Client::MissionChronicleMainPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS15_0_SETCONNECTIONWAYDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS15_0_SETCONNECTIONWAYDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChronicleModule__u_u_c_u_DisplayClass15_0) == 0x20, "MissionChronicleModule__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(MissionChronicleModule__u_u_c_u_DisplayClass15_0, mainPathSingleNodeData) == 0x10, "MissionChronicleModule__u_u_c_u_DisplayClass15_0.mainPathSingleNodeData offset mismatch");
static_assert(offsetof(MissionChronicleModule__u_u_c_u_DisplayClass15_0, u_u_9_u_0) == 0x18, "MissionChronicleModule__u_u_c_u_DisplayClass15_0.u_u_9_u_0 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
