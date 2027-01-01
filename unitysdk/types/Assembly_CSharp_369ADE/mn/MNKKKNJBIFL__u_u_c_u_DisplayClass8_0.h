#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNKKKNJBIFL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA660C0)
#define MNKKKNJBIFL_U_U_C_U_DISPLAYCLASS8_0_SETUPSKILL_B_0_OFFSET UNITYSDK_OFFSET(0xCA66A00)

namespace offsets {
struct MNKKKNJBIFL__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75162u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::size_t kField_skillData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA660C0u;
    static constexpr ::std::uintptr_t kRva_m_SetupSkill_b_u_0 = 0xCA66A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNKKKNJBIFL__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 75162u;
#pragma pack(push, 1)
class MNKKKNJBIFL__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::MNKKKNJBIFL* u_u_4_u_this; // 0x10
    ::RPG::GameCore::GameEntity* entity; // 0x18
    ::RPG::GameCore::SkillData* skillData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA660C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKKKNJBIFL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKKKNJBIFL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupSkill_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSkill_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA66A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupSkill>b__0"; using Fn = Fn_m_SetupSkill_b_u_0; };
    ::System::Void m_SetupSkill_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKKKNJBIFL_U_U_C_U_DISPLAYCLASS8_0_SETUPSKILL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKKKNJBIFL_U_U_C_U_DISPLAYCLASS8_0_SETUPSKILL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNKKKNJBIFL__u_u_c_u_DisplayClass8_0) == 0x28, "MNKKKNJBIFL__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(MNKKKNJBIFL__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "MNKKKNJBIFL__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MNKKKNJBIFL__u_u_c_u_DisplayClass8_0, entity) == 0x18, "MNKKKNJBIFL__u_u_c_u_DisplayClass8_0.entity offset mismatch");
static_assert(offsetof(MNKKKNJBIFL__u_u_c_u_DisplayClass8_0, skillData) == 0x20, "MNKKKNJBIFL__u_u_c_u_DisplayClass8_0.skillData offset mismatch");
UNITYSDK_DIAG_POP
