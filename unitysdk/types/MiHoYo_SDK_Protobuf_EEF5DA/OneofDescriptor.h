#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYo_SDK_Protobuf_EEF5DA/DescriptorBase.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBAE850)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1DBB1D90)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_CONTAININGTYPE_OFFSET UNITYSDK_OFFSET(0x1DBB1BE0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_ACCESSOR_OFFSET UNITYSDK_OFFSET(0x1DB8B6E0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x1DBADE00)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CREATEACCESSOR_OFFSET UNITYSDK_OFFSET(0x1DBB1C00)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct OneofDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37530u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_containingType = 0x28u;
    static constexpr ::std::size_t kField_fields = 0x30u;
    static constexpr ::std::size_t kField_proto = 0x38u;
    static constexpr ::std::size_t kField_accessor = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBAE850u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1DBB1D90u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_ContainingType = 0x1DBB1BE0u;
    static constexpr ::std::uintptr_t kRva_get_Accessor = 0x1DB8B6E0u;
    static constexpr ::std::uintptr_t kRva_CrossLink = 0x1DBADE00u;
    static constexpr ::std::uintptr_t kRva_CreateAccessor = 0x1DBB1C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OneofDescriptor_TypeDefinitionIndex = 37530u;
#pragma pack(push, 1)
class OneofDescriptor : public ::MiHoYo::SDK::Protobuf::Reflection::DescriptorBase {
public:
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* containingType; // 0x28
    ::Il2CppObject* fields; // 0x30
    ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptorProto* proto; // 0x38
    ::MiHoYo::SDK::Protobuf::Reflection::OneofAccessor* accessor; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptorProto*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBAE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptorProto* a1, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* a2, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptorProto*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1DBB1D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ContainingType = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainingType { static constexpr ::std::uintptr_t rva = 0x1DBB1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainingType"; using Fn = Fn_get_ContainingType; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* get_ContainingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_CONTAININGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_CONTAININGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Accessor = ::MiHoYo::SDK::Protobuf::Reflection::OneofAccessor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Accessor { static constexpr ::std::uintptr_t rva = 0x1DB8B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Accessor"; using Fn = Fn_get_Accessor; };
    ::MiHoYo::SDK::Protobuf::Reflection::OneofAccessor* get_Accessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_ACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::OneofAccessor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_ACCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CrossLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CrossLink { static constexpr ::std::uintptr_t rva = 0x1DBADE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossLink"; using Fn = Fn_CrossLink; };
    ::System::Void CrossLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CROSSLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CROSSLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAccessor = ::MiHoYo::SDK::Protobuf::Reflection::OneofAccessor* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAccessor { static constexpr ::std::uintptr_t rva = 0x1DBB1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAccessor"; using Fn = Fn_CreateAccessor; };
    ::MiHoYo::SDK::Protobuf::Reflection::OneofAccessor* CreateAccessor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CREATEACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::OneofAccessor* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CREATEACCESSOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OneofDescriptor) == 0x48, "OneofDescriptor size mismatch");
static_assert(offsetof(OneofDescriptor, containingType) == 0x28, "OneofDescriptor.containingType offset mismatch");
static_assert(offsetof(OneofDescriptor, fields) == 0x30, "OneofDescriptor.fields offset mismatch");
static_assert(offsetof(OneofDescriptor, proto) == 0x38, "OneofDescriptor.proto offset mismatch");
static_assert(offsetof(OneofDescriptor, accessor) == 0x40, "OneofDescriptor.accessor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
