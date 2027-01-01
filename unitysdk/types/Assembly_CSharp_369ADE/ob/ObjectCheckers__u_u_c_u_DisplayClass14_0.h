#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1668D160)
#define XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_0_OFFSET UNITYSDK_OFFSET(0x1668D460)
#define XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_1_OFFSET UNITYSDK_OFFSET(0x1668D680)
#define XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_2_OFFSET UNITYSDK_OFFSET(0x1668D7B0)
#define XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_3_OFFSET UNITYSDK_OFFSET(0x1668D8E0)
#define XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_4_OFFSET UNITYSDK_OFFSET(0x1668DA10)
#define XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_5_OFFSET UNITYSDK_OFFSET(0x1668DAD0)
#define XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_6_OFFSET UNITYSDK_OFFSET(0x1668DC00)

namespace XLua {
namespace offsets {
struct ObjectCheckers__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52364u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_fixTypeCheck = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1668D160u;
    static constexpr ::std::uintptr_t kRva__genChecker_b_u_0 = 0x1668D460u;
    static constexpr ::std::uintptr_t kRva__genChecker_b_u_1 = 0x1668D680u;
    static constexpr ::std::uintptr_t kRva__genChecker_b_u_2 = 0x1668D7B0u;
    static constexpr ::std::uintptr_t kRva__genChecker_b_u_3 = 0x1668D8E0u;
    static constexpr ::std::uintptr_t kRva__genChecker_b_u_4 = 0x1668DA10u;
    static constexpr ::std::uintptr_t kRva__genChecker_b_u_5 = 0x1668DAD0u;
    static constexpr ::std::uintptr_t kRva__genChecker_b_u_6 = 0x1668DC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectCheckers__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 52364u;
#pragma pack(push, 1)
class ObjectCheckers__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::XLua::ObjectCheckers* u_u_4_u_this; // 0x10
    ::System::Type* type; // 0x18
    ::XLua::ObjectCheck* fixTypeCheck; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1668D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__genChecker_b_u_0 = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook__genChecker_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1668D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genChecker>b__0"; using Fn = Fn__genChecker_b_u_0; };
    ::System::Boolean _genChecker_b_u_0(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__genChecker_b_u_1 = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook__genChecker_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1668D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genChecker>b__1"; using Fn = Fn__genChecker_b_u_1; };
    ::System::Boolean _genChecker_b_u_1(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__genChecker_b_u_2 = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook__genChecker_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1668D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genChecker>b__2"; using Fn = Fn__genChecker_b_u_2; };
    ::System::Boolean _genChecker_b_u_2(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__genChecker_b_u_3 = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook__genChecker_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1668D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genChecker>b__3"; using Fn = Fn__genChecker_b_u_3; };
    ::System::Boolean _genChecker_b_u_3(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__genChecker_b_u_4 = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook__genChecker_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1668DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genChecker>b__4"; using Fn = Fn__genChecker_b_u_4; };
    ::System::Boolean _genChecker_b_u_4(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_4_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__genChecker_b_u_5 = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook__genChecker_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1668DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genChecker>b__5"; using Fn = Fn__genChecker_b_u_5; };
    ::System::Boolean _genChecker_b_u_5(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_5_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__genChecker_b_u_6 = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook__genChecker_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1668DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genChecker>b__6"; using Fn = Fn__genChecker_b_u_6; };
    ::System::Boolean _genChecker_b_u_6(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_U_U_C_U_DISPLAYCLASS14_0_GENCHECKER_B_6_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectCheckers__u_u_c_u_DisplayClass14_0) == 0x28, "ObjectCheckers__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(ObjectCheckers__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x10, "ObjectCheckers__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ObjectCheckers__u_u_c_u_DisplayClass14_0, type) == 0x18, "ObjectCheckers__u_u_c_u_DisplayClass14_0.type offset mismatch");
static_assert(offsetof(ObjectCheckers__u_u_c_u_DisplayClass14_0, fixTypeCheck) == 0x20, "ObjectCheckers__u_u_c_u_DisplayClass14_0.fixTypeCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
