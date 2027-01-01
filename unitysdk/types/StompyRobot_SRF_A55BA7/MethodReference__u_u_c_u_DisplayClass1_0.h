#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1B4F0)
#define SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x20F1B5D0)

namespace SRF::Helpers {
namespace offsets {
struct MethodReference__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37110u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_method = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1B4F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x20F1B5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodReference__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 37110u;
#pragma pack(push, 1)
class MethodReference__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::Reflection::MethodInfo_* method; // 0x10
    ::Il2CppObject* target; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20F1B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::Il2CppObject* u_u_ctor_b_u_0(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodReference__u_u_c_u_DisplayClass1_0) == 0x20, "MethodReference__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(MethodReference__u_u_c_u_DisplayClass1_0, method) == 0x10, "MethodReference__u_u_c_u_DisplayClass1_0.method offset mismatch");
static_assert(offsetof(MethodReference__u_u_c_u_DisplayClass1_0, target) == 0x18, "MethodReference__u_u_c_u_DisplayClass1_0.target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Helpers
