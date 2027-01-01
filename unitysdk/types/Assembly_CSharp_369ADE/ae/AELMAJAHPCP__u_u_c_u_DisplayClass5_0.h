#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnBasedModifierEvent.h"

#define AELMAJAHPCP_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA8E6F0)
#define AELMAJAHPCP_U_U_C_U_DISPLAYCLASS5_0_COUNTMODIFIERCALLBACKEVENTSTACK_B_0_OFFSET UNITYSDK_OFFSET(0xDA8E7C0)

namespace offsets {
struct AELMAJAHPCP__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58528u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callBackEventType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA8E6F0u;
    static constexpr ::std::uintptr_t kRva_m_CountModifierCallBackEventStack_b_u_0 = 0xDA8E7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AELMAJAHPCP__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 58528u;
#pragma pack(push, 1)
class AELMAJAHPCP__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierEvent callBackEventType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA8E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELMAJAHPCP_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELMAJAHPCP_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CountModifierCallBackEventStack_b_u_0 = ::System::Boolean (*)(void*, ::LPNPMKNMMOK*, const ::MethodInfo*);
    struct Hook_m_CountModifierCallBackEventStack_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDA8E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CountModifierCallBackEventStack>b__0"; using Fn = Fn_m_CountModifierCallBackEventStack_b_u_0; };
    ::System::Boolean m_CountModifierCallBackEventStack_b_u_0(::LPNPMKNMMOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELMAJAHPCP_U_U_C_U_DISPLAYCLASS5_0_COUNTMODIFIERCALLBACKEVENTSTACK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPNPMKNMMOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELMAJAHPCP_U_U_C_U_DISPLAYCLASS5_0_COUNTMODIFIERCALLBACKEVENTSTACK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AELMAJAHPCP__u_u_c_u_DisplayClass5_0) == 0x18, "AELMAJAHPCP__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(AELMAJAHPCP__u_u_c_u_DisplayClass5_0, callBackEventType) == 0x10, "AELMAJAHPCP__u_u_c_u_DisplayClass5_0.callBackEventType offset mismatch");
UNITYSDK_DIAG_POP
