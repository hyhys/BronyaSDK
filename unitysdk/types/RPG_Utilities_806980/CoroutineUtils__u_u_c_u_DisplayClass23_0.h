#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COROUTINEUTILS_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20DC1F80)
#define RPG_CLIENT_COROUTINEUTILS_U_U_C_U_DISPLAYCLASS23_0_INVOKEAFTERSECONDSPROMISE_B_0_OFFSET UNITYSDK_OFFSET(0x20DC2410)

namespace RPG::Client {
namespace offsets {
struct CoroutineUtils__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36913u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ctrl = 0x10u;
    static constexpr ::std::size_t kField_seconds = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DC1F80u;
    static constexpr ::std::uintptr_t kRva_m_InvokeAfterSecondsPromise_b_u_0 = 0x20DC2410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CoroutineUtils__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 36913u;
#pragma pack(push, 1)
class CoroutineUtils__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ICoroutineGroupController* ctrl; // 0x10
    ::System::Single seconds; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DC1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InvokeAfterSecondsPromise_b_u_0 = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InvokeAfterSecondsPromise_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20DC2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InvokeAfterSecondsPromise>b__0"; using Fn = Fn_m_InvokeAfterSecondsPromise_b_u_0; };
    ::System::Void m_InvokeAfterSecondsPromise_b_u_0(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_U_U_C_U_DISPLAYCLASS23_0_INVOKEAFTERSECONDSPROMISE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_U_U_C_U_DISPLAYCLASS23_0_INVOKEAFTERSECONDSPROMISE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CoroutineUtils__u_u_c_u_DisplayClass23_0) == 0x20, "CoroutineUtils__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(CoroutineUtils__u_u_c_u_DisplayClass23_0, ctrl) == 0x10, "CoroutineUtils__u_u_c_u_DisplayClass23_0.ctrl offset mismatch");
static_assert(offsetof(CoroutineUtils__u_u_c_u_DisplayClass23_0, seconds) == 0x18, "CoroutineUtils__u_u_c_u_DisplayClass23_0.seconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
