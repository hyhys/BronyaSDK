#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaMemoryLeakChecker__RefInfo.h"

#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1667F900)
#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_1_MEMORYLEAKREPORT_B_6_OFFSET UNITYSDK_OFFSET(0x1667F910)

namespace XLua {
namespace offsets {
struct LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52191u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_info = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1667F900u;
    static constexpr ::std::uintptr_t kRva_m_MemoryLeakReport_b_u_6 = 0x1667F910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_1_TypeDefinitionIndex = 52191u;
#pragma pack(push, 1)
class LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_1 : public ::Il2CppObject {
public:
    ::XLua::LuaMemoryLeakChecker__RefInfo info; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1667F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MemoryLeakReport_b_u_6 = ::XLua::LuaMemoryLeakChecker__RefInfo (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*);
    struct Hook_m_MemoryLeakReport_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1667F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MemoryLeakReport>b__6"; using Fn = Fn_m_MemoryLeakReport_b_u_6; };
    ::XLua::LuaMemoryLeakChecker__RefInfo m_MemoryLeakReport_b_u_6(::XLua::LuaMemoryLeakChecker__RefInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_1_MEMORYLEAKREPORT_B_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaMemoryLeakChecker__RefInfo (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_1_MEMORYLEAKREPORT_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_1) == 0x30, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_1 size mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_1, info) == 0x10, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_1.info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
