#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_REFERENCEEQUALSEQUALITYCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3AAE30)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_REFERENCEEQUALSEQUALITYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E3AB510)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_REFERENCEEQUALSEQUALITYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E3AB520)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonSerializerInternalBase__ReferenceEqualsEqualityComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9871u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3AAE30u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals = 0x1E3AB510u;
    static constexpr int kSlot_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEqualityComparer_System_Object_u_GetHashCode = 0x1E3AB520u;
    static constexpr int kSlot_System_Collections_Generic_IEqualityComparer_System_Object_u_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonSerializerInternalBase__ReferenceEqualsEqualityComparer_TypeDefinitionIndex = 9871u;
#pragma pack(push, 1)
class JsonSerializerInternalBase__ReferenceEqualsEqualityComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3AAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_REFERENCEEQUALSEQUALITYCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_REFERENCEEQUALSEQUALITYCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals { static constexpr ::std::uintptr_t rva = 0x1E3AB510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEqualityComparer<System.Object>.Equals"; using Fn = Fn_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals; };
    ::System::Boolean System_Collections_Generic_IEqualityComparer_System_Object_u_Equals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_REFERENCEEQUALSEQUALITYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_REFERENCEEQUALSEQUALITYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_System_Collections_Generic_IEqualityComparer_System_Object_u_GetHashCode = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEqualityComparer_System_Object_u_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E3AB520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.Generic.IEqualityComparer<System.Object>.GetHashCode"; using Fn = Fn_System_Collections_Generic_IEqualityComparer_System_Object_u_GetHashCode; };
    ::System::Int32 System_Collections_Generic_IEqualityComparer_System_Object_u_GetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_REFERENCEEQUALSEQUALITYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_REFERENCEEQUALSEQUALITYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_Generic_IEqualityComparer_System_Object_u_GetHashCode(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonSerializerInternalBase__ReferenceEqualsEqualityComparer) == 0x10, "JsonSerializerInternalBase__ReferenceEqualsEqualityComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
