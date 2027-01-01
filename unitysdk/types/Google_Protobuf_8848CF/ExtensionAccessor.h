#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D819990)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1D819A00)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_HASVALUE_OFFSET UNITYSDK_OFFSET(0x1D819A10)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1D819B40)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct ExtensionAccessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5552u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Descriptor_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_extension = 0x18u;
    static constexpr ::std::size_t kField_helper = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D819990u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0x1D819A00u;
    static constexpr int kSlot_get_Descriptor = 4;
    static constexpr ::std::uintptr_t kRva_HasValue = 0x1D819A10u;
    static constexpr int kSlot_HasValue = 5;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1D819B40u;
    static constexpr int kSlot_GetValue = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtensionAccessor_TypeDefinitionIndex = 5552u;
#pragma pack(push, 1)
class ExtensionAccessor : public ::Il2CppObject {
public:
    ::Google::Protobuf::Reflection::FieldDescriptor* m_Descriptor_k_u_BackingField; // 0x10
    ::Google::Protobuf::Extension* extension; // 0x18
    ::Google::Protobuf::Reflection::ReflectionUtil__IExtensionReflectionHelper* helper; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D819990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::FieldDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Descriptor = ::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1D819A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    ::Google::Protobuf::Reflection::FieldDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::FieldDescriptor* CallVirtual_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::FieldDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HasValue = ::System::Boolean (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_HasValue { static constexpr ::std::uintptr_t rva = 0x1D819A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HasValue"; using Fn = Fn_HasValue; };
    ::System::Boolean HasValue(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_HASVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_HASVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasValue(::Google::Protobuf::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1D819B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONACCESSOR_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetValue(::Google::Protobuf::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtensionAccessor) == 0x28, "ExtensionAccessor size mismatch");
static_assert(offsetof(ExtensionAccessor, m_Descriptor_k_u_BackingField) == 0x10, "ExtensionAccessor.m_Descriptor_k_u_BackingField offset mismatch");
static_assert(offsetof(ExtensionAccessor, extension) == 0x18, "ExtensionAccessor.extension offset mismatch");
static_assert(offsetof(ExtensionAccessor, helper) == 0x20, "ExtensionAccessor.helper offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
