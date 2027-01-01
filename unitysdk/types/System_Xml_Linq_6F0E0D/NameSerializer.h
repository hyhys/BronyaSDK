#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_XML_LINQ_NAMESERIALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x2102D200)
#define SYSTEM_XML_LINQ_NAMESERIALIZER_SYSTEM_RUNTIME_SERIALIZATION_IOBJECTREFERENCE_GETREALOBJECT_OFFSET UNITYSDK_OFFSET(0x2102D280)
#define SYSTEM_XML_LINQ_NAMESERIALIZER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x2102D4E0)

namespace System::Xml::Linq {
namespace offsets {
struct NameSerializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3876u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_expandedName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2102D200u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IObjectReference_GetRealObject = 0x2102D280u;
    static constexpr int kSlot_System_Runtime_Serialization_IObjectReference_GetRealObject = 4;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x2102D4E0u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NameSerializer_TypeDefinitionIndex = 3876u;
#pragma pack(push, 1)
class NameSerializer : public ::Il2CppObject {
public:
    ::System::String* expandedName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2102D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_NAMESERIALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_NAMESERIALIZER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_IObjectReference_GetRealObject = ::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IObjectReference_GetRealObject { static constexpr ::std::uintptr_t rva = 0x2102D280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Runtime.Serialization.IObjectReference.GetRealObject"; using Fn = Fn_System_Runtime_Serialization_IObjectReference_GetRealObject; };
    ::Il2CppObject* System_Runtime_Serialization_IObjectReference_GetRealObject(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_NAMESERIALIZER_SYSTEM_RUNTIME_SERIALIZATION_IOBJECTREFERENCE_GETREALOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_NAMESERIALIZER_SYSTEM_RUNTIME_SERIALIZATION_IOBJECTREFERENCE_GETREALOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Runtime_Serialization_IObjectReference_GetRealObject(::System::Runtime::Serialization::StreamingContext a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x2102D4E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_NAMESERIALIZER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_NAMESERIALIZER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NameSerializer) == 0x18, "NameSerializer size mismatch");
static_assert(offsetof(NameSerializer, expandedName) == 0x10, "NameSerializer.expandedName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
