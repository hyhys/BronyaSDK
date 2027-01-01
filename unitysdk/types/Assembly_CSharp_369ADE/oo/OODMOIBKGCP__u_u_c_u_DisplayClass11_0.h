#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OODMOIBKGCP_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0781C0)
#define OODMOIBKGCP_U_U_C_U_DISPLAYCLASS11_0_CREATEBOARD_B_0_OFFSET UNITYSDK_OFFSET(0xD07CC80)

namespace offsets {
struct OODMOIBKGCP__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80233u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onBoardLoad = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0781C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateBoard_b_u_0 = 0xD07CC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OODMOIBKGCP__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 80233u;
#pragma pack(push, 1)
class OODMOIBKGCP__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::Action* onBoardLoad; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0781C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateBoard_b_u_0 = ::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_CreateBoard_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD07CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateBoard>b__0"; using Fn = Fn_m_CreateBoard_b_u_0; };
    ::System::Void m_CreateBoard_b_u_0(::OODMOIBKGCP* a1, ::OCPOIDCNJDA* a2, ::UnityEngine::Transform* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_U_DISPLAYCLASS11_0_CREATEBOARD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_U_DISPLAYCLASS11_0_CREATEBOARD_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OODMOIBKGCP__u_u_c_u_DisplayClass11_0) == 0x18, "OODMOIBKGCP__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(OODMOIBKGCP__u_u_c_u_DisplayClass11_0, onBoardLoad) == 0x10, "OODMOIBKGCP__u_u_c_u_DisplayClass11_0.onBoardLoad offset mismatch");
UNITYSDK_DIAG_POP
