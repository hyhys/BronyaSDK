#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1667E500)
#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS7_0_GETRELATIONSHIP_B_0_OFFSET UNITYSDK_OFFSET(0x1667F9F0)

namespace XLua {
namespace offsets {
struct LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52193u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::size_t kField_registryPointer = 0x18u;
    static constexpr ::std::size_t kField_globalPointer = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1667E500u;
    static constexpr ::std::uintptr_t kRva__getRelationship_b_u_0 = 0x1667F9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 52193u;
#pragma pack(push, 1)
class LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::IntPtr, ::Il2CppList<::XLua::LuaMemoryLeakChecker__RefInfo>*>* result; // 0x10
    ::System::IntPtr registryPointer; // 0x18
    ::System::IntPtr globalPointer; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1667E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__getRelationship_b_u_0 = ::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, ::XLua::LuaDLL::RelationshipType, ::System::String*, ::System::Double, ::System::String*, const ::MethodInfo*);
    struct Hook__getRelationship_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1667F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getRelationship>b__0"; using Fn = Fn__getRelationship_b_u_0; };
    ::System::Void _getRelationship_b_u_0(::System::IntPtr a1, ::System::IntPtr a2, ::XLua::LuaDLL::RelationshipType a3, ::System::String* a4, ::System::Double a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS7_0_GETRELATIONSHIP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, ::XLua::LuaDLL::RelationshipType, ::System::String*, ::System::Double, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_U_DISPLAYCLASS7_0_GETRELATIONSHIP_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0) == 0x28, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0, result) == 0x10, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0.result offset mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0, registryPointer) == 0x18, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0.registryPointer offset mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0, globalPointer) == 0x20, "LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0.globalPointer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
