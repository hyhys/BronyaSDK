#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0DC080)
#define PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS7_0_UNREGISTEREVENT_B_0_OFFSET UNITYSDK_OFFSET(0xD0DC8E0)

namespace offsets {
struct PAIKIFFPMNH__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82355u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handler = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0DC080u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEvent_b_u_0 = 0xD0DC8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAIKIFFPMNH__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 82355u;
#pragma pack(push, 1)
class PAIKIFFPMNH__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::OLLGLJCHNDI* handler; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0DC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterEvent_b_u_0 = ::System::Boolean (*)(void*, ::AJNIEDDIKOI*, const ::MethodInfo*);
    struct Hook_m_UnregisterEvent_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD0DC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnregisterEvent>b__0"; using Fn = Fn_m_UnregisterEvent_b_u_0; };
    ::System::Boolean m_UnregisterEvent_b_u_0(::AJNIEDDIKOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS7_0_UNREGISTEREVENT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AJNIEDDIKOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS7_0_UNREGISTEREVENT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAIKIFFPMNH__u_u_c_u_DisplayClass7_0) == 0x18, "PAIKIFFPMNH__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(PAIKIFFPMNH__u_u_c_u_DisplayClass7_0, handler) == 0x10, "PAIKIFFPMNH__u_u_c_u_DisplayClass7_0.handler offset mismatch");
UNITYSDK_DIAG_POP
