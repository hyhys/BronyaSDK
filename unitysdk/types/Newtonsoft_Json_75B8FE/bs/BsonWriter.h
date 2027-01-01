#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonWriter.h"

#define NEWTONSOFT_JSON_BSON_BSONWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E33EDF0)
#define NEWTONSOFT_JSON_BSON_BSONWRITER_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x1E33EE90)
#define NEWTONSOFT_JSON_BSON_BSONWRITER_ADDTOKEN_OFFSET UNITYSDK_OFFSET(0x1E33EEF0)
#define NEWTONSOFT_JSON_BSON_BSONWRITER_WRITEOBJECTID_OFFSET UNITYSDK_OFFSET(0x1E33F250)
#define NEWTONSOFT_JSON_BSON_BSONWRITER_WRITEREGEX_OFFSET UNITYSDK_OFFSET(0x1E33F650)

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9997u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__parent = 0x60u;
    static constexpr ::std::size_t kField__root = 0x68u;
    static constexpr ::std::size_t kField__writer = 0x70u;
    static constexpr ::std::size_t kField__propertyName = 0x78u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E33EDF0u;
    static constexpr int kSlot_Flush = 6;
    static constexpr ::std::uintptr_t kRva_AddValue = 0x1E33EE90u;
    static constexpr ::std::uintptr_t kRva_AddToken = 0x1E33EEF0u;
    static constexpr ::std::uintptr_t kRva_WriteObjectId = 0x1E33F250u;
    static constexpr ::std::uintptr_t kRva_WriteRegex = 0x1E33F650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BsonWriter_TypeDefinitionIndex = 9997u;
#pragma pack(push, 1)
class BsonWriter : public ::Newtonsoft::Json::JsonWriter {
public:
    ::Newtonsoft::Json::Bson::BsonToken* _parent; // 0x60
    ::Newtonsoft::Json::Bson::BsonToken* _root; // 0x68
    ::Newtonsoft::Json::Bson::BsonBinaryWriter* _writer; // 0x70
    ::System::String* _propertyName; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E33EDF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Bson::BsonType, const ::MethodInfo*);
    struct Hook_AddValue { static constexpr ::std::uintptr_t rva = 0x1E33EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue; };
    ::System::Void AddValue(::Il2CppObject* a1, ::Newtonsoft::Json::Bson::BsonType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONWRITER_ADDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Bson::BsonType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONWRITER_ADDVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddToken = ::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonToken*, const ::MethodInfo*);
    struct Hook_AddToken { static constexpr ::std::uintptr_t rva = 0x1E33EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToken"; using Fn = Fn_AddToken; };
    ::System::Void AddToken(::Newtonsoft::Json::Bson::BsonToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONWRITER_ADDTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONWRITER_ADDTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteObjectId = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_WriteObjectId { static constexpr ::std::uintptr_t rva = 0x1E33F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteObjectId"; using Fn = Fn_WriteObjectId; };
    ::System::Void WriteObjectId(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONWRITER_WRITEOBJECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONWRITER_WRITEOBJECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRegex = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRegex { static constexpr ::std::uintptr_t rva = 0x1E33F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRegex"; using Fn = Fn_WriteRegex; };
    ::System::Void WriteRegex(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONWRITER_WRITEREGEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONWRITER_WRITEREGEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BsonWriter) == 0x80, "BsonWriter size mismatch");
static_assert(offsetof(BsonWriter, _parent) == 0x60, "BsonWriter._parent offset mismatch");
static_assert(offsetof(BsonWriter, _root) == 0x68, "BsonWriter._root offset mismatch");
static_assert(offsetof(BsonWriter, _writer) == 0x70, "BsonWriter._writer offset mismatch");
static_assert(offsetof(BsonWriter, _propertyName) == 0x78, "BsonWriter._propertyName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Bson
