#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC139CA0)
#define JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS0_0_BIND_B_0_OFFSET UNITYSDK_OFFSET(0xC13A4E0)

namespace offsets {
struct JKMPIOCHLNN__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76369u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_button = 0x10u;
    static constexpr ::std::size_t kField_cbp = 0x18u;
    static constexpr ::std::size_t kField_cb = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC139CA0u;
    static constexpr ::std::uintptr_t kRva_m_Bind_b_u_0 = 0xC13A4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKMPIOCHLNN__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 76369u;
#pragma pack(push, 1)
class JKMPIOCHLNN__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Button* button; // 0x10
    ::Il2CppObject* cbp; // 0x18
    ::Il2CppObject* cb; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC139CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Bind_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Bind_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC13A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Bind>b__0"; using Fn = Fn_m_Bind_b_u_0; };
    ::System::Void m_Bind_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS0_0_BIND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS0_0_BIND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKMPIOCHLNN__u_u_c_u_DisplayClass0_0) == 0x28, "JKMPIOCHLNN__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(JKMPIOCHLNN__u_u_c_u_DisplayClass0_0, button) == 0x10, "JKMPIOCHLNN__u_u_c_u_DisplayClass0_0.button offset mismatch");
static_assert(offsetof(JKMPIOCHLNN__u_u_c_u_DisplayClass0_0, cbp) == 0x18, "JKMPIOCHLNN__u_u_c_u_DisplayClass0_0.cbp offset mismatch");
static_assert(offsetof(JKMPIOCHLNN__u_u_c_u_DisplayClass0_0, cb) == 0x20, "JKMPIOCHLNN__u_u_c_u_DisplayClass0_0.cb offset mismatch");
UNITYSDK_DIAG_POP
