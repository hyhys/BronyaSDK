#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEMODULE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD799EE0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEMODULE_U_U_C_U_DISPLAYCLASS15_0_OPENRESULTPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xD79ABC0)

namespace RPG::Client {
namespace offsets {
struct ActivityStrongChallengeModule__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64503u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gamePhase = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD799EE0u;
    static constexpr ::std::uintptr_t kRva_u_u_OpenResultPage_b_u_0 = 0xD79ABC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStrongChallengeModule__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 64503u;
#pragma pack(push, 1)
class ActivityStrongChallengeModule__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BattleGamePhase* gamePhase; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD799EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEMODULE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEMODULE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OpenResultPage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OpenResultPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD79ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OpenResultPage>b__0"; using Fn = Fn_u_u_OpenResultPage_b_u_0; };
    ::System::Void u_u_OpenResultPage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEMODULE_U_U_C_U_DISPLAYCLASS15_0_OPENRESULTPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEMODULE_U_U_C_U_DISPLAYCLASS15_0_OPENRESULTPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStrongChallengeModule__u_u_c_u_DisplayClass15_0) == 0x18, "ActivityStrongChallengeModule__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(ActivityStrongChallengeModule__u_u_c_u_DisplayClass15_0, gamePhase) == 0x10, "ActivityStrongChallengeModule__u_u_c_u_DisplayClass15_0.gamePhase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
