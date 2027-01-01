#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A46F0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_GETMAPPINGS_OFFSET UNITYSDK_OFFSET(0x1E3A4280)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_RESOLVEREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3A44E0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_GETREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3A4550)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_ADDREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3A4610)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_ISREFERENCED_OFFSET UNITYSDK_OFFSET(0x1E3A4680)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct DefaultReferenceResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9838u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__referenceCount = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A46F0u;
    static constexpr ::std::uintptr_t kRva_GetMappings = 0x1E3A4280u;
    static constexpr ::std::uintptr_t kRva_ResolveReference = 0x1E3A44E0u;
    static constexpr int kSlot_ResolveReference = 4;
    static constexpr ::std::uintptr_t kRva_GetReference = 0x1E3A4550u;
    static constexpr int kSlot_GetReference = 5;
    static constexpr ::std::uintptr_t kRva_AddReference = 0x1E3A4610u;
    static constexpr int kSlot_AddReference = 7;
    static constexpr ::std::uintptr_t kRva_IsReferenced = 0x1E3A4680u;
    static constexpr int kSlot_IsReferenced = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultReferenceResolver_TypeDefinitionIndex = 9838u;
#pragma pack(push, 1)
class DefaultReferenceResolver : public ::Il2CppObject {
public:
    ::System::Int32 _referenceCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMappings = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetMappings { static constexpr ::std::uintptr_t rva = 0x1E3A4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMappings"; using Fn = Fn_GetMappings; };
    ::Il2CppObject* GetMappings(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_GETMAPPINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_GETMAPPINGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResolveReference = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResolveReference { static constexpr ::std::uintptr_t rva = 0x1E3A44E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ResolveReference"; using Fn = Fn_ResolveReference; };
    ::Il2CppObject* ResolveReference(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_RESOLVEREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_RESOLVEREFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ResolveReference(::Il2CppObject* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetReference = ::System::String* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetReference { static constexpr ::std::uintptr_t rva = 0x1E3A4550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetReference"; using Fn = Fn_GetReference; };
    ::System::String* GetReference(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_GETREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_GETREFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_GetReference(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_AddReference = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddReference { static constexpr ::std::uintptr_t rva = 0x1E3A4610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddReference"; using Fn = Fn_AddReference; };
    ::System::Void AddReference(::Il2CppObject* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_ADDREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_ADDREFERENCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AddReference(::Il2CppObject* a1, ::System::String* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_IsReferenced = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsReferenced { static constexpr ::std::uintptr_t rva = 0x1E3A4680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IsReferenced"; using Fn = Fn_IsReferenced; };
    ::System::Boolean IsReferenced(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_ISREFERENCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTREFERENCERESOLVER_ISREFERENCED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsReferenced(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultReferenceResolver) == 0x18, "DefaultReferenceResolver size mismatch");
static_assert(offsetof(DefaultReferenceResolver, _referenceCount) == 0x10, "DefaultReferenceResolver._referenceCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
