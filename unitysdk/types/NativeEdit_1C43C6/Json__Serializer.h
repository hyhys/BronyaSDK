#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MINIJSON_MIN_JSON_SERIALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E334920)
#define MINIJSON_MIN_JSON_SERIALIZER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E333380)
#define MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x1E3349A0)
#define MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E3357C0)
#define MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEARRAY_OFFSET UNITYSDK_OFFSET(0x1E335050)
#define MINIJSON_MIN_JSON_SERIALIZER_SERIALIZESTRING_OFFSET UNITYSDK_OFFSET(0x1E334B50)
#define MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEOTHER_OFFSET UNITYSDK_OFFSET(0x1E336330)

namespace MiniJSON_Min {
namespace offsets {
struct Json__Serializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42977u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_builder = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E334920u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1E333380u;
    static constexpr ::std::uintptr_t kRva_SerializeValue = 0x1E3349A0u;
    static constexpr ::std::uintptr_t kRva_SerializeObject = 0x1E3357C0u;
    static constexpr ::std::uintptr_t kRva_SerializeArray = 0x1E335050u;
    static constexpr ::std::uintptr_t kRva_SerializeString = 0x1E334B50u;
    static constexpr ::std::uintptr_t kRva_SerializeOther = 0x1E336330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Json__Serializer_TypeDefinitionIndex = 42977u;
#pragma pack(push, 1)
class Json__Serializer : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* builder; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E334920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_SERIALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_SERIALIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1E333380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::System::String* Serialize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_SERIALIZER_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_SERIALIZER_SERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SerializeValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SerializeValue { static constexpr ::std::uintptr_t rva = 0x1E3349A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeValue"; using Fn = Fn_SerializeValue; };
    ::System::Void SerializeValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeObject = ::System::Void (*)(void*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_SerializeObject { static constexpr ::std::uintptr_t rva = 0x1E3357C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject; };
    ::System::Void SerializeObject(::System::Collections::IDictionary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeArray = ::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_SerializeArray { static constexpr ::std::uintptr_t rva = 0x1E335050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeArray"; using Fn = Fn_SerializeArray; };
    ::System::Void SerializeArray(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SerializeString { static constexpr ::std::uintptr_t rva = 0x1E334B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeString"; using Fn = Fn_SerializeString; };
    ::System::Void SerializeString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_SERIALIZER_SERIALIZESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_SERIALIZER_SERIALIZESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeOther = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SerializeOther { static constexpr ::std::uintptr_t rva = 0x1E336330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeOther"; using Fn = Fn_SerializeOther; };
    ::System::Void SerializeOther(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEOTHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_SERIALIZER_SERIALIZEOTHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Json__Serializer) == 0x18, "Json__Serializer size mismatch");
static_assert(offsetof(Json__Serializer, builder) == 0x10, "Json__Serializer.builder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiniJSON_Min
