#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/bi/BinaryHeaderEnum.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2EC390)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2EC3A0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_WRITE_OFFSET UNITYSDK_OFFSET(0x1E2EC3D0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_GETINT32_OFFSET UNITYSDK_OFFSET(0x1E2EC6D0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_READ_OFFSET UNITYSDK_OFFSET(0x1E2EC740)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_DUMP_OFFSET UNITYSDK_OFFSET(0x1E2EC8D0)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct SerializationHeaderRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1146u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_majorVersion = 0x10u;
    static constexpr ::std::size_t kField_minorVersion = 0x14u;
    static constexpr ::std::size_t kField_binaryHeaderEnum = 0x18u;
    static constexpr ::std::size_t kField_topId = 0x1Cu;
    static constexpr ::std::size_t kField_headerId = 0x20u;
    static constexpr ::std::size_t kField_binaryFormatterMinorVersion = 0x24u;
    static constexpr ::std::size_t kField_binaryFormatterMajorVersion = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2EC390u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2EC3A0u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E2EC3D0u;
    static constexpr int kSlot_Write = 4;
    static constexpr ::std::uintptr_t kRva_GetInt32 = 0x1E2EC6D0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E2EC740u;
    static constexpr int kSlot_Read = 5;
    static constexpr ::std::uintptr_t kRva_Dump = 0x1E2EC8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializationHeaderRecord_TypeDefinitionIndex = 1146u;
#pragma pack(push, 1)
class SerializationHeaderRecord : public ::Il2CppObject {
public:
    ::System::Int32 majorVersion; // 0x10
    ::System::Int32 minorVersion; // 0x14
    ::System::Runtime::Serialization::Formatters::Binary::BinaryHeaderEnum binaryHeaderEnum; // 0x18
    ::System::Int32 topId; // 0x1C
    ::System::Int32 headerId; // 0x20
    ::System::Int32 binaryFormatterMinorVersion; // 0x24
    ::System::Int32 binaryFormatterMajorVersion; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2EC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::BinaryHeaderEnum, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2EC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::Formatters::Binary::BinaryHeaderEnum a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::BinaryHeaderEnum, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E2EC3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetInt32 = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInt32 { static constexpr ::std::uintptr_t rva = 0x1E2EC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt32"; using Fn = Fn_GetInt32; };
    static ::System::Int32 GetInt32(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_GETINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_GETINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E2EC740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dump = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0x1E2EC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERIALIZATIONHEADERRECORD_DUMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializationHeaderRecord) == 0x30, "SerializationHeaderRecord size mismatch");
static_assert(offsetof(SerializationHeaderRecord, majorVersion) == 0x10, "SerializationHeaderRecord.majorVersion offset mismatch");
static_assert(offsetof(SerializationHeaderRecord, minorVersion) == 0x14, "SerializationHeaderRecord.minorVersion offset mismatch");
static_assert(offsetof(SerializationHeaderRecord, binaryHeaderEnum) == 0x18, "SerializationHeaderRecord.binaryHeaderEnum offset mismatch");
static_assert(offsetof(SerializationHeaderRecord, topId) == 0x1C, "SerializationHeaderRecord.topId offset mismatch");
static_assert(offsetof(SerializationHeaderRecord, headerId) == 0x20, "SerializationHeaderRecord.headerId offset mismatch");
static_assert(offsetof(SerializationHeaderRecord, binaryFormatterMinorVersion) == 0x24, "SerializationHeaderRecord.binaryFormatterMinorVersion offset mismatch");
static_assert(offsetof(SerializationHeaderRecord, binaryFormatterMajorVersion) == 0x28, "SerializationHeaderRecord.binaryFormatterMajorVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
