#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D806BE0)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_U_U_C_U_DISPLAYCLASS10_0_ISINITIALIZED_B_0_OFFSET UNITYSDK_OFFSET(0x1D806C60)

namespace Google::Protobuf {
namespace offsets {
struct MessageExtensions__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5424u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_message = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D806BE0u;
    static constexpr ::std::uintptr_t kRva_m_IsInitialized_b_u_0 = 0x1D806C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageExtensions__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 5424u;
#pragma pack(push, 1)
class MessageExtensions__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Google::Protobuf::IMessage* message; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D806BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInitialized_b_u_0 = ::System::Boolean (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook_m_IsInitialized_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D806C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsInitialized>b__0"; using Fn = Fn_m_IsInitialized_b_u_0; };
    ::System::Boolean m_IsInitialized_b_u_0(::Google::Protobuf::Reflection::FieldDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_U_U_C_U_DISPLAYCLASS10_0_ISINITIALIZED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_U_U_C_U_DISPLAYCLASS10_0_ISINITIALIZED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageExtensions__u_u_c_u_DisplayClass10_0) == 0x18, "MessageExtensions__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(MessageExtensions__u_u_c_u_DisplayClass10_0, message) == 0x10, "MessageExtensions__u_u_c_u_DisplayClass10_0.message offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
