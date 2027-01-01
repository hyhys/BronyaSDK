#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFNHPAKOANE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17A26810)
#define IFNHPAKOANE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17A26840)
#define IFNHPAKOANE_U_U_C_CREATEPHASES_B_0_0_OFFSET UNITYSDK_OFFSET(0x17A26850)
#define IFNHPAKOANE_U_U_C_CREATEPHASESKILLS_B_1_0_OFFSET UNITYSDK_OFFSET(0x17A26880)

namespace offsets {
struct IFNHPAKOANE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69764u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x28260u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x28268u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x28270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17A26810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A26840u;
    static constexpr ::std::uintptr_t kRva_m_CreatePhases_b_u_0_0 = 0x17A26850u;
    static constexpr ::std::uintptr_t kRva_m_CreatePhaseSkills_b_u_1_0 = 0x17A26880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFNHPAKOANE__u_u_c_TypeDefinitionIndex = 69764u;
#pragma pack(push, 1)
class IFNHPAKOANE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFNHPAKOANE__u_u_c_TypeDefinitionIndex, 0x28260u));
    }
    [[nodiscard]] static ::IFNHPAKOANE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IFNHPAKOANE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IFNHPAKOANE__u_u_c_TypeDefinitionIndex, 0x28268u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFNHPAKOANE__u_u_c_TypeDefinitionIndex, 0x28270u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17A26810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNHPAKOANE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNHPAKOANE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A26840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNHPAKOANE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNHPAKOANE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreatePhases_b_u_0_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesSkillPhase*, ::RPG::Client::PlanetFesSkillPhase*, const ::MethodInfo*);
    struct Hook_m_CreatePhases_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x17A26850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreatePhases>b__0_0"; using Fn = Fn_m_CreatePhases_b_u_0_0; };
    ::System::Int32 m_CreatePhases_b_u_0_0(::RPG::Client::PlanetFesSkillPhase* a1, ::RPG::Client::PlanetFesSkillPhase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNHPAKOANE_U_U_C_CREATEPHASES_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesSkillPhase*, ::RPG::Client::PlanetFesSkillPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNHPAKOANE_U_U_C_CREATEPHASES_B_0_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreatePhaseSkills_b_u_1_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesSkill*, ::RPG::Client::PlanetFesSkill*, const ::MethodInfo*);
    struct Hook_m_CreatePhaseSkills_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x17A26880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreatePhaseSkills>b__1_0"; using Fn = Fn_m_CreatePhaseSkills_b_u_1_0; };
    ::System::Int32 m_CreatePhaseSkills_b_u_1_0(::RPG::Client::PlanetFesSkill* a1, ::RPG::Client::PlanetFesSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNHPAKOANE_U_U_C_CREATEPHASESKILLS_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesSkill*, ::RPG::Client::PlanetFesSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNHPAKOANE_U_U_C_CREATEPHASESKILLS_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFNHPAKOANE__u_u_c) == 0x10, "IFNHPAKOANE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
