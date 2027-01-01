#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBAE720)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBAE760)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_CTOR_B_4_4_OFFSET UNITYSDK_OFFSET(0x1DBAE770)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct MessageDescriptor__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37527u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_4 = 0x402C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x402C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBAE720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBAE760u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_4_4 = 0x1DBAE770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageDescriptor__u_u_c_TypeDefinitionIndex = 37527u;
#pragma pack(push, 1)
class MessageDescriptor__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MessageDescriptor__u_u_c_TypeDefinitionIndex, 0x402C0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MessageDescriptor__u_u_c_TypeDefinitionIndex, 0x402C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBAE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBAE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_4_4 = ::System::Int32 (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_4_4 { static constexpr ::std::uintptr_t rva = 0x1DBAE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__4_4"; using Fn = Fn_u_u_ctor_b_u_4_4; };
    ::System::Int32 u_u_ctor_b_u_4_4(::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_CTOR_B_4_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_U_U_C_CTOR_B_4_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageDescriptor__u_u_c) == 0x10, "MessageDescriptor__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
