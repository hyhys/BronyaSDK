#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVEACTIVITYDATA_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD55E730)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_U_U_C_U_DISPLAYCLASS39_0_USEACTIVEITEMWITHCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xD55E760)

namespace RPG::Client {
namespace offsets {
struct ActiveActivityData__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63940u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55E730u;
    static constexpr ::std::uintptr_t kRva_m_UseActiveItemWithCallback_b_u_0 = 0xD55E760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveActivityData__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 63940u;
#pragma pack(push, 1)
class ActiveActivityData__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UseActiveItemWithCallback_b_u_0 = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UseActiveItemWithCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD55E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UseActiveItemWithCallback>b__0"; using Fn = Fn_m_UseActiveItemWithCallback_b_u_0; };
    ::System::Void m_UseActiveItemWithCallback_b_u_0(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_U_U_C_U_DISPLAYCLASS39_0_USEACTIVEITEMWITHCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_U_U_C_U_DISPLAYCLASS39_0_USEACTIVEITEMWITHCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveActivityData__u_u_c_u_DisplayClass39_0) == 0x18, "ActiveActivityData__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(ActiveActivityData__u_u_c_u_DisplayClass39_0, callback) == 0x10, "ActiveActivityData__u_u_c_u_DisplayClass39_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
