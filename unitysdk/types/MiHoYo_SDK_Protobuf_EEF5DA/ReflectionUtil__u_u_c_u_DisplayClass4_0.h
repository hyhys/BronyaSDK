#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBB37D0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_U_U_C_U_DISPLAYCLASS4_0_CREATEACTIONIMESSAGE_B_0_OFFSET UNITYSDK_OFFSET(0x1DBB39D0)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct ReflectionUtil__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37537u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_method = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBB37D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateActionIMessage_b_u_0 = 0x1DBB39D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionUtil__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 37537u;
#pragma pack(push, 1)
class ReflectionUtil__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Reflection::MethodInfo_* method; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBB37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateActionIMessage_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_m_CreateActionIMessage_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBB39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateActionIMessage>b__0"; using Fn = Fn_m_CreateActionIMessage_b_u_0; };
    ::System::Void m_CreateActionIMessage_b_u_0(::MiHoYo::SDK::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_U_U_C_U_DISPLAYCLASS4_0_CREATEACTIONIMESSAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_U_U_C_U_DISPLAYCLASS4_0_CREATEACTIONIMESSAGE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionUtil__u_u_c_u_DisplayClass4_0) == 0x18, "ReflectionUtil__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(ReflectionUtil__u_u_c_u_DisplayClass4_0, method) == 0x10, "ReflectionUtil__u_u_c_u_DisplayClass4_0.method offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
