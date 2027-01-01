#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1B5C0)
#define SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS4_0_OP_IMPLICIT_B_0_OFFSET UNITYSDK_OFFSET(0x20F1B680)

namespace SRF::Helpers {
namespace offsets {
struct MethodReference__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37111u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1B5C0u;
    static constexpr ::std::uintptr_t kRva__op_Implicit_b_u_0 = 0x20F1B680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodReference__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 37111u;
#pragma pack(push, 1)
class MethodReference__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Action* action; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__op_Implicit_b_u_0 = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__op_Implicit_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20F1B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<op_Implicit>b__0"; using Fn = Fn__op_Implicit_b_u_0; };
    ::Il2CppObject* _op_Implicit_b_u_0(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS4_0_OP_IMPLICIT_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_METHODREFERENCE_U_U_C_U_DISPLAYCLASS4_0_OP_IMPLICIT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodReference__u_u_c_u_DisplayClass4_0) == 0x18, "MethodReference__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(MethodReference__u_u_c_u_DisplayClass4_0, action) == 0x10, "MethodReference__u_u_c_u_DisplayClass4_0.action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Helpers
