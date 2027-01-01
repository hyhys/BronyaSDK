#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162F1BF0)
#define EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_0_FILTERMODIFIERTOINFECT_B_0_OFFSET UNITYSDK_OFFSET(0x162F1CD0)

namespace offsets {
struct EFKIODJNHHJ__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57416u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flags = 0x10u;
    static constexpr ::std::size_t kField_status = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F1BF0u;
    static constexpr ::std::uintptr_t kRva_m_FilterModifierToInfect_b_u_0 = 0x162F1CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFKIODJNHHJ__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 57416u;
#pragma pack(push, 1)
class EFKIODJNHHJ__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* flags; // 0x10
    ::Il2CppArray<::RPG::GameCore::EnumStatusType>* status; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FilterModifierToInfect_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_FilterModifierToInfect_b_u_0 { static constexpr ::std::uintptr_t rva = 0x162F1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FilterModifierToInfect>b__0"; using Fn = Fn_m_FilterModifierToInfect_b_u_0; };
    ::System::Boolean m_FilterModifierToInfect_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_0_FILTERMODIFIERTOINFECT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_U_U_C_U_DISPLAYCLASS3_0_FILTERMODIFIERTOINFECT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFKIODJNHHJ__u_u_c_u_DisplayClass3_0) == 0x20, "EFKIODJNHHJ__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(EFKIODJNHHJ__u_u_c_u_DisplayClass3_0, flags) == 0x10, "EFKIODJNHHJ__u_u_c_u_DisplayClass3_0.flags offset mismatch");
static_assert(offsetof(EFKIODJNHHJ__u_u_c_u_DisplayClass3_0, status) == 0x18, "EFKIODJNHHJ__u_u_c_u_DisplayClass3_0.status offset mismatch");
UNITYSDK_DIAG_POP
