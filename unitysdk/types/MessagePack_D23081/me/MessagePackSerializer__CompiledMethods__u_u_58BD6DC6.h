#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB6DCA0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS16_0_GETMETHOD_B_0_OFFSET UNITYSDK_OFFSET(0x1DB6EF60)

namespace MessagePack {
namespace offsets {
struct MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7252u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parameters = 0x10u;
    static constexpr ::std::size_t kField_methodName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB6DCA0u;
    static constexpr ::std::uintptr_t kRva_m_GetMethod_b_u_0 = 0x1DB6EF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 7252u;
#pragma pack(push, 1)
class MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Type*>* parameters; // 0x10
    ::System::String* methodName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB6DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMethod_b_u_0 = ::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_m_GetMethod_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DB6EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMethod>b__0"; using Fn = Fn_m_GetMethod_b_u_0; };
    ::System::Boolean m_GetMethod_b_u_0(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS16_0_GETMETHOD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS16_0_GETMETHOD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass16_0) == 0x20, "MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass16_0, parameters) == 0x10, "MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass16_0.parameters offset mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass16_0, methodName) == 0x18, "MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass16_0.methodName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
