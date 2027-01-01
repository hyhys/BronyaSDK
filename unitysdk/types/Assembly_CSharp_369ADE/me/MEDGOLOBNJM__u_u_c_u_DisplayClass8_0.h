#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MEDGOLOBNJM_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC8F0B30)
#define MEDGOLOBNJM_U_U_C_U_DISPLAYCLASS8_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xC8F0C80)

namespace offsets {
struct MEDGOLOBNJM__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74516u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_modifier = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8F0B30u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xC8F0C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEDGOLOBNJM__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 74516u;
#pragma pack(push, 1)
class MEDGOLOBNJM__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* modifier; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8F0B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDGOLOBNJM_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDGOLOBNJM_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC8F0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::RPG::GameCore::FixPoint m_Create_b_u_0(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDGOLOBNJM_U_U_C_U_DISPLAYCLASS8_0_CREATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDGOLOBNJM_U_U_C_U_DISPLAYCLASS8_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEDGOLOBNJM__u_u_c_u_DisplayClass8_0) == 0x18, "MEDGOLOBNJM__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(MEDGOLOBNJM__u_u_c_u_DisplayClass8_0, modifier) == 0x10, "MEDGOLOBNJM__u_u_c_u_DisplayClass8_0.modifier offset mismatch");
UNITYSDK_DIAG_POP
