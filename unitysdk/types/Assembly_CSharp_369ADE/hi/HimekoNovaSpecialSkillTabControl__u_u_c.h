#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7069D0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE706A10)

namespace RPG::Client::HimekoNovaSpecialSkill {
namespace offsets {
struct HimekoNovaSpecialSkillTabControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85180u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2A600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7069D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE706A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HimekoNovaSpecialSkillTabControl__u_u_c_TypeDefinitionIndex = 85180u;
#pragma pack(push, 1)
class HimekoNovaSpecialSkillTabControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillTabControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillTabControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HimekoNovaSpecialSkillTabControl__u_u_c_TypeDefinitionIndex, 0x2A600u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7069D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE706A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HimekoNovaSpecialSkillTabControl__u_u_c) == 0x10, "HimekoNovaSpecialSkillTabControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::HimekoNovaSpecialSkill
