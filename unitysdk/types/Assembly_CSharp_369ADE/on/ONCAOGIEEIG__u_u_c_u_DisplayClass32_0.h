#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD04DFE0)
#define ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS32_0_APPLYLAYER_B_0_OFFSET UNITYSDK_OFFSET(0xD0505A0)

namespace offsets {
struct ONCAOGIEEIG__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x10u;
    static constexpr ::std::size_t kField_finishCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD04DFE0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyLayer_b_u_0 = 0xD0505A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONCAOGIEEIG__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 51376u;
#pragma pack(push, 1)
class ONCAOGIEEIG__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::ODGPPIHLOFF* handle; // 0x10
    ::System::Action* finishCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD04DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyLayer_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ApplyLayer_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD0505A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyLayer>b__0"; using Fn = Fn_m_ApplyLayer_b_u_0; };
    ::System::Void m_ApplyLayer_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS32_0_APPLYLAYER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS32_0_APPLYLAYER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONCAOGIEEIG__u_u_c_u_DisplayClass32_0) == 0x20, "ONCAOGIEEIG__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass32_0, handle) == 0x10, "ONCAOGIEEIG__u_u_c_u_DisplayClass32_0.handle offset mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass32_0, finishCallback) == 0x18, "ONCAOGIEEIG__u_u_c_u_DisplayClass32_0.finishCallback offset mismatch");
UNITYSDK_DIAG_POP
