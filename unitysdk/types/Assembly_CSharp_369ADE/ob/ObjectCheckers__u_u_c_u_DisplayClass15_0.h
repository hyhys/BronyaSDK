#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1668D1E0)
#define XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS15_0_GENNULLABLECHECKER_B_0_OFFSET UNITYSDK_OFFSET(0x1668DCC0)

namespace XLua {
namespace offsets {
struct ObjectCheckers__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52365u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oc = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1668D1E0u;
    static constexpr ::std::uintptr_t kRva__genNullableChecker_b_u_0 = 0x1668DCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectCheckers__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 52365u;
#pragma pack(push, 1)
class ObjectCheckers__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::XLua::ObjectCheck* oc; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1668D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__genNullableChecker_b_u_0 = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook__genNullableChecker_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1668DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genNullableChecker>b__0"; using Fn = Fn__genNullableChecker_b_u_0; };
    ::System::Boolean _genNullableChecker_b_u_0(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS15_0_GENNULLABLECHECKER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS15_0_GENNULLABLECHECKER_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectCheckers__u_u_c_u_DisplayClass15_0) == 0x18, "ObjectCheckers__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(ObjectCheckers__u_u_c_u_DisplayClass15_0, oc) == 0x10, "ObjectCheckers__u_u_c_u_DisplayClass15_0.oc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
