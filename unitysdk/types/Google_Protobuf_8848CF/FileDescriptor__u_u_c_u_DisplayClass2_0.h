#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D822470)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x1D825F70)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0x1D826470)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_2_OFFSET UNITYSDK_OFFSET(0x1D826520)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct FileDescriptor__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5562u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_generatedCodeInfo = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D822470u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x1D825F70u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0x1D826470u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2 = 0x1D826520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileDescriptor__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 5562u;
#pragma pack(push, 1)
class FileDescriptor__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::Google::Protobuf::Reflection::GeneratedClrTypeInfo* generatedCodeInfo; // 0x10
    ::Google::Protobuf::Reflection::FileDescriptor* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D822470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::Google::Protobuf::Reflection::DescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D825F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::Google::Protobuf::Reflection::MessageDescriptor* u_u_ctor_b_u_0(::Google::Protobuf::Reflection::DescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::Google::Protobuf::Reflection::DescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::Google::Protobuf::Reflection::EnumDescriptor* (*)(void*, ::Google::Protobuf::Reflection::EnumDescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1D826470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::Google::Protobuf::Reflection::EnumDescriptor* u_u_ctor_b_u_1(::Google::Protobuf::Reflection::EnumDescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::EnumDescriptor* (*)(void*, ::Google::Protobuf::Reflection::EnumDescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2 = ::Google::Protobuf::Reflection::ServiceDescriptor* (*)(void*, ::Google::Protobuf::Reflection::ServiceDescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1D826520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2"; using Fn = Fn_u_u_ctor_b_u_2; };
    ::Google::Protobuf::Reflection::ServiceDescriptor* u_u_ctor_b_u_2(::Google::Protobuf::Reflection::ServiceDescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::ServiceDescriptor* (*)(void*, ::Google::Protobuf::Reflection::ServiceDescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileDescriptor__u_u_c_u_DisplayClass2_0) == 0x20, "FileDescriptor__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(FileDescriptor__u_u_c_u_DisplayClass2_0, generatedCodeInfo) == 0x10, "FileDescriptor__u_u_c_u_DisplayClass2_0.generatedCodeInfo offset mismatch");
static_assert(offsetof(FileDescriptor__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x18, "FileDescriptor__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
