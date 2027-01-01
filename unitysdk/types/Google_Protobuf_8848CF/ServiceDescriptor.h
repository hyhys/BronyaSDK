#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Google_Protobuf_8848CF/DescriptorBase.h"

#define GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D83D770)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D83D980)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET UNITYSDK_OFFSET(0x1D83D9F0)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x1D83DA60)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct ServiceDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5589u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proto = 0x28u;
    static constexpr ::std::size_t kField_methods = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D83D770u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D83D980u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_GetNestedDescriptorListForField = 0x1D83D9F0u;
    static constexpr int kSlot_GetNestedDescriptorListForField = 8;
    static constexpr ::std::uintptr_t kRva_CrossLink = 0x1D83DA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServiceDescriptor_TypeDefinitionIndex = 5589u;
#pragma pack(push, 1)
class ServiceDescriptor : public ::Google::Protobuf::Reflection::DescriptorBase {
public:
    using u_u_c_u_DisplayClass2_0 = ::Google::Protobuf::Reflection::ServiceDescriptor__u_u_c_u_DisplayClass2_0;
    ::Google::Protobuf::Reflection::ServiceDescriptorProto* proto; // 0x28
    ::Il2CppObject* methods; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::ServiceDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D83D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::ServiceDescriptorProto* a1, ::Google::Protobuf::Reflection::FileDescriptor* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::ServiceDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D83D980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetNestedDescriptorListForField = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNestedDescriptorListForField { static constexpr ::std::uintptr_t rva = 0x1D83D9F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetNestedDescriptorListForField"; using Fn = Fn_GetNestedDescriptorListForField; };
    ::Il2CppObject* GetNestedDescriptorListForField(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetNestedDescriptorListForField(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CrossLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CrossLink { static constexpr ::std::uintptr_t rva = 0x1D83DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossLink"; using Fn = Fn_CrossLink; };
    ::System::Void CrossLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_CROSSLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_CROSSLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServiceDescriptor) == 0x38, "ServiceDescriptor size mismatch");
static_assert(offsetof(ServiceDescriptor, proto) == 0x28, "ServiceDescriptor.proto offset mismatch");
static_assert(offsetof(ServiceDescriptor, methods) == 0x30, "ServiceDescriptor.methods offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
