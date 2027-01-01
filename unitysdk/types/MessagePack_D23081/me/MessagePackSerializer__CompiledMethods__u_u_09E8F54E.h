#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB6DBE0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS14_1_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0x1DB6DFB0)

namespace MessagePack {
namespace offsets {
struct MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7245u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_serialize = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB6DBE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0x1DB6DFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_1_TypeDefinitionIndex = 7245u;
#pragma pack(push, 1)
class MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_1 : public ::Il2CppObject {
public:
    ::System::Reflection::MethodInfo_* serialize; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB6DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppObject*, ::MessagePack::MessagePackSerializerOptions*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DB6DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Void u_u_ctor_b_u_1(::System::IO::Stream* a1, ::Il2CppObject* a2, ::MessagePack::MessagePackSerializerOptions* a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS14_1_CTOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppObject*, ::MessagePack::MessagePackSerializerOptions*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_U_DISPLAYCLASS14_1_CTOR_B_1_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_1) == 0x18, "MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_1 size mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_1, serialize) == 0x10, "MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_1.serialize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
