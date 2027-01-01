#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Google_Protobuf_8848CF/DescriptorBase.h"

#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8394B0)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D8397A0)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_CONTAININGTYPE_OFFSET UNITYSDK_OFFSET(0x1D839810)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_ACCESSOR_OFFSET UNITYSDK_OFFSET(0x1D839820)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x1D839830)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CREATEACCESSOR_OFFSET UNITYSDK_OFFSET(0x1D839600)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct OneofDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5573u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fields = 0x28u;
    static constexpr ::std::size_t kField_accessor = 0x30u;
    static constexpr ::std::size_t kField_proto = 0x38u;
    static constexpr ::std::size_t kField_containingType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8394B0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D8397A0u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_ContainingType = 0x1D839810u;
    static constexpr ::std::uintptr_t kRva_get_Accessor = 0x1D839820u;
    static constexpr ::std::uintptr_t kRva_CrossLink = 0x1D839830u;
    static constexpr ::std::uintptr_t kRva_CreateAccessor = 0x1D839600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OneofDescriptor_TypeDefinitionIndex = 5573u;
#pragma pack(push, 1)
class OneofDescriptor : public ::Google::Protobuf::Reflection::DescriptorBase {
public:
    ::Il2CppObject* fields; // 0x28
    ::Google::Protobuf::Reflection::OneofAccessor* accessor; // 0x30
    ::Google::Protobuf::Reflection::OneofDescriptorProto* proto; // 0x38
    ::Google::Protobuf::Reflection::MessageDescriptor* containingType; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::OneofDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8394B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::OneofDescriptorProto* a1, ::Google::Protobuf::Reflection::FileDescriptor* a2, ::Google::Protobuf::Reflection::MessageDescriptor* a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::OneofDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D8397A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ContainingType = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainingType { static constexpr ::std::uintptr_t rva = 0x1D839810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainingType"; using Fn = Fn_get_ContainingType; };
    ::Google::Protobuf::Reflection::MessageDescriptor* get_ContainingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_CONTAININGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_CONTAININGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Accessor = ::Google::Protobuf::Reflection::OneofAccessor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Accessor { static constexpr ::std::uintptr_t rva = 0x1D839820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Accessor"; using Fn = Fn_get_Accessor; };
    ::Google::Protobuf::Reflection::OneofAccessor* get_Accessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_ACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::OneofAccessor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_ACCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CrossLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CrossLink { static constexpr ::std::uintptr_t rva = 0x1D839830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossLink"; using Fn = Fn_CrossLink; };
    ::System::Void CrossLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CROSSLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CROSSLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAccessor = ::Google::Protobuf::Reflection::OneofAccessor* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAccessor { static constexpr ::std::uintptr_t rva = 0x1D839600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAccessor"; using Fn = Fn_CreateAccessor; };
    ::Google::Protobuf::Reflection::OneofAccessor* CreateAccessor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CREATEACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::OneofAccessor* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CREATEACCESSOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OneofDescriptor) == 0x48, "OneofDescriptor size mismatch");
static_assert(offsetof(OneofDescriptor, fields) == 0x28, "OneofDescriptor.fields offset mismatch");
static_assert(offsetof(OneofDescriptor, accessor) == 0x30, "OneofDescriptor.accessor offset mismatch");
static_assert(offsetof(OneofDescriptor, proto) == 0x38, "OneofDescriptor.proto offset mismatch");
static_assert(offsetof(OneofDescriptor, containingType) == 0x40, "OneofDescriptor.containingType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
