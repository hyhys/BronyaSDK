#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_JSON_SERIALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1E2F0)
#define SRF_JSON_SERIALIZER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x20F1CE90)
#define SRF_JSON_SERIALIZER_SERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x20F1E370)
#define SRF_JSON_SERIALIZER_SERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x20F1F030)
#define SRF_JSON_SERIALIZER_SERIALIZEARRAY_OFFSET UNITYSDK_OFFSET(0x20F1E8C0)
#define SRF_JSON_SERIALIZER_SERIALIZESTRING_OFFSET UNITYSDK_OFFSET(0x20F1E490)
#define SRF_JSON_SERIALIZER_SERIALIZEOTHER_OFFSET UNITYSDK_OFFSET(0x20F1FBA0)

namespace SRF {
namespace offsets {
struct Json__Serializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37044u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_builder = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1E2F0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x20F1CE90u;
    static constexpr ::std::uintptr_t kRva_SerializeValue = 0x20F1E370u;
    static constexpr ::std::uintptr_t kRva_SerializeObject = 0x20F1F030u;
    static constexpr ::std::uintptr_t kRva_SerializeArray = 0x20F1E8C0u;
    static constexpr ::std::uintptr_t kRva_SerializeString = 0x20F1E490u;
    static constexpr ::std::uintptr_t kRva_SerializeOther = 0x20F1FBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Json__Serializer_TypeDefinitionIndex = 37044u;
#pragma pack(push, 1)
class Json__Serializer : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* builder; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_SERIALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_SERIALIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x20F1CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::System::String* Serialize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_SERIALIZER_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_SERIALIZER_SERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SerializeValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SerializeValue { static constexpr ::std::uintptr_t rva = 0x20F1E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeValue"; using Fn = Fn_SerializeValue; };
    ::System::Void SerializeValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_SERIALIZER_SERIALIZEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_SERIALIZER_SERIALIZEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeObject = ::System::Void (*)(void*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_SerializeObject { static constexpr ::std::uintptr_t rva = 0x20F1F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject; };
    ::System::Void SerializeObject(::System::Collections::IDictionary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_SERIALIZER_SERIALIZEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_SERIALIZER_SERIALIZEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeArray = ::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_SerializeArray { static constexpr ::std::uintptr_t rva = 0x20F1E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeArray"; using Fn = Fn_SerializeArray; };
    ::System::Void SerializeArray(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_SERIALIZER_SERIALIZEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_SERIALIZER_SERIALIZEARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SerializeString { static constexpr ::std::uintptr_t rva = 0x20F1E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeString"; using Fn = Fn_SerializeString; };
    ::System::Void SerializeString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_SERIALIZER_SERIALIZESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_SERIALIZER_SERIALIZESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeOther = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SerializeOther { static constexpr ::std::uintptr_t rva = 0x20F1FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeOther"; using Fn = Fn_SerializeOther; };
    ::System::Void SerializeOther(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_SERIALIZER_SERIALIZEOTHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_SERIALIZER_SERIALIZEOTHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Json__Serializer) == 0x18, "Json__Serializer size mismatch");
static_assert(offsetof(Json__Serializer, builder) == 0x10, "Json__Serializer.builder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
