#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_HELPERS_METHODREFERENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1B460)
#define SRF_HELPERS_METHODREFERENCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20F1B500)
#define SRF_HELPERS_METHODREFERENCE_INVOKE_OFFSET UNITYSDK_OFFSET(0x20F1B510)
#define SRF_HELPERS_METHODREFERENCE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x20F1B540)

namespace SRF::Helpers {
namespace offsets {
struct MethodReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37109u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__method = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1B460u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20F1B500u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x20F1B510u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x20F1B540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodReference_TypeDefinitionIndex = 37109u;
#pragma pack(push, 1)
class MethodReference : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::SRF::Helpers::MethodReference__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass4_0 = ::SRF::Helpers::MethodReference__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* _method; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_METHODREFERENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_METHODREFERENCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20F1B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_METHODREFERENCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_METHODREFERENCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Invoke = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x20F1B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::Il2CppObject* Invoke(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_METHODREFERENCE_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_METHODREFERENCE_INVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::SRF::Helpers::MethodReference* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x20F1B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::SRF::Helpers::MethodReference* op_Implicit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_METHODREFERENCE_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::Helpers::MethodReference* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_METHODREFERENCE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodReference) == 0x18, "MethodReference size mismatch");
static_assert(offsetof(MethodReference, _method) == 0x10, "MethodReference._method offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Helpers
