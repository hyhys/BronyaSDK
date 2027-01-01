#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16D05AF0)
#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS28_0_REGISTERREFLECTIONFUNC_B_0_OFFSET UNITYSDK_OFFSET(0x16D0A750)

namespace XLua {
namespace offsets {
struct Utils__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52402u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D05AF0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterReflectionFunc_b_u_0 = 0x16D0A750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 52402u;
#pragma pack(push, 1)
class Utils__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D05AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterReflectionFunc_b_u_0 = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_m_RegisterReflectionFunc_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16D0A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterReflectionFunc>b__0"; using Fn = Fn_m_RegisterReflectionFunc_b_u_0; };
    ::System::Int32 m_RegisterReflectionFunc_b_u_0(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS28_0_REGISTERREFLECTIONFUNC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS28_0_REGISTERREFLECTIONFUNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils__u_u_c_u_DisplayClass28_0) == 0x18, "Utils__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(Utils__u_u_c_u_DisplayClass28_0, name) == 0x10, "Utils__u_u_c_u_DisplayClass28_0.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
