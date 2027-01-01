#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PIOGONCBKIF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BA6C0)
#define PIOGONCBKIF_U_U_C_U_DISPLAYCLASS5_0_SETUPVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xD3BA770)

namespace offsets {
struct PIOGONCBKIF__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74520u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_modifier = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BA6C0u;
    static constexpr ::std::uintptr_t kRva_m_SetupView_b_u_0 = 0xD3BA770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIOGONCBKIF__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 74520u;
#pragma pack(push, 1)
class PIOGONCBKIF__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* modifier; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOGONCBKIF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOGONCBKIF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView_b_u_0 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_m_SetupView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3BA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupView>b__0"; using Fn = Fn_m_SetupView_b_u_0; };
    ::RPG::GameCore::FixPoint m_SetupView_b_u_0(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOGONCBKIF_U_U_C_U_DISPLAYCLASS5_0_SETUPVIEW_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOGONCBKIF_U_U_C_U_DISPLAYCLASS5_0_SETUPVIEW_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIOGONCBKIF__u_u_c_u_DisplayClass5_0) == 0x18, "PIOGONCBKIF__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(PIOGONCBKIF__u_u_c_u_DisplayClass5_0, modifier) == 0x10, "PIOGONCBKIF__u_u_c_u_DisplayClass5_0.modifier offset mismatch");
UNITYSDK_DIAG_POP
