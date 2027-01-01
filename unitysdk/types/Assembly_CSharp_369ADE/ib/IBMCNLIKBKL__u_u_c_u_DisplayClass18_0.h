#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBMCNLIKBKL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1792F040)
#define IBMCNLIKBKL_U_U_C_U_DISPLAYCLASS18_0_LOADMEMBERS_B_0_OFFSET UNITYSDK_OFFSET(0x1792F5D0)

namespace offsets {
struct IBMCNLIKBKL__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88440u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parts = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_handler = 0x20u;
    static constexpr ::std::size_t kField_memberType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1792F040u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadMembers_b_u_0 = 0x1792F5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBMCNLIKBKL__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 88440u;
#pragma pack(push, 1)
class IBMCNLIKBKL__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::RPG::Client::AssemNPC* parts; // 0x10
    ::IBMCNLIKBKL* u_u_4_u_this; // 0x18
    ::RPG::Client::BAPartVariantRes* handler; // 0x20
    ::System::String* memberType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1792F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMCNLIKBKL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMCNLIKBKL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_LoadMembers_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_u_u_LoadMembers_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1792F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadMembers>b__0"; using Fn = Fn_u_u_LoadMembers_b_u_0; };
    ::System::Void u_u_LoadMembers_b_u_0(::UnityEngine::Rendering::BatchAnimationInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMCNLIKBKL_U_U_C_U_DISPLAYCLASS18_0_LOADMEMBERS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMCNLIKBKL_U_U_C_U_DISPLAYCLASS18_0_LOADMEMBERS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBMCNLIKBKL__u_u_c_u_DisplayClass18_0) == 0x30, "IBMCNLIKBKL__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(IBMCNLIKBKL__u_u_c_u_DisplayClass18_0, parts) == 0x10, "IBMCNLIKBKL__u_u_c_u_DisplayClass18_0.parts offset mismatch");
static_assert(offsetof(IBMCNLIKBKL__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x18, "IBMCNLIKBKL__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IBMCNLIKBKL__u_u_c_u_DisplayClass18_0, handler) == 0x20, "IBMCNLIKBKL__u_u_c_u_DisplayClass18_0.handler offset mismatch");
static_assert(offsetof(IBMCNLIKBKL__u_u_c_u_DisplayClass18_0, memberType) == 0x28, "IBMCNLIKBKL__u_u_c_u_DisplayClass18_0.memberType offset mismatch");
UNITYSDK_DIAG_POP
