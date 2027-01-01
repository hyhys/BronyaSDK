#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A9660)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_CONVERT_OFFSET UNITYSDK_OFFSET(0x1E3A9720)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E3A9A10)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOINT32_OFFSET UNITYSDK_OFFSET(0x1E3A9A20)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOINT64_OFFSET UNITYSDK_OFFSET(0x1E3A9A30)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x1E3A9A40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E3A9A50)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonFormatterConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9833u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__member = 0x10u;
    static constexpr ::std::size_t kField__reader = 0x18u;
    static constexpr ::std::size_t kField__contract = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A9660u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x1E3A9720u;
    static constexpr int kSlot_Convert = 4;
    static constexpr ::std::uintptr_t kRva_ToBoolean = 0x1E3A9A10u;
    static constexpr int kSlot_ToBoolean = 5;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x1E3A9A20u;
    static constexpr int kSlot_ToInt32 = 6;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x1E3A9A30u;
    static constexpr int kSlot_ToInt64 = 7;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x1E3A9A40u;
    static constexpr int kSlot_ToSingle = 8;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E3A9A50u;
    static constexpr int kSlot_ToString = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonFormatterConverter_TypeDefinitionIndex = 9833u;
#pragma pack(push, 1)
class JsonFormatterConverter : public ::Il2CppObject {
public:
    ::Newtonsoft::Json::Serialization::JsonProperty* _member; // 0x10
    ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader* _reader; // 0x18
    ::Newtonsoft::Json::Serialization::JsonISerializableContract* _contract; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader*, ::Newtonsoft::Json::Serialization::JsonISerializableContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader* a1, ::Newtonsoft::Json::Serialization::JsonISerializableContract* a2, ::Newtonsoft::Json::Serialization::JsonProperty* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader*, ::Newtonsoft::Json::Serialization::JsonISerializableContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Convert = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x1E3A9720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::Il2CppObject* Convert(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_CONVERT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_CONVERT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Convert(::Il2CppObject* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ToBoolean = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToBoolean { static constexpr ::std::uintptr_t rva = 0x1E3A9A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean; };
    ::System::Boolean ToBoolean(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x1E3A9A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    ::System::Int32 ToInt32(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x1E3A9A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    ::System::Int64 ToInt64(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ToSingle = ::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x1E3A9A40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    ::System::Single ToSingle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ToSingle(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E3A9A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONFORMATTERCONVERTER_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonFormatterConverter) == 0x28, "JsonFormatterConverter size mismatch");
static_assert(offsetof(JsonFormatterConverter, _member) == 0x10, "JsonFormatterConverter._member offset mismatch");
static_assert(offsetof(JsonFormatterConverter, _reader) == 0x18, "JsonFormatterConverter._reader offset mismatch");
static_assert(offsetof(JsonFormatterConverter, _contract) == 0x20, "JsonFormatterConverter._contract offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
