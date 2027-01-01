#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaMemoryLeakChecker__RefInfo.h"

#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1667F6D0)
#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_0_MEMORYLEAKREPORT_B_5_OFFSET UNITYSDK_OFFSET(0x1667F780)

namespace XLua {
namespace offsets {
struct LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52190u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_5 = 0x10u;
    static constexpr ::std::size_t kField_relationshipInfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1667F6D0u;
    static constexpr ::std::uintptr_t kRva_m_MemoryLeakReport_b_u_5 = 0x1667F780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 52190u;
#pragma pack(push, 1)
class LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_5; // 0x10
    ::Il2CppDictionary<::System::IntPtr, ::Il2CppList<::XLua::LuaMemoryLeakChecker__RefInfo>*>* relationshipInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1667F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MemoryLeakReport_b_u_5 = ::Il2CppObject* (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*);
    struct Hook_m_MemoryLeakReport_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1667F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MemoryLeakReport>b__5"; using Fn = Fn_m_MemoryLeakReport_b_u_5; };
    ::Il2CppObject* m_MemoryLeakReport_b_u_5(::XLua::LuaMemoryLeakChecker__RefInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_0_MEMORYLEAKREPORT_B_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS11_0_MEMORYLEAKREPORT_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_0) == 0x20, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_0, u_u_9_u_5) == 0x10, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_0.u_u_9_u_5 offset mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_0, relationshipInfo) == 0x18, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_0.relationshipInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
