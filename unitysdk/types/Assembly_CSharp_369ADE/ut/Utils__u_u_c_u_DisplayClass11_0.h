#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16CFA550)
#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS11_0_GETINTEGERUSERDATAPROPERTY_B_0_OFFSET UNITYSDK_OFFSET(0x16D0A3A0)

namespace XLua {
namespace offsets {
struct Utils__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52398u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_getter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16CFA550u;
    static constexpr ::std::uintptr_t kRva_m_GetIntegerUserDataProperty_b_u_0 = 0x16D0A3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 52398u;
#pragma pack(push, 1)
class Utils__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::Reflection::MethodInfo_* getter; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16CFA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetIntegerUserDataProperty_b_u_0 = ::System::Boolean (*)(void*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_m_GetIntegerUserDataProperty_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16D0A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetIntegerUserDataProperty>b__0"; using Fn = Fn_m_GetIntegerUserDataProperty_b_u_0; };
    ::System::Boolean m_GetIntegerUserDataProperty_b_u_0(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS11_0_GETINTEGERUSERDATAPROPERTY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS11_0_GETINTEGERUSERDATAPROPERTY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils__u_u_c_u_DisplayClass11_0) == 0x18, "Utils__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(Utils__u_u_c_u_DisplayClass11_0, getter) == 0x10, "Utils__u_u_c_u_DisplayClass11_0.getter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
