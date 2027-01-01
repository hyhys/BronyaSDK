#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS355_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB3A770)
#define RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS355_0_GETSUBMISSIONDATAWITHPROMISE_B_0_OFFSET UNITYSDK_OFFSET(0xEB4B080)

namespace RPG::Client {
namespace offsets {
struct MissionModule__u_u_c_u_DisplayClass355_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69285u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::size_t kField_subMissionID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB3A770u;
    static constexpr ::std::uintptr_t kRva_m_GetSubMissionDataWithPromise_b_u_0 = 0xEB4B080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__u_u_c_u_DisplayClass355_0_TypeDefinitionIndex = 69285u;
#pragma pack(push, 1)
class MissionModule__u_u_c_u_DisplayClass355_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MissionModule* u_u_4_u_this; // 0x10
    ::Il2CppObject* promise; // 0x18
    ::System::UInt32 subMissionID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB3A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS355_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS355_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSubMissionDataWithPromise_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSubMissionDataWithPromise_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB4B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSubMissionDataWithPromise>b__0"; using Fn = Fn_m_GetSubMissionDataWithPromise_b_u_0; };
    ::System::Void m_GetSubMissionDataWithPromise_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS355_0_GETSUBMISSIONDATAWITHPROMISE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_U_U_C_U_DISPLAYCLASS355_0_GETSUBMISSIONDATAWITHPROMISE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__u_u_c_u_DisplayClass355_0) == 0x28, "MissionModule__u_u_c_u_DisplayClass355_0 size mismatch");
static_assert(offsetof(MissionModule__u_u_c_u_DisplayClass355_0, u_u_4_u_this) == 0x10, "MissionModule__u_u_c_u_DisplayClass355_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MissionModule__u_u_c_u_DisplayClass355_0, promise) == 0x18, "MissionModule__u_u_c_u_DisplayClass355_0.promise offset mismatch");
static_assert(offsetof(MissionModule__u_u_c_u_DisplayClass355_0, subMissionID) == 0x20, "MissionModule__u_u_c_u_DisplayClass355_0.subMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
