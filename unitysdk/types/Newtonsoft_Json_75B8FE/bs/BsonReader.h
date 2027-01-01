#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/bs/BsonReader__BsonReaderState.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/bs/BsonType.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonReader.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeKind.h"

#define NEWTONSOFT_JSON_BSON_BSONREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E33EC00)
#define NEWTONSOFT_JSON_BSON_BSONREADER_GET_DATETIMEKINDHANDLING_OFFSET UNITYSDK_OFFSET(0x1E33C6B0)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READELEMENT_OFFSET UNITYSDK_OFFSET(0x1E33C6C0)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E33CD10)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READCODEWSCOPE_OFFSET UNITYSDK_OFFSET(0x1E33D3B0)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E33D150)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READNORMAL_OFFSET UNITYSDK_OFFSET(0x1E33CE70)
#define NEWTONSOFT_JSON_BSON_BSONREADER_POPCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E33E0C0)
#define NEWTONSOFT_JSON_BSON_BSONREADER_PUSHCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E33D820)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READBYTE_OFFSET UNITYSDK_OFFSET(0x1E33E020)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READTYPE_OFFSET UNITYSDK_OFFSET(0x1E33D980)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READBINARY_OFFSET UNITYSDK_OFFSET(0x1E33E250)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READSTRING_OFFSET UNITYSDK_OFFSET(0x1E33C780)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READLENGTHSTRING_OFFSET UNITYSDK_OFFSET(0x1E33D750)
#define NEWTONSOFT_JSON_BSON_BSONREADER_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E33E4B0)
#define NEWTONSOFT_JSON_BSON_BSONREADER_GETLASTFULLCHARSTOP_OFFSET UNITYSDK_OFFSET(0x1E33E420)
#define NEWTONSOFT_JSON_BSON_BSONREADER_BYTESINSEQUENCE_OFFSET UNITYSDK_OFFSET(0x1E33E940)
#define NEWTONSOFT_JSON_BSON_BSONREADER_ENSUREBUFFERS_OFFSET UNITYSDK_OFFSET(0x1E33E340)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E33E1B0)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READINT32_OFFSET UNITYSDK_OFFSET(0x1E33D6B0)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READINT64_OFFSET UNITYSDK_OFFSET(0x1E33E2A0)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READTYPE_OFFSET_2 UNITYSDK_OFFSET(0x1E33C6E0)
#define NEWTONSOFT_JSON_BSON_BSONREADER_MOVEPOSITION_OFFSET UNITYSDK_OFFSET(0x1E33E190)
#define NEWTONSOFT_JSON_BSON_BSONREADER_READBYTES_OFFSET UNITYSDK_OFFSET(0x1E33D8D0)

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9985u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__byteBuffer = 0x70u;
    static constexpr ::std::size_t kField__currentContext = 0x78u;
    static constexpr ::std::size_t kField__stack = 0x80u;
    static constexpr ::std::size_t kField__charBuffer = 0x88u;
    static constexpr ::std::size_t kField__reader = 0x90u;
    static constexpr ::std::size_t kField__bsonReaderState = 0x98u;
    static constexpr ::std::size_t kField__jsonNet35BinaryCompatibility = 0x9Cu;
    static constexpr ::std::size_t kField__readRootValueAsArray = 0x9Du;
    static constexpr ::std::size_t kField__currentElementType = 0x9Eu;
    static constexpr ::std::size_t kField__dateTimeKindHandling = 0xA0u;
    static constexpr ::std::uint32_t kStatic_SeqRange4 = 0x2A230u;
    static constexpr ::std::uint32_t kStatic_SeqRange3 = 0x2A238u;
    static constexpr ::std::uint32_t kStatic_SeqRange1 = 0x2A240u;
    static constexpr ::std::uint32_t kStatic_SeqRange2 = 0x2A248u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E33EC00u;
    static constexpr ::std::uintptr_t kRva_get_DateTimeKindHandling = 0x1E33C6B0u;
    static constexpr ::std::uintptr_t kRva_ReadElement = 0x1E33C6C0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E33CD10u;
    static constexpr int kSlot_Read = 10;
    static constexpr ::std::uintptr_t kRva_ReadCodeWScope = 0x1E33D3B0u;
    static constexpr ::std::uintptr_t kRva_ReadReference = 0x1E33D150u;
    static constexpr ::std::uintptr_t kRva_ReadNormal = 0x1E33CE70u;
    static constexpr ::std::uintptr_t kRva_PopContext = 0x1E33E0C0u;
    static constexpr ::std::uintptr_t kRva_PushContext = 0x1E33D820u;
    static constexpr ::std::uintptr_t kRva_ReadByte = 0x1E33E020u;
    static constexpr ::std::uintptr_t kRva_ReadType = 0x1E33D980u;
    static constexpr ::std::uintptr_t kRva_ReadBinary = 0x1E33E250u;
    static constexpr ::std::uintptr_t kRva_ReadString = 0x1E33C780u;
    static constexpr ::std::uintptr_t kRva_ReadLengthString = 0x1E33D750u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E33E4B0u;
    static constexpr ::std::uintptr_t kRva_GetLastFullCharStop = 0x1E33E420u;
    static constexpr ::std::uintptr_t kRva_BytesInSequence = 0x1E33E940u;
    static constexpr ::std::uintptr_t kRva_EnsureBuffers = 0x1E33E340u;
    static constexpr ::std::uintptr_t kRva_ReadDouble = 0x1E33E1B0u;
    static constexpr ::std::uintptr_t kRva_ReadInt32 = 0x1E33D6B0u;
    static constexpr ::std::uintptr_t kRva_ReadInt64 = 0x1E33E2A0u;
    static constexpr ::std::uintptr_t kRva_ReadType_2 = 0x1E33C6E0u;
    static constexpr ::std::uintptr_t kRva_MovePosition = 0x1E33E190u;
    static constexpr ::std::uintptr_t kRva_ReadBytes = 0x1E33D8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BsonReader_TypeDefinitionIndex = 9985u;
#pragma pack(push, 1)
class BsonReader : public ::Newtonsoft::Json::JsonReader {
public:
    using BsonReaderState = ::Newtonsoft::Json::Bson::BsonReader__BsonReaderState;
    using ContainerContext = ::Newtonsoft::Json::Bson::BsonReader__ContainerContext;
    ::Il2CppArray<::System::Byte>* _byteBuffer; // 0x70
    ::Newtonsoft::Json::Bson::BsonReader__ContainerContext* _currentContext; // 0x78
    ::Il2CppList<::Newtonsoft::Json::Bson::BsonReader__ContainerContext*>* _stack; // 0x80
    ::Il2CppArray<::System::Char>* _charBuffer; // 0x88
    ::System::IO::BinaryReader* _reader; // 0x90
    ::Newtonsoft::Json::Bson::BsonReader__BsonReaderState _bsonReaderState; // 0x98
    ::System::Boolean _jsonNet35BinaryCompatibility; // 0x9C
    ::System::Boolean _readRootValueAsArray; // 0x9D
    ::Newtonsoft::Json::Bson::BsonType _currentElementType; // 0x9E
    ::std::uint8_t _pad_0x9F[0x1];
    ::System::DateTimeKind _dateTimeKindHandling; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_SeqRange4() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(BsonReader_TypeDefinitionIndex, 0x2A230u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_SeqRange3() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(BsonReader_TypeDefinitionIndex, 0x2A238u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_SeqRange1() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(BsonReader_TypeDefinitionIndex, 0x2A240u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_SeqRange2() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(BsonReader_TypeDefinitionIndex, 0x2A248u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E33EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_DateTimeKindHandling = ::System::DateTimeKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateTimeKindHandling { static constexpr ::std::uintptr_t rva = 0x1E33C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateTimeKindHandling"; using Fn = Fn_get_DateTimeKindHandling; };
    ::System::DateTimeKind get_DateTimeKindHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_GET_DATETIMEKINDHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_GET_DATETIMEKINDHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadElement = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadElement { static constexpr ::std::uintptr_t rva = 0x1E33C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadElement"; using Fn = Fn_ReadElement; };
    ::System::String* ReadElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Read = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E33CD10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Boolean Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ReadCodeWScope = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadCodeWScope { static constexpr ::std::uintptr_t rva = 0x1E33D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCodeWScope"; using Fn = Fn_ReadCodeWScope; };
    ::System::Boolean ReadCodeWScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READCODEWSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READCODEWSCOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadReference = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadReference { static constexpr ::std::uintptr_t rva = 0x1E33D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadReference"; using Fn = Fn_ReadReference; };
    ::System::Boolean ReadReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadNormal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadNormal { static constexpr ::std::uintptr_t rva = 0x1E33CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadNormal"; using Fn = Fn_ReadNormal; };
    ::System::Boolean ReadNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PopContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopContext { static constexpr ::std::uintptr_t rva = 0x1E33E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopContext"; using Fn = Fn_PopContext; };
    ::System::Void PopContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_POPCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_POPCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushContext = ::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonReader__ContainerContext*, const ::MethodInfo*);
    struct Hook_PushContext { static constexpr ::std::uintptr_t rva = 0x1E33D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushContext"; using Fn = Fn_PushContext; };
    ::System::Void PushContext(::Newtonsoft::Json::Bson::BsonReader__ContainerContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_PUSHCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonReader__ContainerContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_PUSHCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadByte = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_ReadByte { static constexpr ::std::uintptr_t rva = 0x1E33E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadByte"; using Fn = Fn_ReadByte; };
    ::System::Byte ReadByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadType = ::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonType, const ::MethodInfo*);
    struct Hook_ReadType { static constexpr ::std::uintptr_t rva = 0x1E33D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadType"; using Fn = Fn_ReadType; };
    ::System::Void ReadType(::Newtonsoft::Json::Bson::BsonType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadBinary = ::Il2CppArray<::System::Byte>* (*)(void*, ::Newtonsoft::Json::Bson::BsonBinaryType*, const ::MethodInfo*);
    struct Hook_ReadBinary { static constexpr ::std::uintptr_t rva = 0x1E33E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBinary"; using Fn = Fn_ReadBinary; };
    ::Il2CppArray<::System::Byte>* ReadBinary(::Newtonsoft::Json::Bson::BsonBinaryType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Newtonsoft::Json::Bson::BsonBinaryType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READBINARY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadString { static constexpr ::std::uintptr_t rva = 0x1E33C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadString"; using Fn = Fn_ReadString; };
    ::System::String* ReadString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadLengthString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLengthString { static constexpr ::std::uintptr_t rva = 0x1E33D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadLengthString"; using Fn = Fn_ReadLengthString; };
    ::System::String* ReadLengthString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READLENGTHSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READLENGTHSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E33E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_GETSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLastFullCharStop = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLastFullCharStop { static constexpr ::std::uintptr_t rva = 0x1E33E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastFullCharStop"; using Fn = Fn_GetLastFullCharStop; };
    ::System::Int32 GetLastFullCharStop(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_GETLASTFULLCHARSTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_GETLASTFULLCHARSTOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BytesInSequence = ::System::Int32 (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_BytesInSequence { static constexpr ::std::uintptr_t rva = 0x1E33E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BytesInSequence"; using Fn = Fn_BytesInSequence; };
    ::System::Int32 BytesInSequence(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_BYTESINSEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_BYTESINSEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureBuffers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureBuffers { static constexpr ::std::uintptr_t rva = 0x1E33E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureBuffers"; using Fn = Fn_EnsureBuffers; };
    ::System::Void EnsureBuffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_ENSUREBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_ENSUREBUFFERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_ReadDouble { static constexpr ::std::uintptr_t rva = 0x1E33E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDouble"; using Fn = Fn_ReadDouble; };
    ::System::Double ReadDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadInt32 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt32 { static constexpr ::std::uintptr_t rva = 0x1E33D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt32"; using Fn = Fn_ReadInt32; };
    ::System::Int32 ReadInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadInt64 = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt64 { static constexpr ::std::uintptr_t rva = 0x1E33E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt64"; using Fn = Fn_ReadInt64; };
    ::System::Int64 ReadInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadType_2 = ::Newtonsoft::Json::Bson::BsonType (*)(void*, const ::MethodInfo*);
    struct Hook_ReadType_2 { static constexpr ::std::uintptr_t rva = 0x1E33C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadType"; using Fn = Fn_ReadType_2; };
    ::Newtonsoft::Json::Bson::BsonType ReadType_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READTYPE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Bson::BsonType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READTYPE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MovePosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MovePosition { static constexpr ::std::uintptr_t rva = 0x1E33E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePosition"; using Fn = Fn_MovePosition; };
    ::System::Void MovePosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_MOVEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_MOVEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadBytes = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadBytes { static constexpr ::std::uintptr_t rva = 0x1E33D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBytes"; using Fn = Fn_ReadBytes; };
    ::Il2CppArray<::System::Byte>* ReadBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_READBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_READBYTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BsonReader) == 0xA8, "BsonReader size mismatch");
static_assert(offsetof(BsonReader, _byteBuffer) == 0x70, "BsonReader._byteBuffer offset mismatch");
static_assert(offsetof(BsonReader, _currentContext) == 0x78, "BsonReader._currentContext offset mismatch");
static_assert(offsetof(BsonReader, _stack) == 0x80, "BsonReader._stack offset mismatch");
static_assert(offsetof(BsonReader, _charBuffer) == 0x88, "BsonReader._charBuffer offset mismatch");
static_assert(offsetof(BsonReader, _reader) == 0x90, "BsonReader._reader offset mismatch");
static_assert(offsetof(BsonReader, _bsonReaderState) == 0x98, "BsonReader._bsonReaderState offset mismatch");
static_assert(offsetof(BsonReader, _jsonNet35BinaryCompatibility) == 0x9C, "BsonReader._jsonNet35BinaryCompatibility offset mismatch");
static_assert(offsetof(BsonReader, _readRootValueAsArray) == 0x9D, "BsonReader._readRootValueAsArray offset mismatch");
static_assert(offsetof(BsonReader, _currentElementType) == 0x9E, "BsonReader._currentElementType offset mismatch");
static_assert(offsetof(BsonReader, _dateTimeKindHandling) == 0xA0, "BsonReader._dateTimeKindHandling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Bson
