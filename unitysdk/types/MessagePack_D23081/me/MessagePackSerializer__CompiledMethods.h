#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB69FC0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_GET_PREFERINTERPRETATION_OFFSET UNITYSDK_OFFSET(0x1DB6D920)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_THROWREFSTRUCTNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1DB6DC50)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x1DB6D970)

namespace MessagePack {
namespace offsets {
struct MessagePackSerializer__CompiledMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7240u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Serialize_T_Options = 0x10u;
    static constexpr ::std::size_t kField_Deserialize_ReadOnlySequence_Options_CancellationToken = 0x18u;
    static constexpr ::std::size_t kField_DeserializeAsync_Stream_Options_CancellationToken = 0x20u;
    static constexpr ::std::size_t kField_Deserialize_Stream_Options_CancellationToken = 0x28u;
    static constexpr ::std::size_t kField_Serialize_Stream_T_Options_CancellationToken = 0x30u;
    static constexpr ::std::size_t kField_Deserialize_ReadOnlyMemory_Options = 0x38u;
    static constexpr ::std::size_t kField_SerializeAsync_Stream_T_Options_CancellationToken = 0x40u;
    static constexpr ::std::size_t kField_Serialize_IBufferWriter_T_Options_CancellationToken = 0x48u;
    static constexpr ::std::size_t kField_Serialize_MessagePackWriter_T_Options = 0x50u;
    static constexpr ::std::size_t kField_Deserialize_MessagePackReader_Options = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB69FC0u;
    static constexpr ::std::uintptr_t kRva_get_PreferInterpretation = 0x1DB6D920u;
    static constexpr ::std::uintptr_t kRva_ThrowRefStructNotSupported = 0x1DB6DC50u;
    static constexpr ::std::uintptr_t kRva_GetMethod = 0x1DB6D970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackSerializer__CompiledMethods_TypeDefinitionIndex = 7240u;
#pragma pack(push, 1)
class MessagePackSerializer__CompiledMethods : public ::Il2CppObject {
public:
    using MessagePackWriterSerialize = ::MessagePack::MessagePackSerializer__CompiledMethods__MessagePackWriterSerialize;
    using MessagePackReaderDeserialize = ::MessagePack::MessagePackSerializer__CompiledMethods__MessagePackReaderDeserialize;
    using u_u_c = ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass14_1 = ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_1;
    using u_u_c_u_DisplayClass14_2 = ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_2;
    using u_u_c_u_DisplayClass14_3 = ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_3;
    using u_u_c_u_DisplayClass14_4 = ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_4;
    using u_u_c_u_DisplayClass14_5 = ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_5;
    using u_u_c_u_DisplayClass14_6 = ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_6;
    using u_u_c_u_DisplayClass14_7 = ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass14_7;
    using u_u_c_u_DisplayClass16_0 = ::MessagePack::MessagePackSerializer__CompiledMethods__u_u_c_u_DisplayClass16_0;
    ::Il2CppObject* Serialize_T_Options; // 0x10
    ::Il2CppObject* Deserialize_ReadOnlySequence_Options_CancellationToken; // 0x18
    ::Il2CppObject* DeserializeAsync_Stream_Options_CancellationToken; // 0x20
    ::Il2CppObject* Deserialize_Stream_Options_CancellationToken; // 0x28
    ::Il2CppObject* Serialize_Stream_T_Options_CancellationToken; // 0x30
    ::Il2CppObject* Deserialize_ReadOnlyMemory_Options; // 0x38
    ::Il2CppObject* SerializeAsync_Stream_T_Options_CancellationToken; // 0x40
    ::Il2CppObject* Serialize_IBufferWriter_T_Options_CancellationToken; // 0x48
    ::MessagePack::MessagePackSerializer__CompiledMethods__MessagePackWriterSerialize* Serialize_MessagePackWriter_T_Options; // 0x50
    ::MessagePack::MessagePackSerializer__CompiledMethods__MessagePackReaderDeserialize* Deserialize_MessagePackReader_Options; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB69FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreferInterpretation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreferInterpretation { static constexpr ::std::uintptr_t rva = 0x1DB6D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreferInterpretation"; using Fn = Fn_get_PreferInterpretation; };
    ::System::Boolean get_PreferInterpretation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_GET_PREFERINTERPRETATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_GET_PREFERINTERPRETATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowRefStructNotSupported = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowRefStructNotSupported { static constexpr ::std::uintptr_t rva = 0x1DB6DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowRefStructNotSupported"; using Fn = Fn_ThrowRefStructNotSupported; };
    static ::System::Void ThrowRefStructNotSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_THROWREFSTRUCTNOTSUPPORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_THROWREFSTRUCTNOTSUPPORTED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetMethod = ::System::Reflection::MethodInfo_* (*)(::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetMethod { static constexpr ::std::uintptr_t rva = 0x1DB6D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod; };
    static ::System::Reflection::MethodInfo_* GetMethod(::System::String* a1, ::System::Type* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_GETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_COMPILEDMETHODS_GETMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackSerializer__CompiledMethods) == 0x60, "MessagePackSerializer__CompiledMethods size mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods, Serialize_T_Options) == 0x10, "MessagePackSerializer__CompiledMethods.Serialize_T_Options offset mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods, Deserialize_ReadOnlySequence_Options_CancellationToken) == 0x18, "MessagePackSerializer__CompiledMethods.Deserialize_ReadOnlySequence_Options_CancellationToken offset mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods, DeserializeAsync_Stream_Options_CancellationToken) == 0x20, "MessagePackSerializer__CompiledMethods.DeserializeAsync_Stream_Options_CancellationToken offset mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods, Deserialize_Stream_Options_CancellationToken) == 0x28, "MessagePackSerializer__CompiledMethods.Deserialize_Stream_Options_CancellationToken offset mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods, Serialize_Stream_T_Options_CancellationToken) == 0x30, "MessagePackSerializer__CompiledMethods.Serialize_Stream_T_Options_CancellationToken offset mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods, Deserialize_ReadOnlyMemory_Options) == 0x38, "MessagePackSerializer__CompiledMethods.Deserialize_ReadOnlyMemory_Options offset mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods, SerializeAsync_Stream_T_Options_CancellationToken) == 0x40, "MessagePackSerializer__CompiledMethods.SerializeAsync_Stream_T_Options_CancellationToken offset mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods, Serialize_IBufferWriter_T_Options_CancellationToken) == 0x48, "MessagePackSerializer__CompiledMethods.Serialize_IBufferWriter_T_Options_CancellationToken offset mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods, Serialize_MessagePackWriter_T_Options) == 0x50, "MessagePackSerializer__CompiledMethods.Serialize_MessagePackWriter_T_Options offset mismatch");
static_assert(offsetof(MessagePackSerializer__CompiledMethods, Deserialize_MessagePackReader_Options) == 0x58, "MessagePackSerializer__CompiledMethods.Deserialize_MessagePackReader_Options offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
