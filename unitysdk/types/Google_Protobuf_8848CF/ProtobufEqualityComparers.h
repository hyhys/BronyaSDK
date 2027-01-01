#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D7F7E40)
#define GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISEDOUBLEEQUALITYCOMPARER_OFFSET UNITYSDK_OFFSET(0x1D7F7D80)
#define GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISESINGLEEQUALITYCOMPARER_OFFSET UNITYSDK_OFFSET(0x1D7F7DB0)
#define GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISENULLABLEDOUBLEEQUALITYCOMPARER_OFFSET UNITYSDK_OFFSET(0x1D7F7DE0)
#define GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISENULLABLESINGLEEQUALITYCOMPARER_OFFSET UNITYSDK_OFFSET(0x1D7F7E10)

namespace Google::Protobuf::Collections {
namespace offsets {
struct ProtobufEqualityComparers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5603u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_BitwiseSingleEqualityComparer_k_u_BackingField = 0x5F50u;
    static constexpr ::std::uint32_t kStatic_m_BitwiseNullableDoubleEqualityComparer_k_u_BackingField = 0x5F58u;
    static constexpr ::std::uint32_t kStatic_m_BitwiseNullableSingleEqualityComparer_k_u_BackingField = 0x5F60u;
    static constexpr ::std::uint32_t kStatic_m_BitwiseDoubleEqualityComparer_k_u_BackingField = 0x5F68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D7F7E40u;
    static constexpr ::std::uintptr_t kRva_get_BitwiseDoubleEqualityComparer = 0x1D7F7D80u;
    static constexpr ::std::uintptr_t kRva_get_BitwiseSingleEqualityComparer = 0x1D7F7DB0u;
    static constexpr ::std::uintptr_t kRva_get_BitwiseNullableDoubleEqualityComparer = 0x1D7F7DE0u;
    static constexpr ::std::uintptr_t kRva_get_BitwiseNullableSingleEqualityComparer = 0x1D7F7E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtobufEqualityComparers_TypeDefinitionIndex = 5603u;
#pragma pack(push, 1)
class ProtobufEqualityComparers : public ::Il2CppObject {
public:
    using BitwiseDoubleEqualityComparerImpl = ::Google::Protobuf::Collections::ProtobufEqualityComparers__BitwiseDoubleEqualityComparerImpl;
    using BitwiseSingleEqualityComparerImpl = ::Google::Protobuf::Collections::ProtobufEqualityComparers__BitwiseSingleEqualityComparerImpl;
    using BitwiseNullableDoubleEqualityComparerImpl = ::Google::Protobuf::Collections::ProtobufEqualityComparers__BitwiseNullableDoubleEqualityComparerImpl;
    using BitwiseNullableSingleEqualityComparerImpl = ::Google::Protobuf::Collections::ProtobufEqualityComparers__BitwiseNullableSingleEqualityComparerImpl;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_BitwiseSingleEqualityComparer_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProtobufEqualityComparers_TypeDefinitionIndex, 0x5F50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_BitwiseNullableDoubleEqualityComparer_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProtobufEqualityComparers_TypeDefinitionIndex, 0x5F58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_BitwiseNullableSingleEqualityComparer_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProtobufEqualityComparers_TypeDefinitionIndex, 0x5F60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_BitwiseDoubleEqualityComparer_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProtobufEqualityComparers_TypeDefinitionIndex, 0x5F68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D7F7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_BitwiseDoubleEqualityComparer = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_BitwiseDoubleEqualityComparer { static constexpr ::std::uintptr_t rva = 0x1D7F7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BitwiseDoubleEqualityComparer"; using Fn = Fn_get_BitwiseDoubleEqualityComparer; };
    static ::Il2CppObject* get_BitwiseDoubleEqualityComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISEDOUBLEEQUALITYCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISEDOUBLEEQUALITYCOMPARER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BitwiseSingleEqualityComparer = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_BitwiseSingleEqualityComparer { static constexpr ::std::uintptr_t rva = 0x1D7F7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BitwiseSingleEqualityComparer"; using Fn = Fn_get_BitwiseSingleEqualityComparer; };
    static ::Il2CppObject* get_BitwiseSingleEqualityComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISESINGLEEQUALITYCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISESINGLEEQUALITYCOMPARER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BitwiseNullableDoubleEqualityComparer = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_BitwiseNullableDoubleEqualityComparer { static constexpr ::std::uintptr_t rva = 0x1D7F7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BitwiseNullableDoubleEqualityComparer"; using Fn = Fn_get_BitwiseNullableDoubleEqualityComparer; };
    static ::Il2CppObject* get_BitwiseNullableDoubleEqualityComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISENULLABLEDOUBLEEQUALITYCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISENULLABLEDOUBLEEQUALITYCOMPARER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BitwiseNullableSingleEqualityComparer = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_BitwiseNullableSingleEqualityComparer { static constexpr ::std::uintptr_t rva = 0x1D7F7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BitwiseNullableSingleEqualityComparer"; using Fn = Fn_get_BitwiseNullableSingleEqualityComparer; };
    static ::Il2CppObject* get_BitwiseNullableSingleEqualityComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISENULLABLESINGLEEQUALITYCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_COLLECTIONS_PROTOBUFEQUALITYCOMPARERS_GET_BITWISENULLABLESINGLEEQUALITYCOMPARER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtobufEqualityComparers) == 0x10, "ProtobufEqualityComparers size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Collections
