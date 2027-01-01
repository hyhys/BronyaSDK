#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceAbilityName.h"

#define DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59D7D0)
#define DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS5_0_GETCAKERACECORECYCLEABILITY_B_0_OFFSET UNITYSDK_OFFSET(0x1E5A00F0)

namespace offsets {
struct DBBPHCIBIBI__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38874u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entityRuntimeID = 0x10u;
    static constexpr ::std::size_t kField_abilityType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E59D7D0u;
    static constexpr ::std::uintptr_t kRva_m_GetCakeRaceCoreCycleAbility_b_u_0 = 0x1E5A00F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBBPHCIBIBI__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 38874u;
#pragma pack(push, 1)
class DBBPHCIBIBI__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Int32 entityRuntimeID; // 0x10
    ::RPG::GameCore::CakeRaceAbilityName abilityType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E59D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCakeRaceCoreCycleAbility_b_u_0 = ::System::Boolean (*)(void*, ::KIGLHBEPNOG*, const ::MethodInfo*);
    struct Hook_m_GetCakeRaceCoreCycleAbility_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E5A00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCakeRaceCoreCycleAbility>b__0"; using Fn = Fn_m_GetCakeRaceCoreCycleAbility_b_u_0; };
    ::System::Boolean m_GetCakeRaceCoreCycleAbility_b_u_0(::KIGLHBEPNOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS5_0_GETCAKERACECORECYCLEABILITY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KIGLHBEPNOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS5_0_GETCAKERACECORECYCLEABILITY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBBPHCIBIBI__u_u_c_u_DisplayClass5_0) == 0x18, "DBBPHCIBIBI__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(DBBPHCIBIBI__u_u_c_u_DisplayClass5_0, entityRuntimeID) == 0x10, "DBBPHCIBIBI__u_u_c_u_DisplayClass5_0.entityRuntimeID offset mismatch");
static_assert(offsetof(DBBPHCIBIBI__u_u_c_u_DisplayClass5_0, abilityType) == 0x14, "DBBPHCIBIBI__u_u_c_u_DisplayClass5_0.abilityType offset mismatch");
UNITYSDK_DIAG_POP
