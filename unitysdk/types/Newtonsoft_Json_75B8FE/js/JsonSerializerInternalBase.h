#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3AAD70)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_GET_DEFAULTREFERENCEMAPPINGS_OFFSET UNITYSDK_OFFSET(0x1E3A4430)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_GETERRORCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E3AAE40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_CLEARERRORCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E3AAEF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_ISERRORHANDLED_OFFSET UNITYSDK_OFFSET(0x1E3AAF60)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonSerializerInternalBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9870u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraceWriter = 0x10u;
    static constexpr ::std::size_t kField__mappings = 0x18u;
    static constexpr ::std::size_t kField__currentErrorContext = 0x20u;
    static constexpr ::std::size_t kField_Serializer = 0x28u;
    static constexpr ::std::size_t kField_InternalSerializer = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3AAD70u;
    static constexpr ::std::uintptr_t kRva_get_DefaultReferenceMappings = 0x1E3A4430u;
    static constexpr ::std::uintptr_t kRva_GetErrorContext = 0x1E3AAE40u;
    static constexpr ::std::uintptr_t kRva_ClearErrorContext = 0x1E3AAEF0u;
    static constexpr ::std::uintptr_t kRva_IsErrorHandled = 0x1E3AAF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonSerializerInternalBase_TypeDefinitionIndex = 9870u;
#pragma pack(push, 1)
class JsonSerializerInternalBase : public ::Il2CppObject {
public:
    using ReferenceEqualsEqualityComparer = ::Newtonsoft::Json::Serialization::JsonSerializerInternalBase__ReferenceEqualsEqualityComparer;
    ::Newtonsoft::Json::Serialization::ITraceWriter* TraceWriter; // 0x10
    ::Il2CppObject* _mappings; // 0x18
    ::Newtonsoft::Json::Serialization::ErrorContext* _currentErrorContext; // 0x20
    ::Newtonsoft::Json::JsonSerializer* Serializer; // 0x28
    ::Newtonsoft::Json::Serialization::JsonSerializerProxy* InternalSerializer; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3AAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::JsonSerializer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultReferenceMappings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultReferenceMappings { static constexpr ::std::uintptr_t rva = 0x1E3A4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultReferenceMappings"; using Fn = Fn_get_DefaultReferenceMappings; };
    ::Il2CppObject* get_DefaultReferenceMappings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_GET_DEFAULTREFERENCEMAPPINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_GET_DEFAULTREFERENCEMAPPINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetErrorContext = ::Newtonsoft::Json::Serialization::ErrorContext* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_GetErrorContext { static constexpr ::std::uintptr_t rva = 0x1E3AAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetErrorContext"; using Fn = Fn_GetErrorContext; };
    ::Newtonsoft::Json::Serialization::ErrorContext* GetErrorContext(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::Exception* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_GETERRORCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::ErrorContext* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_GETERRORCONTEXT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearErrorContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearErrorContext { static constexpr ::std::uintptr_t rva = 0x1E3AAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearErrorContext"; using Fn = Fn_ClearErrorContext; };
    ::System::Void ClearErrorContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_CLEARERRORCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_CLEARERRORCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsErrorHandled = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Il2CppObject*, ::Newtonsoft::Json::IJsonLineInfo*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_IsErrorHandled { static constexpr ::std::uintptr_t rva = 0x1E3AAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsErrorHandled"; using Fn = Fn_IsErrorHandled; };
    ::System::Boolean IsErrorHandled(::Il2CppObject* a1, ::Newtonsoft::Json::Serialization::JsonContract* a2, ::Il2CppObject* a3, ::Newtonsoft::Json::IJsonLineInfo* a4, ::System::String* a5, ::System::Exception* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_ISERRORHANDLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Il2CppObject*, ::Newtonsoft::Json::IJsonLineInfo*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_ISERRORHANDLED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonSerializerInternalBase) == 0x38, "JsonSerializerInternalBase size mismatch");
static_assert(offsetof(JsonSerializerInternalBase, TraceWriter) == 0x10, "JsonSerializerInternalBase.TraceWriter offset mismatch");
static_assert(offsetof(JsonSerializerInternalBase, _mappings) == 0x18, "JsonSerializerInternalBase._mappings offset mismatch");
static_assert(offsetof(JsonSerializerInternalBase, _currentErrorContext) == 0x20, "JsonSerializerInternalBase._currentErrorContext offset mismatch");
static_assert(offsetof(JsonSerializerInternalBase, Serializer) == 0x28, "JsonSerializerInternalBase.Serializer offset mismatch");
static_assert(offsetof(JsonSerializerInternalBase, InternalSerializer) == 0x30, "JsonSerializerInternalBase.InternalSerializer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
