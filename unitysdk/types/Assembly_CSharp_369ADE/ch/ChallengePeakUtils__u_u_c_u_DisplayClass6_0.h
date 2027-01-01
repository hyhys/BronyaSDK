#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKUTILS_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC57780)
#define RPG_CLIENT_CHALLENGEPEAKUTILS_U_U_C_U_DISPLAYCLASS6_0_TRANSFERTOLAUNCHER_B_0_OFFSET UNITYSDK_OFFSET(0xDC57E60)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakUtils__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65821u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_afterTeleportCallback = 0x10u;
    static constexpr ::std::size_t kField_preTeleportCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC57780u;
    static constexpr ::std::uintptr_t kRva_m_TransferToLauncher_b_u_0 = 0xDC57E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakUtils__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 65821u;
#pragma pack(push, 1)
class ChallengePeakUtils__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::Action* afterTeleportCallback; // 0x10
    ::System::Action* preTeleportCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC57780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToLauncher_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToLauncher_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDC57E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToLauncher>b__0"; using Fn = Fn_m_TransferToLauncher_b_u_0; };
    ::System::Void m_TransferToLauncher_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKUTILS_U_U_C_U_DISPLAYCLASS6_0_TRANSFERTOLAUNCHER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKUTILS_U_U_C_U_DISPLAYCLASS6_0_TRANSFERTOLAUNCHER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakUtils__u_u_c_u_DisplayClass6_0) == 0x20, "ChallengePeakUtils__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(ChallengePeakUtils__u_u_c_u_DisplayClass6_0, afterTeleportCallback) == 0x10, "ChallengePeakUtils__u_u_c_u_DisplayClass6_0.afterTeleportCallback offset mismatch");
static_assert(offsetof(ChallengePeakUtils__u_u_c_u_DisplayClass6_0, preTeleportCallback) == 0x18, "ChallengePeakUtils__u_u_c_u_DisplayClass6_0.preTeleportCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
