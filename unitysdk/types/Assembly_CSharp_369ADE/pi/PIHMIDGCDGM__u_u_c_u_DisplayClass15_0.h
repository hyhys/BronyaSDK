#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIHMIDGCDGM_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A8030)
#define PIHMIDGCDGM_U_U_C_U_DISPLAYCLASS15_0_ONSHOWSKILLENHANCE_B_0_OFFSET UNITYSDK_OFFSET(0xD3A8840)

namespace offsets {
struct PIHMIDGCDGM__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75183u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_param = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A8030u;
    static constexpr ::std::uintptr_t kRva_u_u_OnShowSkillEnhance_b_u_0 = 0xD3A8840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIHMIDGCDGM__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 75183u;
#pragma pack(push, 1)
class PIHMIDGCDGM__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::EnhanceSkillParam* param; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHMIDGCDGM_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHMIDGCDGM_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnShowSkillEnhance_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::EnhanceSkillParam*, const ::MethodInfo*);
    struct Hook_u_u_OnShowSkillEnhance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3A8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnShowSkillEnhance>b__0"; using Fn = Fn_u_u_OnShowSkillEnhance_b_u_0; };
    ::System::Boolean u_u_OnShowSkillEnhance_b_u_0(::RPG::Client::EnhanceSkillParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHMIDGCDGM_U_U_C_U_DISPLAYCLASS15_0_ONSHOWSKILLENHANCE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EnhanceSkillParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHMIDGCDGM_U_U_C_U_DISPLAYCLASS15_0_ONSHOWSKILLENHANCE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIHMIDGCDGM__u_u_c_u_DisplayClass15_0) == 0x18, "PIHMIDGCDGM__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(PIHMIDGCDGM__u_u_c_u_DisplayClass15_0, param) == 0x10, "PIHMIDGCDGM__u_u_c_u_DisplayClass15_0.param offset mismatch");
UNITYSDK_DIAG_POP
