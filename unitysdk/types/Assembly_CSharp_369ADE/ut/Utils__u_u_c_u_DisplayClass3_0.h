#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16CF7F10)
#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS3_0_GENFIELDGETTER_B_0_OFFSET UNITYSDK_OFFSET(0x16D0A820)
#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS3_0_GENFIELDGETTER_B_1_OFFSET UNITYSDK_OFFSET(0x16D0A910)

namespace XLua {
namespace offsets {
struct Utils__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52404u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_field = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16CF7F10u;
    static constexpr ::std::uintptr_t kRva__genFieldGetter_b_u_0 = 0x16D0A820u;
    static constexpr ::std::uintptr_t kRva__genFieldGetter_b_u_1 = 0x16D0A910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 52404u;
#pragma pack(push, 1)
class Utils__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::Type* type; // 0x10
    ::System::Reflection::FieldInfo* field; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16CF7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__genFieldGetter_b_u_0 = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__genFieldGetter_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16D0A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genFieldGetter>b__0"; using Fn = Fn__genFieldGetter_b_u_0; };
    ::System::Int32 _genFieldGetter_b_u_0(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS3_0_GENFIELDGETTER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS3_0_GENFIELDGETTER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__genFieldGetter_b_u_1 = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__genFieldGetter_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16D0A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genFieldGetter>b__1"; using Fn = Fn__genFieldGetter_b_u_1; };
    ::System::Int32 _genFieldGetter_b_u_1(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS3_0_GENFIELDGETTER_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS3_0_GENFIELDGETTER_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils__u_u_c_u_DisplayClass3_0) == 0x20, "Utils__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(Utils__u_u_c_u_DisplayClass3_0, type) == 0x10, "Utils__u_u_c_u_DisplayClass3_0.type offset mismatch");
static_assert(offsetof(Utils__u_u_c_u_DisplayClass3_0, field) == 0x18, "Utils__u_u_c_u_DisplayClass3_0.field offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
