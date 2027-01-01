#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D819E60)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_U_DISPLAYCLASS3_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x1D81B9A0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct ExtensionCollection__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5556u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_message = 0x10u;
    static constexpr ::std::size_t kField_extensions = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D819E60u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x1D81B9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtensionCollection__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 5556u;
#pragma pack(push, 1)
class ExtensionCollection__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Google::Protobuf::Reflection::MessageDescriptor* message; // 0x10
    ::Il2CppArray<::Google::Protobuf::Extension*>* extensions; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D819E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D81B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::Google::Protobuf::Reflection::FieldDescriptor* u_u_ctor_b_u_0(::Google::Protobuf::Reflection::FieldDescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_U_DISPLAYCLASS3_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_U_DISPLAYCLASS3_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtensionCollection__u_u_c_u_DisplayClass3_0) == 0x20, "ExtensionCollection__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ExtensionCollection__u_u_c_u_DisplayClass3_0, message) == 0x10, "ExtensionCollection__u_u_c_u_DisplayClass3_0.message offset mismatch");
static_assert(offsetof(ExtensionCollection__u_u_c_u_DisplayClass3_0, extensions) == 0x18, "ExtensionCollection__u_u_c_u_DisplayClass3_0.extensions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
