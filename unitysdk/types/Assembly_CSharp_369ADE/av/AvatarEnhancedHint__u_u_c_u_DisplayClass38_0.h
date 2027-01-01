#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARENHANCEDHINT_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD923D10)
#define RPG_CLIENT_AVATARENHANCEDHINT_U_U_C_U_DISPLAYCLASS38_0_GETSKILLTREECHANGES_B_0_OFFSET UNITYSDK_OFFSET(0xD925100)

namespace RPG::Client {
namespace offsets {
struct AvatarEnhancedHint__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65081u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_afterPoint = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD923D10u;
    static constexpr ::std::uintptr_t kRva_m_GetSkillTreeChanges_b_u_0 = 0xD925100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEnhancedHint__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 65081u;
#pragma pack(push, 1)
class AvatarEnhancedHint__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarSkillTreeRow* afterPoint; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD923D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSkillTreeChanges_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*);
    struct Hook_m_GetSkillTreeChanges_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD925100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSkillTreeChanges>b__0"; using Fn = Fn_m_GetSkillTreeChanges_b_u_0; };
    ::System::Boolean m_GetSkillTreeChanges_b_u_0(::RPG::GameCore::AvatarSkillTreeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_U_U_C_U_DISPLAYCLASS38_0_GETSKILLTREECHANGES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_U_U_C_U_DISPLAYCLASS38_0_GETSKILLTREECHANGES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEnhancedHint__u_u_c_u_DisplayClass38_0) == 0x18, "AvatarEnhancedHint__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(AvatarEnhancedHint__u_u_c_u_DisplayClass38_0, afterPoint) == 0x10, "AvatarEnhancedHint__u_u_c_u_DisplayClass38_0.afterPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
