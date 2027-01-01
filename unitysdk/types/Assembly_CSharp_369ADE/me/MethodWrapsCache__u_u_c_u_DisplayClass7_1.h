#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_1_CTOR_OFFSET UNITYSDK_OFFSET(0x166824A0)
#define XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_1_GETCONSTRUCTORWRAP_B_1_OFFSET UNITYSDK_OFFSET(0x16684B20)

namespace XLua {
namespace offsets {
struct MethodWrapsCache__u_u_c_u_DisplayClass7_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52349u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_ctor = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x166824A0u;
    static constexpr ::std::uintptr_t kRva_m_GetConstructorWrap_b_u_1 = 0x16684B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodWrapsCache__u_u_c_u_DisplayClass7_1_TypeDefinitionIndex = 52349u;
#pragma pack(push, 1)
class MethodWrapsCache__u_u_c_u_DisplayClass7_1 : public ::Il2CppObject {
public:
    ::XLua::MethodWrapsCache__u_u_c_u_DisplayClass7_0* CS_u_8_u_locals1; // 0x10
    ::XLua::LuaDLL::lua_CSFunction* ctor; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x166824A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConstructorWrap_b_u_1 = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_m_GetConstructorWrap_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16684B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetConstructorWrap>b__1"; using Fn = Fn_m_GetConstructorWrap_b_u_1; };
    ::System::Int32 m_GetConstructorWrap_b_u_1(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_1_GETCONSTRUCTORWRAP_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_U_U_C_U_DISPLAYCLASS7_1_GETCONSTRUCTORWRAP_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodWrapsCache__u_u_c_u_DisplayClass7_1) == 0x20, "MethodWrapsCache__u_u_c_u_DisplayClass7_1 size mismatch");
static_assert(offsetof(MethodWrapsCache__u_u_c_u_DisplayClass7_1, CS_u_8_u_locals1) == 0x10, "MethodWrapsCache__u_u_c_u_DisplayClass7_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(MethodWrapsCache__u_u_c_u_DisplayClass7_1, ctor) == 0x18, "MethodWrapsCache__u_u_c_u_DisplayClass7_1.ctor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
