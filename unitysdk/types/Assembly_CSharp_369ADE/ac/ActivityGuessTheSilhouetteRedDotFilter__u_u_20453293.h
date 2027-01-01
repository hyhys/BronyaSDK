#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD623A40)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS6_0_UPDATECANTAKEREWARDREDDOT_B_0_OFFSET UNITYSDK_OFFSET(0xD624940)

namespace RPG::Client {
namespace offsets {
struct ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69961u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_module_ = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD623A40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCanTakeRewardRedDot_b_u_0 = 0xD624940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 69961u;
#pragma pack(push, 1)
class ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityGuessTheSilhouetteModule* module_; // 0x10
    ::RPG::Client::ActivityGuessTheSilhouetteRedDotFilter* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD623A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCanTakeRewardRedDot_b_u_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_UpdateCanTakeRewardRedDot_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD624940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateCanTakeRewardRedDot>b__0"; using Fn = Fn_m_UpdateCanTakeRewardRedDot_b_u_0; };
    ::System::Void m_UpdateCanTakeRewardRedDot_b_u_0(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS6_0_UPDATECANTAKEREWARDREDDOT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS6_0_UPDATECANTAKEREWARDREDDOT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass6_0) == 0x20, "ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass6_0, module_) == 0x10, "ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass6_0.module_ offset mismatch");
static_assert(offsetof(ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
