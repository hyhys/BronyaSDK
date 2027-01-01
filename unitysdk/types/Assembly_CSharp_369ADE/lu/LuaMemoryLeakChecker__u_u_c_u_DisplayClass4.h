#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1667DF80)
#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS4_0_GETSIZEREPORT_B_0_OFFSET UNITYSDK_OFFSET(0x1667F9C0)

namespace XLua {
namespace offsets {
struct LuaMemoryLeakChecker__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52192u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1667DF80u;
    static constexpr ::std::uintptr_t kRva__getSizeReport_b_u_0 = 0x1667F9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaMemoryLeakChecker__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 52192u;
#pragma pack(push, 1)
class LuaMemoryLeakChecker__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::XLua::LuaMemoryLeakChecker__Data* data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1667DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__getSizeReport_b_u_0 = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook__getSizeReport_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1667F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getSizeReport>b__0"; using Fn = Fn__getSizeReport_b_u_0; };
    ::System::Void _getSizeReport_b_u_0(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS4_0_GETSIZEREPORT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS4_0_GETSIZEREPORT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass4_0) == 0x18, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass4_0, data) == 0x10, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass4_0.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
