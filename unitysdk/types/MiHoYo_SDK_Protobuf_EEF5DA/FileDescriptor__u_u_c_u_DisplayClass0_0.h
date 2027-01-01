#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBA4140)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x1DBA66F0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0x1DBA6BA0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_2_OFFSET UNITYSDK_OFFSET(0x1DBA6C50)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FileDescriptor__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37519u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_generatedCodeInfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBA4140u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x1DBA66F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0x1DBA6BA0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2 = 0x1DBA6C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileDescriptor__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 37519u;
#pragma pack(push, 1)
class FileDescriptor__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo* generatedCodeInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBA4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBA66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* u_u_ctor_b_u_0(::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DBA6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptor* u_u_ctor_b_u_1(::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2 = ::MiHoYo::SDK::Protobuf::Reflection::ServiceDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::ServiceDescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DBA6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2"; using Fn = Fn_u_u_ctor_b_u_2; };
    ::MiHoYo::SDK::Protobuf::Reflection::ServiceDescriptor* u_u_ctor_b_u_2(::MiHoYo::SDK::Protobuf::Reflection::ServiceDescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::ServiceDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::ServiceDescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileDescriptor__u_u_c_u_DisplayClass0_0) == 0x20, "FileDescriptor__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(FileDescriptor__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x10, "FileDescriptor__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FileDescriptor__u_u_c_u_DisplayClass0_0, generatedCodeInfo) == 0x18, "FileDescriptor__u_u_c_u_DisplayClass0_0.generatedCodeInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
