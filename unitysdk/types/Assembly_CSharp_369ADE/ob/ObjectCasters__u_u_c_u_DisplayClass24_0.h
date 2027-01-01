#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16687F80)
#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_0_OFFSET UNITYSDK_OFFSET(0x166882A0)
#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_1_OFFSET UNITYSDK_OFFSET(0x16688490)
#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_2_OFFSET UNITYSDK_OFFSET(0x16688580)
#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_3_OFFSET UNITYSDK_OFFSET(0x16688670)
#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_4_OFFSET UNITYSDK_OFFSET(0x16688760)
#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_5_OFFSET UNITYSDK_OFFSET(0x166889B0)
#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_6_OFFSET UNITYSDK_OFFSET(0x166892B0)

namespace XLua {
namespace offsets {
struct ObjectCasters__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52368u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fixTypeGetter = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16687F80u;
    static constexpr ::std::uintptr_t kRva__genCaster_b_u_0 = 0x166882A0u;
    static constexpr ::std::uintptr_t kRva__genCaster_b_u_1 = 0x16688490u;
    static constexpr ::std::uintptr_t kRva__genCaster_b_u_2 = 0x16688580u;
    static constexpr ::std::uintptr_t kRva__genCaster_b_u_3 = 0x16688670u;
    static constexpr ::std::uintptr_t kRva__genCaster_b_u_4 = 0x16688760u;
    static constexpr ::std::uintptr_t kRva__genCaster_b_u_5 = 0x166889B0u;
    static constexpr ::std::uintptr_t kRva__genCaster_b_u_6 = 0x166892B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectCasters__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 52368u;
#pragma pack(push, 1)
class ObjectCasters__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::XLua::ObjectCast* fixTypeGetter; // 0x10
    ::XLua::ObjectCasters* u_u_4_u_this; // 0x18
    ::System::Type* type; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16687F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__genCaster_b_u_0 = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__genCaster_b_u_0 { static constexpr ::std::uintptr_t rva = 0x166882A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genCaster>b__0"; using Fn = Fn__genCaster_b_u_0; };
    ::Il2CppObject* _genCaster_b_u_0(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__genCaster_b_u_1 = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__genCaster_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16688490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genCaster>b__1"; using Fn = Fn__genCaster_b_u_1; };
    ::Il2CppObject* _genCaster_b_u_1(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_1_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__genCaster_b_u_2 = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__genCaster_b_u_2 { static constexpr ::std::uintptr_t rva = 0x16688580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genCaster>b__2"; using Fn = Fn__genCaster_b_u_2; };
    ::Il2CppObject* _genCaster_b_u_2(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_2_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__genCaster_b_u_3 = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__genCaster_b_u_3 { static constexpr ::std::uintptr_t rva = 0x16688670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genCaster>b__3"; using Fn = Fn__genCaster_b_u_3; };
    ::Il2CppObject* _genCaster_b_u_3(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_3_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__genCaster_b_u_4 = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__genCaster_b_u_4 { static constexpr ::std::uintptr_t rva = 0x16688760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genCaster>b__4"; using Fn = Fn__genCaster_b_u_4; };
    ::Il2CppObject* _genCaster_b_u_4(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_4_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__genCaster_b_u_5 = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__genCaster_b_u_5 { static constexpr ::std::uintptr_t rva = 0x166889B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genCaster>b__5"; using Fn = Fn__genCaster_b_u_5; };
    ::Il2CppObject* _genCaster_b_u_5(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_5_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__genCaster_b_u_6 = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__genCaster_b_u_6 { static constexpr ::std::uintptr_t rva = 0x166892B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genCaster>b__6"; using Fn = Fn__genCaster_b_u_6; };
    ::Il2CppObject* _genCaster_b_u_6(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_0_GENCASTER_B_6_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectCasters__u_u_c_u_DisplayClass24_0) == 0x28, "ObjectCasters__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_0, fixTypeGetter) == 0x10, "ObjectCasters__u_u_c_u_DisplayClass24_0.fixTypeGetter offset mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x18, "ObjectCasters__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_0, type) == 0x20, "ObjectCasters__u_u_c_u_DisplayClass24_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
