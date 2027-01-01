#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_DESERIALIZEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E296210)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_SERIALIZEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E296260)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_DESERIALIZEOBJECTSAFE_OFFSET UNITYSDK_OFFSET(0x1E2963A0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_SERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E296550)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_DESERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E296470)

namespace System::Runtime::Remoting::Channels {
namespace offsets {
struct CADSerializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1267u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DeserializeMessage = 0x1E296210u;
    static constexpr ::std::uintptr_t kRva_SerializeMessage = 0x1E296260u;
    static constexpr ::std::uintptr_t kRva_DeserializeObjectSafe = 0x1E2963A0u;
    static constexpr ::std::uintptr_t kRva_SerializeObject = 0x1E296550u;
    static constexpr ::std::uintptr_t kRva_DeserializeObject = 0x1E296470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CADSerializer_TypeDefinitionIndex = 1267u;
#pragma pack(push, 1)
class CADSerializer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DeserializeMessage = ::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::IO::MemoryStream*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*);
    struct Hook_DeserializeMessage { static constexpr ::std::uintptr_t rva = 0x1E296210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeMessage"; using Fn = Fn_DeserializeMessage; };
    static ::System::Runtime::Remoting::Messaging::IMessage* DeserializeMessage(::System::IO::MemoryStream* a1, ::System::Runtime::Remoting::Messaging::IMethodCallMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_DESERIALIZEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::IO::MemoryStream*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_DESERIALIZEMESSAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SerializeMessage = ::System::IO::MemoryStream* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_SerializeMessage { static constexpr ::std::uintptr_t rva = 0x1E296260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeMessage"; using Fn = Fn_SerializeMessage; };
    static ::System::IO::MemoryStream* SerializeMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_SERIALIZEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryStream* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_SERIALIZEMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeserializeObjectSafe = ::Il2CppObject* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DeserializeObjectSafe { static constexpr ::std::uintptr_t rva = 0x1E2963A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeObjectSafe"; using Fn = Fn_DeserializeObjectSafe; };
    static ::Il2CppObject* DeserializeObjectSafe(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_DESERIALIZEOBJECTSAFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_DESERIALIZEOBJECTSAFE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SerializeObject = ::System::IO::MemoryStream* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SerializeObject { static constexpr ::std::uintptr_t rva = 0x1E296550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject; };
    static ::System::IO::MemoryStream* SerializeObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_SERIALIZEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryStream* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_SERIALIZEOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeserializeObject = ::Il2CppObject* (*)(::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_DeserializeObject { static constexpr ::std::uintptr_t rva = 0x1E296470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeObject"; using Fn = Fn_DeserializeObject; };
    static ::Il2CppObject* DeserializeObject(::System::IO::MemoryStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_DESERIALIZEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CADSERIALIZER_DESERIALIZEOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CADSerializer) == 0x10, "CADSerializer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Channels
