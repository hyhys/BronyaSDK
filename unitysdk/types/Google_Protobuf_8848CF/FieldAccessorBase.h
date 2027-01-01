#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_FIELDACCESSORBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D81C840)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1D81C920)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1D81C930)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct FieldAccessorBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5557u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_descriptor = 0x10u;
    static constexpr ::std::size_t kField_getValueDelegate = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D81C840u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0x1D81C920u;
    static constexpr int kSlot_get_Descriptor = 4;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1D81C930u;
    static constexpr int kSlot_GetValue = 6;
    static constexpr int kSlot_HasValue = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldAccessorBase_TypeDefinitionIndex = 5557u;
#pragma pack(push, 1)
class FieldAccessorBase : public ::Il2CppObject {
public:
    ::Google::Protobuf::Reflection::FieldDescriptor* descriptor; // 0x10
    ::Il2CppObject* getValueDelegate; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D81C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::PropertyInfo* a1, ::Google::Protobuf::Reflection::FieldDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDACCESSORBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDACCESSORBASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Descriptor = ::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1D81C920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    ::Google::Protobuf::Reflection::FieldDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::FieldDescriptor* CallVirtual_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::FieldDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1D81C930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetValue(::Google::Protobuf::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    ::System::Boolean CallVirtual_HasValue(::Google::Protobuf::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldAccessorBase) == 0x20, "FieldAccessorBase size mismatch");
static_assert(offsetof(FieldAccessorBase, descriptor) == 0x10, "FieldAccessorBase.descriptor offset mismatch");
static_assert(offsetof(FieldAccessorBase, getValueDelegate) == 0x18, "FieldAccessorBase.getValueDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
