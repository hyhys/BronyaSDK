#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierDispelFilterType.h"

#define EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET UNITYSDK_OFFSET(0x162F1C00)
#define EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_1_FILTERMODIFIERTOINFECT_B_3_OFFSET UNITYSDK_OFFSET(0x162F1D40)

namespace offsets {
struct EFKIODJNHHJ__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57417u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_dispelFilterType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F1C00u;
    static constexpr ::std::uintptr_t kRva_m_FilterModifierToInfect_b_u_3 = 0x162F1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFKIODJNHHJ__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 57417u;
#pragma pack(push, 1)
class EFKIODJNHHJ__u_u_c_u_DisplayClass3_1 : public ::Il2CppObject {
public:
    ::EFKIODJNHHJ__u_u_c_u_DisplayClass3_0* CS_u_8_u_locals1; // 0x10
    ::RPG::GameCore::ModifierDispelFilterType dispelFilterType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FilterModifierToInfect_b_u_3 = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_FilterModifierToInfect_b_u_3 { static constexpr ::std::uintptr_t rva = 0x162F1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FilterModifierToInfect>b__3"; using Fn = Fn_m_FilterModifierToInfect_b_u_3; };
    ::System::Boolean m_FilterModifierToInfect_b_u_3(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_1_FILTERMODIFIERTOINFECT_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_1_FILTERMODIFIERTOINFECT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFKIODJNHHJ__u_u_c_u_DisplayClass3_1) == 0x20, "EFKIODJNHHJ__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(EFKIODJNHHJ__u_u_c_u_DisplayClass3_1, CS_u_8_u_locals1) == 0x10, "EFKIODJNHHJ__u_u_c_u_DisplayClass3_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(EFKIODJNHHJ__u_u_c_u_DisplayClass3_1, dispelFilterType) == 0x18, "EFKIODJNHHJ__u_u_c_u_DisplayClass3_1.dispelFilterType offset mismatch");
UNITYSDK_DIAG_POP
