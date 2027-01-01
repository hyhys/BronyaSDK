#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16CF87F0)
#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS7_0_GENENUMCASTFROM_B_0_OFFSET UNITYSDK_OFFSET(0x16D0D580)

namespace XLua {
namespace offsets {
struct Utils__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52408u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16CF87F0u;
    static constexpr ::std::uintptr_t kRva__genEnumCastFrom_b_u_0 = 0x16D0D580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 52408u;
#pragma pack(push, 1)
class Utils__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::Type* type; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16CF87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__genEnumCastFrom_b_u_0 = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__genEnumCastFrom_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16D0D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genEnumCastFrom>b__0"; using Fn = Fn__genEnumCastFrom_b_u_0; };
    ::System::Int32 _genEnumCastFrom_b_u_0(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS7_0_GENENUMCASTFROM_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS7_0_GENENUMCASTFROM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils__u_u_c_u_DisplayClass7_0) == 0x18, "Utils__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(Utils__u_u_c_u_DisplayClass7_0, type) == 0x10, "Utils__u_u_c_u_DisplayClass7_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
