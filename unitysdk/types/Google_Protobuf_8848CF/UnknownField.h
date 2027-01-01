#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_UNKNOWNFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1D847AF0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D847B00)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D847BE0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_WRITETO_OFFSET UNITYSDK_OFFSET(0x1D847C80)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_GETSERIALIZEDSIZE_OFFSET UNITYSDK_OFFSET(0x1D848170)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1D848880)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDVARINT_OFFSET UNITYSDK_OFFSET(0x1D848940)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDFIXED32_OFFSET UNITYSDK_OFFSET(0x1D848970)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDFIXED64_OFFSET UNITYSDK_OFFSET(0x1D8489A0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDLENGTHDELIMITED_OFFSET UNITYSDK_OFFSET(0x1D8489D0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDGROUP_OFFSET UNITYSDK_OFFSET(0x1D848A20)

namespace Google::Protobuf {
namespace offsets {
struct UnknownField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5430u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_varintList = 0x10u;
    static constexpr ::std::size_t kField_fixed32List = 0x18u;
    static constexpr ::std::size_t kField_fixed64List = 0x20u;
    static constexpr ::std::size_t kField_groupList = 0x28u;
    static constexpr ::std::size_t kField_lengthDelimitedList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D847AF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D847B00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D847BE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1D847C80u;
    static constexpr ::std::uintptr_t kRva_GetSerializedSize = 0x1D848170u;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1D848880u;
    static constexpr ::std::uintptr_t kRva_AddVarint = 0x1D848940u;
    static constexpr ::std::uintptr_t kRva_AddFixed32 = 0x1D848970u;
    static constexpr ::std::uintptr_t kRva_AddFixed64 = 0x1D8489A0u;
    static constexpr ::std::uintptr_t kRva_AddLengthDelimited = 0x1D8489D0u;
    static constexpr ::std::uintptr_t kRva_AddGroup = 0x1D848A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnknownField_TypeDefinitionIndex = 5430u;
#pragma pack(push, 1)
class UnknownField : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt64>* varintList; // 0x10
    ::Il2CppList<::System::UInt32>* fixed32List; // 0x18
    ::Il2CppList<::System::UInt64>* fixed64List; // 0x20
    ::Il2CppList<::Google::Protobuf::UnknownFieldSet*>* groupList; // 0x28
    ::Il2CppList<::Google::Protobuf::ByteString*>* lengthDelimitedList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D847AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D847B00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D847BE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Int32, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1D847C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Int32 a1, ::Google::Protobuf::CodedOutputStream* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_WRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSerializedSize = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSerializedSize { static constexpr ::std::uintptr_t rva = 0x1D848170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSerializedSize"; using Fn = Fn_GetSerializedSize; };
    ::System::Int32 GetSerializedSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_GETSERIALIZEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_GETSERIALIZEDSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MergeFrom = ::Google::Protobuf::UnknownField* (*)(void*, ::Google::Protobuf::UnknownField*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1D848880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::Google::Protobuf::UnknownField* MergeFrom(::Google::Protobuf::UnknownField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_MERGEFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownField* (*)(void*, ::Google::Protobuf::UnknownField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_MERGEFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddVarint = ::Google::Protobuf::UnknownField* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_AddVarint { static constexpr ::std::uintptr_t rva = 0x1D848940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVarint"; using Fn = Fn_AddVarint; };
    ::Google::Protobuf::UnknownField* AddVarint(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDVARINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownField* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDVARINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFixed32 = ::Google::Protobuf::UnknownField* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddFixed32 { static constexpr ::std::uintptr_t rva = 0x1D848970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFixed32"; using Fn = Fn_AddFixed32; };
    ::Google::Protobuf::UnknownField* AddFixed32(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDFIXED32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownField* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDFIXED32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFixed64 = ::Google::Protobuf::UnknownField* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_AddFixed64 { static constexpr ::std::uintptr_t rva = 0x1D8489A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFixed64"; using Fn = Fn_AddFixed64; };
    ::Google::Protobuf::UnknownField* AddFixed64(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDFIXED64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownField* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDFIXED64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLengthDelimited = ::Google::Protobuf::UnknownField* (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_AddLengthDelimited { static constexpr ::std::uintptr_t rva = 0x1D8489D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLengthDelimited"; using Fn = Fn_AddLengthDelimited; };
    ::Google::Protobuf::UnknownField* AddLengthDelimited(::Google::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDLENGTHDELIMITED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownField* (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDLENGTHDELIMITED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddGroup = ::Google::Protobuf::UnknownField* (*)(void*, ::Google::Protobuf::UnknownFieldSet*, const ::MethodInfo*);
    struct Hook_AddGroup { static constexpr ::std::uintptr_t rva = 0x1D848A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGroup"; using Fn = Fn_AddGroup; };
    ::Google::Protobuf::UnknownField* AddGroup(::Google::Protobuf::UnknownFieldSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownField* (*)(void*, ::Google::Protobuf::UnknownFieldSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnknownField) == 0x38, "UnknownField size mismatch");
static_assert(offsetof(UnknownField, varintList) == 0x10, "UnknownField.varintList offset mismatch");
static_assert(offsetof(UnknownField, fixed32List) == 0x18, "UnknownField.fixed32List offset mismatch");
static_assert(offsetof(UnknownField, fixed64List) == 0x20, "UnknownField.fixed64List offset mismatch");
static_assert(offsetof(UnknownField, groupList) == 0x28, "UnknownField.groupList offset mismatch");
static_assert(offsetof(UnknownField, lengthDelimitedList) == 0x30, "UnknownField.lengthDelimitedList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
