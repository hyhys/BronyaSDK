#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_HELPERS_PROPERTYREFERENCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1BEE0)
#define SRF_HELPERS_PROPERTYREFERENCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x20F1C3B0)
#define SRF_HELPERS_PROPERTYREFERENCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0x20F1C5F0)

namespace SRF::Helpers {
namespace offsets {
struct PropertyReference__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37116u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_property = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1BEE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x20F1C3B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0x20F1C5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyReference__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 37116u;
#pragma pack(push, 1)
class PropertyReference__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::System::Reflection::PropertyInfo* property; // 0x10
    ::Il2CppObject* target; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20F1C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::Il2CppObject* u_u_ctor_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0x20F1C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Void u_u_ctor_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyReference__u_u_c_u_DisplayClass14_0) == 0x20, "PropertyReference__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(PropertyReference__u_u_c_u_DisplayClass14_0, property) == 0x10, "PropertyReference__u_u_c_u_DisplayClass14_0.property offset mismatch");
static_assert(offsetof(PropertyReference__u_u_c_u_DisplayClass14_0, target) == 0x18, "PropertyReference__u_u_c_u_DisplayClass14_0.target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Helpers
