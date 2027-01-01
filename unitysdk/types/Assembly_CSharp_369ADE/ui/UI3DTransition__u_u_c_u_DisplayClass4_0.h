#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CF450)
#define RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS4_0_EXECUTEEXIT_B_0_OFFSET UNITYSDK_OFFSET(0xF7CFC80)

namespace RPG::Client {
namespace offsets {
struct UI3DTransition__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76351u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_to3d = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CF450u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteExit_b_u_0 = 0xF7CFC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DTransition__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 76351u;
#pragma pack(push, 1)
class UI3DTransition__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::IUI3DController* to3d; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteExit_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteExit_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF7CFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteExit>b__0"; using Fn = Fn_m_ExecuteExit_b_u_0; };
    ::System::Void m_ExecuteExit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS4_0_EXECUTEEXIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS4_0_EXECUTEEXIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DTransition__u_u_c_u_DisplayClass4_0) == 0x18, "UI3DTransition__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass4_0, to3d) == 0x10, "UI3DTransition__u_u_c_u_DisplayClass4_0.to3d offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
