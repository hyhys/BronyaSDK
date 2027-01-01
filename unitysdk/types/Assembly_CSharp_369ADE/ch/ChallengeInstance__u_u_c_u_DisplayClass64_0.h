#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEINSTANCE_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC24BC0)
#define RPG_CLIENT_CHALLENGEINSTANCE_U_U_C_U_DISPLAYCLASS64_0_REFRESHCHALLENGETARGET_B_0_OFFSET UNITYSDK_OFFSET(0xDC256E0)

namespace RPG::Client {
namespace offsets {
struct ChallengeInstance__u_u_c_u_DisplayClass64_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65711u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curStageKillMonster = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC24BC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshChallengeTarget_b_u_0 = 0xDC256E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeInstance__u_u_c_u_DisplayClass64_0_TypeDefinitionIndex = 65711u;
#pragma pack(push, 1)
class ChallengeInstance__u_u_c_u_DisplayClass64_0 : public ::Il2CppObject {
public:
    ::IGLLJCAMGMO* curStageKillMonster; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC24BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshChallengeTarget_b_u_0 = ::System::Boolean (*)(void*, ::IGLLJCAMGMO*, const ::MethodInfo*);
    struct Hook_m_RefreshChallengeTarget_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDC256E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshChallengeTarget>b__0"; using Fn = Fn_m_RefreshChallengeTarget_b_u_0; };
    ::System::Boolean m_RefreshChallengeTarget_b_u_0(::IGLLJCAMGMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_U_U_C_U_DISPLAYCLASS64_0_REFRESHCHALLENGETARGET_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IGLLJCAMGMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_U_U_C_U_DISPLAYCLASS64_0_REFRESHCHALLENGETARGET_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeInstance__u_u_c_u_DisplayClass64_0) == 0x18, "ChallengeInstance__u_u_c_u_DisplayClass64_0 size mismatch");
static_assert(offsetof(ChallengeInstance__u_u_c_u_DisplayClass64_0, curStageKillMonster) == 0x10, "ChallengeInstance__u_u_c_u_DisplayClass64_0.curStageKillMonster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
