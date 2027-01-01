#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TELEMETRYINTERFACE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9EC9F0)
#define MIHOYO_SDK_TELEMETRYINTERFACE_U_U_C_U_DISPLAYCLASS6_0_DESTORY_B_0_OFFSET UNITYSDK_OFFSET(0xB9EE3A0)
#define MIHOYO_SDK_TELEMETRYINTERFACE_U_U_C_U_DISPLAYCLASS6_0_DESTORY_B_1_OFFSET UNITYSDK_OFFSET(0xB9EE560)

namespace MiHoYo::SDK {
namespace offsets {
struct TelemetryInterface__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48432u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9EC9F0u;
    static constexpr ::std::uintptr_t kRva_m_Destory_b_u_0 = 0xB9EE3A0u;
    static constexpr ::std::uintptr_t kRva_m_Destory_b_u_1 = 0xB9EE560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TelemetryInterface__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 48432u;
#pragma pack(push, 1)
class TelemetryInterface__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9EC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Destory_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Destory_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9EE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Destory>b__0"; using Fn = Fn_m_Destory_b_u_0; };
    ::System::Void m_Destory_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_U_U_C_U_DISPLAYCLASS6_0_DESTORY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_U_U_C_U_DISPLAYCLASS6_0_DESTORY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Destory_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Destory_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB9EE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Destory>b__1"; using Fn = Fn_m_Destory_b_u_1; };
    ::System::Void m_Destory_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYINTERFACE_U_U_C_U_DISPLAYCLASS6_0_DESTORY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYINTERFACE_U_U_C_U_DISPLAYCLASS6_0_DESTORY_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TelemetryInterface__u_u_c_u_DisplayClass6_0) == 0x20, "TelemetryInterface__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(TelemetryInterface__u_u_c_u_DisplayClass6_0, u_u_9_u_1) == 0x10, "TelemetryInterface__u_u_c_u_DisplayClass6_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(TelemetryInterface__u_u_c_u_DisplayClass6_0, callback) == 0x18, "TelemetryInterface__u_u_c_u_DisplayClass6_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
