#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CEC60)
#define RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS2_0_EXECUTEEXIT_B_0_OFFSET UNITYSDK_OFFSET(0xF7CFA90)

namespace RPG::Client {
namespace offsets {
struct UI3DTransition__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76349u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_from3d = 0x10u;
    static constexpr ::std::size_t kField_to2d = 0x18u;
    static constexpr ::std::size_t kField_from2d = 0x20u;
    static constexpr ::std::size_t kField_fromConfig = 0x28u;
    static constexpr ::std::size_t kField_to3d = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CEC60u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteExit_b_u_0 = 0xF7CFA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DTransition__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 76349u;
#pragma pack(push, 1)
class UI3DTransition__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::IUI3DController* from3d; // 0x10
    ::RPG::Client::UIController* to2d; // 0x18
    ::RPG::Client::UIController* from2d; // 0x20
    ::RPG::Client::UI3DControllerConfig* fromConfig; // 0x28
    ::RPG::Client::IUI3DController* to3d; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteExit_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteExit_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF7CFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteExit>b__0"; using Fn = Fn_m_ExecuteExit_b_u_0; };
    ::System::Void m_ExecuteExit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS2_0_EXECUTEEXIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS2_0_EXECUTEEXIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DTransition__u_u_c_u_DisplayClass2_0) == 0x38, "UI3DTransition__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass2_0, from3d) == 0x10, "UI3DTransition__u_u_c_u_DisplayClass2_0.from3d offset mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass2_0, to2d) == 0x18, "UI3DTransition__u_u_c_u_DisplayClass2_0.to2d offset mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass2_0, from2d) == 0x20, "UI3DTransition__u_u_c_u_DisplayClass2_0.from2d offset mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass2_0, fromConfig) == 0x28, "UI3DTransition__u_u_c_u_DisplayClass2_0.fromConfig offset mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass2_0, to3d) == 0x30, "UI3DTransition__u_u_c_u_DisplayClass2_0.to3d offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
