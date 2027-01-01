#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDEDACIDEMA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17419BB0)
#define GDEDACIDEMA_U_U_C_U_DISPLAYCLASS6_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1741A170)

namespace offsets {
struct GDEDACIDEMA__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60474u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_controllerName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17419BB0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0x1741A170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDEDACIDEMA__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 60474u;
#pragma pack(push, 1)
class GDEDACIDEMA__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::String* controllerName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17419BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1741A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_U_U_C_U_DISPLAYCLASS6_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_U_U_C_U_DISPLAYCLASS6_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDEDACIDEMA__u_u_c_u_DisplayClass6_0) == 0x18, "GDEDACIDEMA__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(GDEDACIDEMA__u_u_c_u_DisplayClass6_0, controllerName) == 0x10, "GDEDACIDEMA__u_u_c_u_DisplayClass6_0.controllerName offset mismatch");
UNITYSDK_DIAG_POP
