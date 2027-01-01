#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB9C370)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x1DB9C410)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct EnumDescriptor__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37513u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_file = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB9C370u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x1DB9C410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumDescriptor__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 37513u;
#pragma pack(push, 1)
class EnumDescriptor__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* file; // 0x10
    ::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptor* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB9C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::MiHoYo::SDK::Protobuf::Reflection::EnumValueDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::EnumValueDescriptorProto*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DB9C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::MiHoYo::SDK::Protobuf::Reflection::EnumValueDescriptor* u_u_ctor_b_u_0(::MiHoYo::SDK::Protobuf::Reflection::EnumValueDescriptorProto* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::EnumValueDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::EnumValueDescriptorProto*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_ENUMDESCRIPTOR_U_U_C_U_DISPLAYCLASS4_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumDescriptor__u_u_c_u_DisplayClass4_0) == 0x20, "EnumDescriptor__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(EnumDescriptor__u_u_c_u_DisplayClass4_0, file) == 0x10, "EnumDescriptor__u_u_c_u_DisplayClass4_0.file offset mismatch");
static_assert(offsetof(EnumDescriptor__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "EnumDescriptor__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
