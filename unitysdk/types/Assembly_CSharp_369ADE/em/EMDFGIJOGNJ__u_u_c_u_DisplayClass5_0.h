#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMDFGIJOGNJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F41780)
#define EMDFGIJOGNJ_U_U_C_U_DISPLAYCLASS5_0_STARTINTERACTION_B_0_OFFSET UNITYSDK_OFFSET(0x16F41AD0)
#define EMDFGIJOGNJ_U_U_C_U_DISPLAYCLASS5_0_STARTINTERACTION_B_1_OFFSET UNITYSDK_OFFSET(0x16F41AF0)

namespace offsets {
struct EMDFGIJOGNJ__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78912u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_service = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F41780u;
    static constexpr ::std::uintptr_t kRva_m_StartInteraction_b_u_0 = 0x16F41AD0u;
    static constexpr ::std::uintptr_t kRva_m_StartInteraction_b_u_1 = 0x16F41AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMDFGIJOGNJ__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 78912u;
#pragma pack(push, 1)
class EMDFGIJOGNJ__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::FAKDJHMJOHF* service; // 0x10
    ::EMDFGIJOGNJ* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F41780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDFGIJOGNJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDFGIJOGNJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartInteraction_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_StartInteraction_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F41AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartInteraction>b__0"; using Fn = Fn_m_StartInteraction_b_u_0; };
    ::System::Void m_StartInteraction_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDFGIJOGNJ_U_U_C_U_DISPLAYCLASS5_0_STARTINTERACTION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDFGIJOGNJ_U_U_C_U_DISPLAYCLASS5_0_STARTINTERACTION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartInteraction_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartInteraction_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16F41AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartInteraction>b__1"; using Fn = Fn_m_StartInteraction_b_u_1; };
    ::System::Void m_StartInteraction_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDFGIJOGNJ_U_U_C_U_DISPLAYCLASS5_0_STARTINTERACTION_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDFGIJOGNJ_U_U_C_U_DISPLAYCLASS5_0_STARTINTERACTION_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMDFGIJOGNJ__u_u_c_u_DisplayClass5_0) == 0x20, "EMDFGIJOGNJ__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(EMDFGIJOGNJ__u_u_c_u_DisplayClass5_0, service) == 0x10, "EMDFGIJOGNJ__u_u_c_u_DisplayClass5_0.service offset mismatch");
static_assert(offsetof(EMDFGIJOGNJ__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x18, "EMDFGIJOGNJ__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
