#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDACCESSORBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB9FED0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1DB8BE30)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1DB8B770)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FieldAccessorBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37515u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_getValueDelegate = 0x10u;
    static constexpr ::std::size_t kField_descriptor = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB9FED0u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0x1DB8BE30u;
    static constexpr int kSlot_get_Descriptor = 4;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1DB8B770u;
    static constexpr int kSlot_GetValue = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldAccessorBase_TypeDefinitionIndex = 37515u;
#pragma pack(push, 1)
class FieldAccessorBase : public ::Il2CppObject {
public:
    ::Il2CppObject* getValueDelegate; // 0x10
    ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* descriptor; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB9FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::PropertyInfo* a1, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDACCESSORBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDACCESSORBASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1DB8BE30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* CallVirtual_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1DB8B770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::MiHoYo::SDK::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDACCESSORBASE_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetValue(::MiHoYo::SDK::Protobuf::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldAccessorBase) == 0x20, "FieldAccessorBase size mismatch");
static_assert(offsetof(FieldAccessorBase, getValueDelegate) == 0x10, "FieldAccessorBase.getValueDelegate offset mismatch");
static_assert(offsetof(FieldAccessorBase, descriptor) == 0x18, "FieldAccessorBase.descriptor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
