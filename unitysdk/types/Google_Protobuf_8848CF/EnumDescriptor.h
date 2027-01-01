#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Google_Protobuf_8848CF/DescriptorBase.h"

#define GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8130D0)
#define GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D8134A0)
#define GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET UNITYSDK_OFFSET(0x1D813510)
#define GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x1D813580)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct EnumDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5549u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_values = 0x28u;
    static constexpr ::std::size_t kField_containingType = 0x30u;
    static constexpr ::std::size_t kField_proto = 0x38u;
    static constexpr ::std::size_t kField_clrType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8130D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D8134A0u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_GetNestedDescriptorListForField = 0x1D813510u;
    static constexpr int kSlot_GetNestedDescriptorListForField = 8;
    static constexpr ::std::uintptr_t kRva_get_Values = 0x1D813580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumDescriptor_TypeDefinitionIndex = 5549u;
#pragma pack(push, 1)
class EnumDescriptor : public ::Google::Protobuf::Reflection::DescriptorBase {
public:
    using u_u_c_u_DisplayClass4_0 = ::Google::Protobuf::Reflection::EnumDescriptor__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* values; // 0x28
    ::Google::Protobuf::Reflection::MessageDescriptor* containingType; // 0x30
    ::Google::Protobuf::Reflection::EnumDescriptorProto* proto; // 0x38
    ::System::Type* clrType; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::EnumDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8130D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::EnumDescriptorProto* a1, ::Google::Protobuf::Reflection::FileDescriptor* a2, ::Google::Protobuf::Reflection::MessageDescriptor* a3, ::System::Int32 a4, ::System::Type* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::EnumDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D8134A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetNestedDescriptorListForField = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNestedDescriptorListForField { static constexpr ::std::uintptr_t rva = 0x1D813510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetNestedDescriptorListForField"; using Fn = Fn_GetNestedDescriptorListForField; };
    ::Il2CppObject* GetNestedDescriptorListForField(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetNestedDescriptorListForField(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_Values = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Values { static constexpr ::std::uintptr_t rva = 0x1D813580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Values"; using Fn = Fn_get_Values; };
    ::Il2CppObject* get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_VALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumDescriptor) == 0x48, "EnumDescriptor size mismatch");
static_assert(offsetof(EnumDescriptor, values) == 0x28, "EnumDescriptor.values offset mismatch");
static_assert(offsetof(EnumDescriptor, containingType) == 0x30, "EnumDescriptor.containingType offset mismatch");
static_assert(offsetof(EnumDescriptor, proto) == 0x38, "EnumDescriptor.proto offset mismatch");
static_assert(offsetof(EnumDescriptor, clrType) == 0x40, "EnumDescriptor.clrType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
