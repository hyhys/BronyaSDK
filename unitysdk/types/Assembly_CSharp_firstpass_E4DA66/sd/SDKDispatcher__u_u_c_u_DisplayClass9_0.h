#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKDISPATCHER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9D2150)
#define MIHOYO_SDK_SDKDISPATCHER_U_U_C_U_DISPLAYCLASS9_0_SDKINVOKE_B_0_OFFSET UNITYSDK_OFFSET(0xB9D2500)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKDispatcher__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48127u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cbModuleType = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_funcName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9D2150u;
    static constexpr ::std::uintptr_t kRva_m_SDKInvoke_b_u_0 = 0xB9D2500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKDispatcher__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 48127u;
#pragma pack(push, 1)
class SDKDispatcher__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::String* cbModuleType; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::System::String* funcName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9D2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDISPATCHER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDISPATCHER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SDKInvoke_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SDKInvoke_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9D2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SDKInvoke>b__0"; using Fn = Fn_m_SDKInvoke_b_u_0; };
    ::System::Void m_SDKInvoke_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDISPATCHER_U_U_C_U_DISPLAYCLASS9_0_SDKINVOKE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDISPATCHER_U_U_C_U_DISPLAYCLASS9_0_SDKINVOKE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKDispatcher__u_u_c_u_DisplayClass9_0) == 0x28, "SDKDispatcher__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(SDKDispatcher__u_u_c_u_DisplayClass9_0, cbModuleType) == 0x10, "SDKDispatcher__u_u_c_u_DisplayClass9_0.cbModuleType offset mismatch");
static_assert(offsetof(SDKDispatcher__u_u_c_u_DisplayClass9_0, callback) == 0x18, "SDKDispatcher__u_u_c_u_DisplayClass9_0.callback offset mismatch");
static_assert(offsetof(SDKDispatcher__u_u_c_u_DisplayClass9_0, funcName) == 0x20, "SDKDispatcher__u_u_c_u_DisplayClass9_0.funcName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
