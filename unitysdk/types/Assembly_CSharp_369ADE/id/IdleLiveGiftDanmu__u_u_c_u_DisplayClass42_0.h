#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6B80A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_U_U_C_U_DISPLAYCLASS42_0_PLAYLIKEEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xD6B9B00)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGiftDanmu__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78751u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_likeEffect = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6B80A0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayLikeEffect_b_u_0 = 0xD6B9B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGiftDanmu__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 78751u;
#pragma pack(push, 1)
class IdleLiveGiftDanmu__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveGiftDanmu* u_u_4_u_this; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveLikeEffect* likeEffect; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6B80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayLikeEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayLikeEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6B9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayLikeEffect>b__0"; using Fn = Fn_u_u_PlayLikeEffect_b_u_0; };
    ::System::Void u_u_PlayLikeEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_U_U_C_U_DISPLAYCLASS42_0_PLAYLIKEEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_U_U_C_U_DISPLAYCLASS42_0_PLAYLIKEEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGiftDanmu__u_u_c_u_DisplayClass42_0) == 0x20, "IdleLiveGiftDanmu__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(IdleLiveGiftDanmu__u_u_c_u_DisplayClass42_0, u_u_4_u_this) == 0x10, "IdleLiveGiftDanmu__u_u_c_u_DisplayClass42_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu__u_u_c_u_DisplayClass42_0, likeEffect) == 0x18, "IdleLiveGiftDanmu__u_u_c_u_DisplayClass42_0.likeEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
