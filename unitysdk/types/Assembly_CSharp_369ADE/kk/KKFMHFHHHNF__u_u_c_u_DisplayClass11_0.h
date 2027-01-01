#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KKFMHFHHHNF_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4035C0)
#define KKFMHFHHHNF_U_U_C_U_DISPLAYCLASS11_0_ONSKILLHITPHASEBEGINASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xC4035D0)

namespace offsets {
struct KKFMHFHHHNF__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86213u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField_casterSide = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4035C0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnSkillHitPhaseBeginAsync_b_u_0 = 0xC4035D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKFMHFHHHNF__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 86213u;
#pragma pack(push, 1)
class KKFMHFHHHNF__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::KKFMHFHHHNF* u_u_4_u_this; // 0x10
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterSide; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4035C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKFMHFHHHNF_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKFMHFHHHNF_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnSkillHitPhaseBeginAsync_b_u_0 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnSkillHitPhaseBeginAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4035D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnSkillHitPhaseBeginAsync>b__0"; using Fn = Fn_u_u_OnSkillHitPhaseBeginAsync_b_u_0; };
    ::Cysharp::Threading::Tasks::UniTask u_u_OnSkillHitPhaseBeginAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKFMHFHHHNF_U_U_C_U_DISPLAYCLASS11_0_ONSKILLHITPHASEBEGINASYNC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKFMHFHHHNF_U_U_C_U_DISPLAYCLASS11_0_ONSKILLHITPHASEBEGINASYNC_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKFMHFHHHNF__u_u_c_u_DisplayClass11_0) == 0x28, "KKFMHFHHHNF__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(KKFMHFHHHNF__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "KKFMHFHHHNF__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KKFMHFHHHNF__u_u_c_u_DisplayClass11_0, cancellationToken) == 0x18, "KKFMHFHHHNF__u_u_c_u_DisplayClass11_0.cancellationToken offset mismatch");
static_assert(offsetof(KKFMHFHHHNF__u_u_c_u_DisplayClass11_0, casterSide) == 0x20, "KKFMHFHHHNF__u_u_c_u_DisplayClass11_0.casterSide offset mismatch");
UNITYSDK_DIAG_POP
