#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16CF8010)
#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS4_0_GENFIELDSETTER_B_0_OFFSET UNITYSDK_OFFSET(0x16D0AE70)
#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS4_0_GENFIELDSETTER_B_1_OFFSET UNITYSDK_OFFSET(0x16D0B510)

namespace XLua {
namespace offsets {
struct Utils__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52405u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_field = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16CF8010u;
    static constexpr ::std::uintptr_t kRva__genFieldSetter_b_u_0 = 0x16D0AE70u;
    static constexpr ::std::uintptr_t kRva__genFieldSetter_b_u_1 = 0x16D0B510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 52405u;
#pragma pack(push, 1)
class Utils__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Type* type; // 0x10
    ::System::Reflection::FieldInfo* field; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16CF8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__genFieldSetter_b_u_0 = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__genFieldSetter_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16D0AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genFieldSetter>b__0"; using Fn = Fn__genFieldSetter_b_u_0; };
    ::System::Int32 _genFieldSetter_b_u_0(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS4_0_GENFIELDSETTER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS4_0_GENFIELDSETTER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__genFieldSetter_b_u_1 = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__genFieldSetter_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16D0B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genFieldSetter>b__1"; using Fn = Fn__genFieldSetter_b_u_1; };
    ::System::Int32 _genFieldSetter_b_u_1(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS4_0_GENFIELDSETTER_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS4_0_GENFIELDSETTER_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils__u_u_c_u_DisplayClass4_0) == 0x20, "Utils__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(Utils__u_u_c_u_DisplayClass4_0, type) == 0x10, "Utils__u_u_c_u_DisplayClass4_0.type offset mismatch");
static_assert(offsetof(Utils__u_u_c_u_DisplayClass4_0, field) == 0x18, "Utils__u_u_c_u_DisplayClass4_0.field offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
