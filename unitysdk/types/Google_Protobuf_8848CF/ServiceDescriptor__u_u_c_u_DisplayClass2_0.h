#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D83D900)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x1D83DEF0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct ServiceDescriptor__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5590u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_file = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D83D900u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x1D83DEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServiceDescriptor__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 5590u;
#pragma pack(push, 1)
class ServiceDescriptor__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::Google::Protobuf::Reflection::ServiceDescriptor* u_u_4_u_this; // 0x10
    ::Google::Protobuf::Reflection::FileDescriptor* file; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D83D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::Google::Protobuf::Reflection::MethodDescriptor* (*)(void*, ::Google::Protobuf::Reflection::MethodDescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D83DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::Google::Protobuf::Reflection::MethodDescriptor* u_u_ctor_b_u_0(::Google::Protobuf::Reflection::MethodDescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MethodDescriptor* (*)(void*, ::Google::Protobuf::Reflection::MethodDescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServiceDescriptor__u_u_c_u_DisplayClass2_0) == 0x20, "ServiceDescriptor__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(ServiceDescriptor__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "ServiceDescriptor__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ServiceDescriptor__u_u_c_u_DisplayClass2_0, file) == 0x18, "ServiceDescriptor__u_u_c_u_DisplayClass2_0.file offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
