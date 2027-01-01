#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB6DCB0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB6DCF0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CTOR_B_14_4_OFFSET UNITYSDK_OFFSET(0x1DB6DD00)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CTOR_B_14_5_OFFSET UNITYSDK_OFFSET(0x1DB6DD50)

namespace MessagePack {
namespace offsets {
struct MessagePackSerializer__CompiledMethods__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7243u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_4 = 0x38C80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_5 = 0x38C88u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x38C90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB6DCB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB6DCF0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_14_4 = 0x1DB6DD00u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_14_5 = 0x1DB6DD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackSerializer__CompiledMethods__u_u_c_TypeDefinitionIndex = 7243u;
#pragma pack(push, 1)
class MessagePackSerializer__CompiledMethods__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::MessagePackSerializer__CompiledMethods__MessagePackWriterSerialize** StaticGet_u_u_9_u_14_4() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSerializer__CompiledMethods__MessagePackWriterSerialize**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializer__CompiledMethods__u_u_c_TypeDefinitionIndex, 0x38C80u));
    }
    [[nodiscard]] static ::MessagePack::MessagePackSerializer__CompiledMethods__MessagePackReaderDeserialize** StaticGet_u_u_9_u_14_5() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSerializer__CompiledMethods__MessagePackReaderDeserialize**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializer__CompiledMethods__u_u_c_TypeDefinitionIndex, 0x38C88u));
    }
    [[nodiscard]] static ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializer__CompiledMethods__u_u_c_TypeDefinitionIndex, 0x38C90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB6DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB6DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_14_4 = ::System::Void (*)(void*, ::MessagePack::MessagePackWriter*, ::Il2CppObject*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_14_4 { static constexpr ::std::uintptr_t rva = 0x1DB6DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__14_4"; using Fn = Fn_u_u_ctor_b_u_14_4; };
    ::System::Void u_u_ctor_b_u_14_4(::MessagePack::MessagePackWriter* a1, ::Il2CppObject* a2, ::MessagePack::MessagePackSerializerOptions* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CTOR_B_14_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::MessagePackWriter*, ::Il2CppObject*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CTOR_B_14_4_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_14_5 = ::Il2CppObject* (*)(void*, ::MessagePack::MessagePackReader*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_14_5 { static constexpr ::std::uintptr_t rva = 0x1DB6DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__14_5"; using Fn = Fn_u_u_ctor_b_u_14_5; };
    ::Il2CppObject* u_u_ctor_b_u_14_5(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackSerializerOptions* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CTOR_B_14_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MessagePack::MessagePackReader*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_U_U_C_CTOR_B_14_5_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackSerializer__CompiledMethods__u_u_c) == 0x10, "MessagePackSerializer__CompiledMethods__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
