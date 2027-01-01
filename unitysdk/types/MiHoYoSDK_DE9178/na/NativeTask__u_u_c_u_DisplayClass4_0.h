#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NATIVETASK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE68950)
#define MIHOYO_SDK_NATIVETASK_U_U_C_U_DISPLAYCLASS4_0_NATIVEINVOKE_B_0_OFFSET UNITYSDK_OFFSET(0x1DE68D30)

namespace MiHoYo::SDK {
namespace offsets {
struct NativeTask__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8041u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_funcName = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE68950u;
    static constexpr ::std::uintptr_t kRva_m_NativeInvoke_b_u_0 = 0x1DE68D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeTask__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 8041u;
#pragma pack(push, 1)
class NativeTask__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::NativeTask* u_u_4_u_this; // 0x10
    ::System::String* funcName; // 0x18
    ::Il2CppObject* callback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE68950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NativeInvoke_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_NativeInvoke_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE68D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<NativeInvoke>b__0"; using Fn = Fn_m_NativeInvoke_b_u_0; };
    ::System::Void m_NativeInvoke_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_U_U_C_U_DISPLAYCLASS4_0_NATIVEINVOKE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_U_U_C_U_DISPLAYCLASS4_0_NATIVEINVOKE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeTask__u_u_c_u_DisplayClass4_0) == 0x28, "NativeTask__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(NativeTask__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "NativeTask__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NativeTask__u_u_c_u_DisplayClass4_0, funcName) == 0x18, "NativeTask__u_u_c_u_DisplayClass4_0.funcName offset mismatch");
static_assert(offsetof(NativeTask__u_u_c_u_DisplayClass4_0, callback) == 0x20, "NativeTask__u_u_c_u_DisplayClass4_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
