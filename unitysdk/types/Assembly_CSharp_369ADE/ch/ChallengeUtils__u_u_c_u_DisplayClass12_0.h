#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEUTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC5DC70)
#define RPG_CLIENT_CHALLENGEUTILS_U_U_C_U_DISPLAYCLASS12_0_GETMONSTERBATCHES_B_0_OFFSET UNITYSDK_OFFSET(0xDC5DC80)

namespace RPG::Client {
namespace offsets {
struct ChallengeUtils__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65759u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shouldHideMonsterIDs = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC5DC70u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterBatches_b_u_0 = 0xDC5DC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeUtils__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 65759u;
#pragma pack(push, 1)
class ChallengeUtils__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* shouldHideMonsterIDs; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC5DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMonsterBatches_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_GetMonsterBatches_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDC5DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterBatches>b__0"; using Fn = Fn_m_GetMonsterBatches_b_u_0; };
    ::System::Boolean m_GetMonsterBatches_b_u_0(::RPG::Client::MonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_U_U_C_U_DISPLAYCLASS12_0_GETMONSTERBATCHES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_U_U_C_U_DISPLAYCLASS12_0_GETMONSTERBATCHES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeUtils__u_u_c_u_DisplayClass12_0) == 0x20, "ChallengeUtils__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(ChallengeUtils__u_u_c_u_DisplayClass12_0, shouldHideMonsterIDs) == 0x10, "ChallengeUtils__u_u_c_u_DisplayClass12_0.shouldHideMonsterIDs offset mismatch");
static_assert(offsetof(ChallengeUtils__u_u_c_u_DisplayClass12_0, u_u_9_u_0) == 0x18, "ChallengeUtils__u_u_c_u_DisplayClass12_0.u_u_9_u_0 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
