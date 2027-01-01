#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_STRONGNAMEKEYPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E277C00)
#define SYSTEM_REFLECTION_STRONGNAMEKEYPAIR_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E277D50)
#define SYSTEM_REFLECTION_STRONGNAMEKEYPAIR_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E277ED0)

namespace System::Reflection {
namespace offsets {
struct StrongNameKeyPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 638u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__keyPairContainer = 0x10u;
    static constexpr ::std::size_t kField__rsa = 0x18u;
    static constexpr ::std::size_t kField__publicKey = 0x20u;
    static constexpr ::std::size_t kField__keyPairArray = 0x28u;
    static constexpr ::std::size_t kField__keyPairExported = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E277C00u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x1E277D50u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 4;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 0x1E277ED0u;
    static constexpr int kSlot_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StrongNameKeyPair_TypeDefinitionIndex = 638u;
#pragma pack(push, 1)
class StrongNameKeyPair : public ::Il2CppObject {
public:
    ::System::String* _keyPairContainer; // 0x10
    ::System::Security::Cryptography::RSA* _rsa; // 0x18
    ::Il2CppArray<::System::Byte>* _publicKey; // 0x20
    ::Il2CppArray<::System::Byte>* _keyPairArray; // 0x28
    ::System::Boolean _keyPairExported; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E277C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_STRONGNAMEKEYPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_STRONGNAMEKEYPAIR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E277D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_STRONGNAMEKEYPAIR_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_STRONGNAMEKEYPAIR_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x1E277ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Runtime.Serialization.IDeserializationCallback.OnDeserialization"; using Fn = Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization; };
    ::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_STRONGNAMEKEYPAIR_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_STRONGNAMEKEYPAIR_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StrongNameKeyPair) == 0x38, "StrongNameKeyPair size mismatch");
static_assert(offsetof(StrongNameKeyPair, _keyPairContainer) == 0x10, "StrongNameKeyPair._keyPairContainer offset mismatch");
static_assert(offsetof(StrongNameKeyPair, _rsa) == 0x18, "StrongNameKeyPair._rsa offset mismatch");
static_assert(offsetof(StrongNameKeyPair, _publicKey) == 0x20, "StrongNameKeyPair._publicKey offset mismatch");
static_assert(offsetof(StrongNameKeyPair, _keyPairArray) == 0x28, "StrongNameKeyPair._keyPairArray offset mismatch");
static_assert(offsetof(StrongNameKeyPair, _keyPairExported) == 0x30, "StrongNameKeyPair._keyPairExported offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
