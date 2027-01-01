#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6F9CD0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_U_DISPLAYCLASS23_0_GETAVATARPROMOTIONDATABYSTAR_B_0_OFFSET UNITYSDK_OFFSET(0xD704BC0)

namespace RPG::Client {
namespace offsets {
struct ActivityIdleLiveModule__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64115u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_star = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6F9CD0u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarPromotionDataByStar_b_u_0 = 0xD704BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityIdleLiveModule__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 64115u;
#pragma pack(push, 1)
class ActivityIdleLiveModule__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::System::UInt32 star; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6F9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAvatarPromotionDataByStar_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*, const ::MethodInfo*);
    struct Hook_m_GetAvatarPromotionDataByStar_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD704BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAvatarPromotionDataByStar>b__0"; using Fn = Fn_m_GetAvatarPromotionDataByStar_b_u_0; };
    ::System::Boolean m_GetAvatarPromotionDataByStar_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_U_DISPLAYCLASS23_0_GETAVATARPROMOTIONDATABYSTAR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_U_DISPLAYCLASS23_0_GETAVATARPROMOTIONDATABYSTAR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityIdleLiveModule__u_u_c_u_DisplayClass23_0) == 0x18, "ActivityIdleLiveModule__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(ActivityIdleLiveModule__u_u_c_u_DisplayClass23_0, star) == 0x10, "ActivityIdleLiveModule__u_u_c_u_DisplayClass23_0.star offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
