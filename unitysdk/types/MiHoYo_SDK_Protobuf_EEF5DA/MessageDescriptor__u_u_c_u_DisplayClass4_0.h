#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBAD790)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x1DBAE7A0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0x1DBAE910)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_2_OFFSET UNITYSDK_OFFSET(0x1DBAE9C0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_3_OFFSET UNITYSDK_OFFSET(0x1DBAEA70)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct MessageDescriptor__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37526u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_generatedCodeInfo = 0x10u;
    static constexpr ::std::size_t kField_file = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBAD790u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x1DBAE7A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0x1DBAE910u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2 = 0x1DBAE9C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3 = 0x1DBAEA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageDescriptor__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 37526u;
#pragma pack(push, 1)
class MessageDescriptor__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo* generatedCodeInfo; // 0x10
    ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* file; // 0x18
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBAD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBAE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor* u_u_ctor_b_u_0(::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DBAE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* u_u_ctor_b_u_1(::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2 = ::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DBAE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2"; using Fn = Fn_u_u_ctor_b_u_2; };
    ::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptor* u_u_ctor_b_u_2(::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3 = ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DBAEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3"; using Fn = Fn_u_u_ctor_b_u_3; };
    ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* u_u_ctor_b_u_3(::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageDescriptor__u_u_c_u_DisplayClass4_0) == 0x28, "MessageDescriptor__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(MessageDescriptor__u_u_c_u_DisplayClass4_0, generatedCodeInfo) == 0x10, "MessageDescriptor__u_u_c_u_DisplayClass4_0.generatedCodeInfo offset mismatch");
static_assert(offsetof(MessageDescriptor__u_u_c_u_DisplayClass4_0, file) == 0x18, "MessageDescriptor__u_u_c_u_DisplayClass4_0.file offset mismatch");
static_assert(offsetof(MessageDescriptor__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x20, "MessageDescriptor__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
