#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_THREADDISPATCHER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB46B0)
#define MIHOYO_SDK_THREADDISPATCHER_U_U_C_U_DISPLAYCLASS5_0_RUNASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x1DFB48B0)

namespace MiHoYo::SDK {
namespace offsets {
struct ThreadDispatcher__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8084u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB46B0u;
    static constexpr ::std::uintptr_t kRva_m_RunAsync_b_u_0 = 0x1DFB48B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadDispatcher__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 8084u;
#pragma pack(push, 1)
class ThreadDispatcher__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Action* action; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RunAsync_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RunAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFB48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunAsync>b__0"; using Fn = Fn_m_RunAsync_b_u_0; };
    ::System::Void m_RunAsync_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_U_U_C_U_DISPLAYCLASS5_0_RUNASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_U_U_C_U_DISPLAYCLASS5_0_RUNASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadDispatcher__u_u_c_u_DisplayClass5_0) == 0x18, "ThreadDispatcher__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(ThreadDispatcher__u_u_c_u_DisplayClass5_0, action) == 0x10, "ThreadDispatcher__u_u_c_u_DisplayClass5_0.action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
