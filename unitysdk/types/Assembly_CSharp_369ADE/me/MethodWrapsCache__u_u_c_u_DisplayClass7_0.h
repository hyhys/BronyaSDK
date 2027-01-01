#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16682490)
#define XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_0_GETCONSTRUCTORWRAP_B_0_OFFSET UNITYSDK_OFFSET(0x16684AD0)

namespace XLua {
namespace offsets {
struct MethodWrapsCache__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52348u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16682490u;
    static constexpr ::std::uintptr_t kRva_m_GetConstructorWrap_b_u_0 = 0x16684AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodWrapsCache__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 52348u;
#pragma pack(push, 1)
class MethodWrapsCache__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::XLua::MethodWrapsCache* u_u_4_u_this; // 0x10
    ::System::Type* type; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16682490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConstructorWrap_b_u_0 = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_m_GetConstructorWrap_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16684AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetConstructorWrap>b__0"; using Fn = Fn_m_GetConstructorWrap_b_u_0; };
    ::System::Int32 m_GetConstructorWrap_b_u_0(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_0_GETCONSTRUCTORWRAP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_0_GETCONSTRUCTORWRAP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodWrapsCache__u_u_c_u_DisplayClass7_0) == 0x20, "MethodWrapsCache__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(MethodWrapsCache__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "MethodWrapsCache__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MethodWrapsCache__u_u_c_u_DisplayClass7_0, type) == 0x18, "MethodWrapsCache__u_u_c_u_DisplayClass7_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
