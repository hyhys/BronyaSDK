#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_BYTESTRING_CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F1E60)
#define GOOGLE_PROTOBUF_BYTESTRING_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D7F2EB0)
#define GOOGLE_PROTOBUF_BYTESTRING_ATTACHBYTES_OFFSET UNITYSDK_OFFSET(0x1D7F1E10)
#define GOOGLE_PROTOBUF_BYTESTRING_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1D7F1E90)
#define GOOGLE_PROTOBUF_BYTESTRING_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x1D7F1F10)
#define GOOGLE_PROTOBUF_BYTESTRING_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1D7F1F40)
#define GOOGLE_PROTOBUF_BYTESTRING_GET_MEMORY_OFFSET UNITYSDK_OFFSET(0x1D7F1F50)
#define GOOGLE_PROTOBUF_BYTESTRING_TOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1D7F1F80)
#define GOOGLE_PROTOBUF_BYTESTRING_TOBASE64_OFFSET UNITYSDK_OFFSET(0x1D7F1FC0)
#define GOOGLE_PROTOBUF_BYTESTRING_FROMBASE64_OFFSET UNITYSDK_OFFSET(0x1D7F1FE0)
#define GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1D7F20C0)
#define GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET_2 UNITYSDK_OFFSET(0x1D7F21B0)
#define GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET_3 UNITYSDK_OFFSET(0x1D7F2240)
#define GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET_4 UNITYSDK_OFFSET(0x1D7F2360)
#define GOOGLE_PROTOBUF_BYTESTRING_COPYFROMUTF8_OFFSET UNITYSDK_OFFSET(0x1D7F2410)
#define GOOGLE_PROTOBUF_BYTESTRING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D7F2450)
#define GOOGLE_PROTOBUF_BYTESTRING_TOSTRINGUTF8_OFFSET UNITYSDK_OFFSET(0x1D7F24F0)
#define GOOGLE_PROTOBUF_BYTESTRING_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1D7F25A0)
#define GOOGLE_PROTOBUF_BYTESTRING_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1D7F26D0)
#define GOOGLE_PROTOBUF_BYTESTRING_CREATECODEDINPUT_OFFSET UNITYSDK_OFFSET(0x1D7F26E0)
#define GOOGLE_PROTOBUF_BYTESTRING_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1D7F2820)
#define GOOGLE_PROTOBUF_BYTESTRING_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1D7F28F0)
#define GOOGLE_PROTOBUF_BYTESTRING_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D7F29D0)
#define GOOGLE_PROTOBUF_BYTESTRING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D7F2AE0)
#define GOOGLE_PROTOBUF_BYTESTRING_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1D7F2BD0)
#define GOOGLE_PROTOBUF_BYTESTRING_WRITERAWBYTESTO_OFFSET UNITYSDK_OFFSET(0x1D7F2CD0)
#define GOOGLE_PROTOBUF_BYTESTRING_COPYTO_OFFSET UNITYSDK_OFFSET(0x1D7F2E20)

namespace Google::Protobuf {
namespace offsets {
struct ByteString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5384u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bytes = 0x10u;
    static constexpr ::std::size_t kField_length = 0x18u;
    static constexpr ::std::uint32_t kStatic_empty = 0x6360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D7F1E60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D7F2EB0u;
    static constexpr ::std::uintptr_t kRva_AttachBytes = 0x1D7F1E10u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1D7F1E90u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x1D7F1F10u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1D7F1F40u;
    static constexpr ::std::uintptr_t kRva_get_Memory = 0x1D7F1F50u;
    static constexpr ::std::uintptr_t kRva_ToByteArray = 0x1D7F1F80u;
    static constexpr ::std::uintptr_t kRva_ToBase64 = 0x1D7F1FC0u;
    static constexpr ::std::uintptr_t kRva_FromBase64 = 0x1D7F1FE0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x1D7F20C0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom_2 = 0x1D7F21B0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom_3 = 0x1D7F2240u;
    static constexpr ::std::uintptr_t kRva_CopyFrom_4 = 0x1D7F2360u;
    static constexpr ::std::uintptr_t kRva_CopyFromUtf8 = 0x1D7F2410u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D7F2450u;
    static constexpr ::std::uintptr_t kRva_ToStringUtf8 = 0x1D7F24F0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1D7F25A0u;
    static constexpr int kSlot_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1D7F26D0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
    static constexpr ::std::uintptr_t kRva_CreateCodedInput = 0x1D7F26E0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1D7F2820u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1D7F28F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D7F29D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D7F2AE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1D7F2BD0u;
    static constexpr int kSlot_Equals_2 = 6;
    static constexpr ::std::uintptr_t kRva_WriteRawBytesTo = 0x1D7F2CD0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1D7F2E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByteString_TypeDefinitionIndex = 5384u;
#pragma pack(push, 1)
class ByteString : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* bytes; // 0x10
    ::System::Int32 length; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Google::Protobuf::ByteString** StaticGet_empty() noexcept {
        return reinterpret_cast<::Google::Protobuf::ByteString**>(::Il2CppClass::GetStaticFieldFromIndex(ByteString_TypeDefinitionIndex, 0x6360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D7F1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D7F2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AttachBytes = ::Google::Protobuf::ByteString* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AttachBytes { static constexpr ::std::uintptr_t rva = 0x1D7F1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachBytes"; using Fn = Fn_AttachBytes; };
    static ::Google::Protobuf::ByteString* AttachBytes(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_ATTACHBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_ATTACHBYTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1D7F1E90u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_get_Empty = ::Google::Protobuf::ByteString* (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x1D7F1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::Google::Protobuf::ByteString* get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_GET_EMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1D7F1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Memory = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Memory { static constexpr ::std::uintptr_t rva = 0x1D7F1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Memory"; using Fn = Fn_get_Memory; };
    ::Il2CppObject* get_Memory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_GET_MEMORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_GET_MEMORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToByteArray = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_ToByteArray { static constexpr ::std::uintptr_t rva = 0x1D7F1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByteArray"; using Fn = Fn_ToByteArray; };
    ::Il2CppArray<::System::Byte>* ToByteArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_TOBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_TOBYTEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToBase64 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToBase64 { static constexpr ::std::uintptr_t rva = 0x1D7F1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBase64"; using Fn = Fn_ToBase64; };
    ::System::String* ToBase64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_TOBASE64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_TOBASE64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBase64 = ::Google::Protobuf::ByteString* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromBase64 { static constexpr ::std::uintptr_t rva = 0x1D7F1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBase64"; using Fn = Fn_FromBase64; };
    static ::Google::Protobuf::ByteString* FromBase64(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_FROMBASE64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_FROMBASE64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::Google::Protobuf::ByteString* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x1D7F20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    static ::Google::Protobuf::ByteString* CopyFrom(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CopyFrom_2 = ::Google::Protobuf::ByteString* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyFrom_2 { static constexpr ::std::uintptr_t rva = 0x1D7F21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom_2; };
    static ::Google::Protobuf::ByteString* CopyFrom_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyFrom_3 = ::Google::Protobuf::ByteString* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CopyFrom_3 { static constexpr ::std::uintptr_t rva = 0x1D7F2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom_3; };
    static ::Google::Protobuf::ByteString* CopyFrom_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CopyFrom_4 = ::Google::Protobuf::ByteString* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_CopyFrom_4 { static constexpr ::std::uintptr_t rva = 0x1D7F2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom_4; };
    static ::Google::Protobuf::ByteString* CopyFrom_4(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyFromUtf8 = ::Google::Protobuf::ByteString* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CopyFromUtf8 { static constexpr ::std::uintptr_t rva = 0x1D7F2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFromUtf8"; using Fn = Fn_CopyFromUtf8; };
    static ::Google::Protobuf::ByteString* CopyFromUtf8(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_COPYFROMUTF8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_COPYFROMUTF8_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D7F2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToStringUtf8 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToStringUtf8 { static constexpr ::std::uintptr_t rva = 0x1D7F24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringUtf8"; using Fn = Fn_ToStringUtf8; };
    ::System::String* ToStringUtf8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_TOSTRINGUTF8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_TOSTRINGUTF8_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1D7F25A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1D7F26D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CreateCodedInput = ::Google::Protobuf::CodedInputStream* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCodedInput { static constexpr ::std::uintptr_t rva = 0x1D7F26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCodedInput"; using Fn = Fn_CreateCodedInput; };
    ::Google::Protobuf::CodedInputStream* CreateCodedInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_CREATECODEDINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::CodedInputStream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_CREATECODEDINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::Google::Protobuf::ByteString*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1D7F2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::Google::Protobuf::ByteString* a1, ::Google::Protobuf::ByteString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Google::Protobuf::ByteString*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::Google::Protobuf::ByteString*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1D7F28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::Google::Protobuf::ByteString* a1, ::Google::Protobuf::ByteString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Google::Protobuf::ByteString*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D7F29D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D7F2AE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1D7F2BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Google::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Google::Protobuf::ByteString* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_WriteRawBytesTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteRawBytesTo { static constexpr ::std::uintptr_t rva = 0x1D7F2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawBytesTo"; using Fn = Fn_WriteRawBytesTo; };
    ::System::Void WriteRawBytesTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_WRITERAWBYTESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_WRITERAWBYTESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1D7F2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTESTRING_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTESTRING_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByteString) == 0x20, "ByteString size mismatch");
static_assert(offsetof(ByteString, bytes) == 0x10, "ByteString.bytes offset mismatch");
static_assert(offsetof(ByteString, length) == 0x18, "ByteString.length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
