#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJLEDLIELON_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16D10E10)
#define AJLEDLIELON_U_U_C_U_DISPLAYCLASS6_0_UPDATEPROPERTYASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x16D11020)
#define AJLEDLIELON_U_U_C_U_DISPLAYCLASS6_0_UPDATEPROPERTYASYNC_B_1_OFFSET UNITYSDK_OFFSET(0x16D11120)

namespace offsets {
struct AJLEDLIELON__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51392u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D10E10u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePropertyAsync_b_u_0 = 0x16D11020u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePropertyAsync_b_u_1 = 0x16D11120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJLEDLIELON__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 51392u;
#pragma pack(push, 1)
class AJLEDLIELON__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::ODGPPIHLOFF* handle; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D10E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePropertyAsync_b_u_0 = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_m_UpdatePropertyAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16D11020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdatePropertyAsync>b__0"; using Fn = Fn_m_UpdatePropertyAsync_b_u_0; };
    ::System::Void m_UpdatePropertyAsync_b_u_0(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_U_U_C_U_DISPLAYCLASS6_0_UPDATEPROPERTYASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_U_U_C_U_DISPLAYCLASS6_0_UPDATEPROPERTYASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePropertyAsync_b_u_1 = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_m_UpdatePropertyAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16D11120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdatePropertyAsync>b__1"; using Fn = Fn_m_UpdatePropertyAsync_b_u_1; };
    ::System::Void m_UpdatePropertyAsync_b_u_1(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_U_U_C_U_DISPLAYCLASS6_0_UPDATEPROPERTYASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_U_U_C_U_DISPLAYCLASS6_0_UPDATEPROPERTYASYNC_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJLEDLIELON__u_u_c_u_DisplayClass6_0) == 0x18, "AJLEDLIELON__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(AJLEDLIELON__u_u_c_u_DisplayClass6_0, handle) == 0x10, "AJLEDLIELON__u_u_c_u_DisplayClass6_0.handle offset mismatch");
UNITYSDK_DIAG_POP
