#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2DBD20)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_SET_OFFSET UNITYSDK_OFFSET(0x1E2DBD30)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_WRITE_OFFSET UNITYSDK_OFFSET(0x1E2DBD40)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_READ_OFFSET UNITYSDK_OFFSET(0x1E2DBF00)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_DUMP_OFFSET UNITYSDK_OFFSET(0x1E2DC020)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct BinaryObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1149u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mapId = 0x10u;
    static constexpr ::std::size_t kField_objectId = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2DBD20u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1E2DBD30u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E2DBD40u;
    static constexpr int kSlot_Write = 4;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E2DBF00u;
    static constexpr int kSlot_Read = 5;
    static constexpr ::std::uintptr_t kRva_Dump = 0x1E2DC020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryObject_TypeDefinitionIndex = 1149u;
#pragma pack(push, 1)
class BinaryObject : public ::Il2CppObject {
public:
    ::System::Int32 mapId; // 0x10
    ::System::Int32 objectId; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2DBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1E2DBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E2DBD40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E2DBF00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dump = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0x1E2DC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYOBJECT_DUMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryObject) == 0x18, "BinaryObject size mismatch");
static_assert(offsetof(BinaryObject, mapId) == 0x10, "BinaryObject.mapId offset mismatch");
static_assert(offsetof(BinaryObject, objectId) == 0x14, "BinaryObject.objectId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
