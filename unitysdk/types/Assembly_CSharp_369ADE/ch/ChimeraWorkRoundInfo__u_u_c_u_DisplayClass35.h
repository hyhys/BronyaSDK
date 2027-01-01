#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0ADB0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS35_0_TRYGETCURRENTROUNDOPTIONMAINMISSIONDATA_B_0_OFFSET UNITYSDK_OFFSET(0xDE0BB60)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkRoundInfo__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66131u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0ADB0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetCurrentRoundOptionMainMissionData_b_u_0 = 0xDE0BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkRoundInfo__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 66131u;
#pragma pack(push, 1)
class ChimeraWorkRoundInfo__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetCurrentRoundOptionMainMissionData_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_TryGetCurrentRoundOptionMainMissionData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE0BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetCurrentRoundOptionMainMissionData>b__0"; using Fn = Fn_m_TryGetCurrentRoundOptionMainMissionData_b_u_0; };
    ::System::Void m_TryGetCurrentRoundOptionMainMissionData_b_u_0(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS35_0_TRYGETCURRENTROUNDOPTIONMAINMISSIONDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS35_0_TRYGETCURRENTROUNDOPTIONMAINMISSIONDATA_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkRoundInfo__u_u_c_u_DisplayClass35_0) == 0x18, "ChimeraWorkRoundInfo__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo__u_u_c_u_DisplayClass35_0, promise) == 0x10, "ChimeraWorkRoundInfo__u_u_c_u_DisplayClass35_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
