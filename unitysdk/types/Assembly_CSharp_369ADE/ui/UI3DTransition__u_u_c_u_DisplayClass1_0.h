#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CE7B0)
#define RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_EXECUTESHOW_B_0_OFFSET UNITYSDK_OFFSET(0xF7CF9C0)
#define RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_EXECUTESHOW_B_1_OFFSET UNITYSDK_OFFSET(0xF7CF9E0)
#define RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_EXECUTESHOW_B_2_OFFSET UNITYSDK_OFFSET(0xF7CFA40)

namespace RPG::Client {
namespace offsets {
struct UI3DTransition__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76348u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_from2d = 0x10u;
    static constexpr ::std::size_t kField_to3d = 0x18u;
    static constexpr ::std::size_t kField_toConfig = 0x20u;
    static constexpr ::std::size_t kField_to2d = 0x28u;
    static constexpr ::std::size_t kField_from3d = 0x30u;
    static constexpr ::std::size_t kField_ui2dViewSet = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CE7B0u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteShow_b_u_0 = 0xF7CF9C0u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteShow_b_u_1 = 0xF7CF9E0u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteShow_b_u_2 = 0xF7CFA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DTransition__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 76348u;
#pragma pack(push, 1)
class UI3DTransition__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* from2d; // 0x10
    ::RPG::Client::IUI3DController* to3d; // 0x18
    ::RPG::Client::UI3DControllerConfig* toConfig; // 0x20
    ::RPG::Client::UIController* to2d; // 0x28
    ::RPG::Client::IUI3DController* from3d; // 0x30
    ::System::Boolean ui2dViewSet; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteShow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteShow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF7CF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteShow>b__0"; using Fn = Fn_m_ExecuteShow_b_u_0; };
    ::System::Void m_ExecuteShow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_EXECUTESHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_EXECUTESHOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteShow_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteShow_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF7CF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteShow>b__1"; using Fn = Fn_m_ExecuteShow_b_u_1; };
    ::System::Void m_ExecuteShow_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_EXECUTESHOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_EXECUTESHOW_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteShow_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteShow_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF7CFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteShow>b__2"; using Fn = Fn_m_ExecuteShow_b_u_2; };
    ::System::Void m_ExecuteShow_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_EXECUTESHOW_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS1_0_EXECUTESHOW_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DTransition__u_u_c_u_DisplayClass1_0) == 0x40, "UI3DTransition__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass1_0, from2d) == 0x10, "UI3DTransition__u_u_c_u_DisplayClass1_0.from2d offset mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass1_0, to3d) == 0x18, "UI3DTransition__u_u_c_u_DisplayClass1_0.to3d offset mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass1_0, toConfig) == 0x20, "UI3DTransition__u_u_c_u_DisplayClass1_0.toConfig offset mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass1_0, to2d) == 0x28, "UI3DTransition__u_u_c_u_DisplayClass1_0.to2d offset mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass1_0, from3d) == 0x30, "UI3DTransition__u_u_c_u_DisplayClass1_0.from3d offset mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass1_0, ui2dViewSet) == 0x38, "UI3DTransition__u_u_c_u_DisplayClass1_0.ui2dViewSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
