#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB5FDC0)
#define RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS31_0_ADDTOSUBMISSIONCONNECTGRAPH_B_0_OFFSET UNITYSDK_OFFSET(0xEB602E0)
#define RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS31_0_ADDTOSUBMISSIONCONNECTGRAPH_B_1_OFFSET UNITYSDK_OFFSET(0xEB60310)

namespace RPG::Client {
namespace offsets {
struct MissionUtils__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69324u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_childSubMissionID = 0x10u;
    static constexpr ::std::size_t kField_parentSubMissionID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB5FDC0u;
    static constexpr ::std::uintptr_t kRva_u_u_AddToSubMissionConnectGraph_b_u_0 = 0xEB602E0u;
    static constexpr ::std::uintptr_t kRva_u_u_AddToSubMissionConnectGraph_b_u_1 = 0xEB60310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionUtils__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 69324u;
#pragma pack(push, 1)
class MissionUtils__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::System::UInt32 childSubMissionID; // 0x10
    ::System::UInt32 parentSubMissionID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB5FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddToSubMissionConnectGraph_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MissionUtils__SubMissionSortItem*, const ::MethodInfo*);
    struct Hook_u_u_AddToSubMissionConnectGraph_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB602E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddToSubMissionConnectGraph>b__0"; using Fn = Fn_u_u_AddToSubMissionConnectGraph_b_u_0; };
    ::System::Boolean u_u_AddToSubMissionConnectGraph_b_u_0(::RPG::Client::MissionUtils__SubMissionSortItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS31_0_ADDTOSUBMISSIONCONNECTGRAPH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MissionUtils__SubMissionSortItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS31_0_ADDTOSUBMISSIONCONNECTGRAPH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_AddToSubMissionConnectGraph_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::MissionUtils__SubMissionSortItem*, const ::MethodInfo*);
    struct Hook_u_u_AddToSubMissionConnectGraph_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEB60310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddToSubMissionConnectGraph>b__1"; using Fn = Fn_u_u_AddToSubMissionConnectGraph_b_u_1; };
    ::System::Boolean u_u_AddToSubMissionConnectGraph_b_u_1(::RPG::Client::MissionUtils__SubMissionSortItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS31_0_ADDTOSUBMISSIONCONNECTGRAPH_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MissionUtils__SubMissionSortItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS31_0_ADDTOSUBMISSIONCONNECTGRAPH_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionUtils__u_u_c_u_DisplayClass31_0) == 0x18, "MissionUtils__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(MissionUtils__u_u_c_u_DisplayClass31_0, childSubMissionID) == 0x10, "MissionUtils__u_u_c_u_DisplayClass31_0.childSubMissionID offset mismatch");
static_assert(offsetof(MissionUtils__u_u_c_u_DisplayClass31_0, parentSubMissionID) == 0x14, "MissionUtils__u_u_c_u_DisplayClass31_0.parentSubMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
