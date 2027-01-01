#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF822830)
#define RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS110_0_HANDLEEXITUI3D_B_0_OFFSET UNITYSDK_OFFSET(0xF82C450)

namespace RPG::Client {
namespace offsets {
struct UIManager__u_u_c_u_DisplayClass110_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76428u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_to3d = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_ui3d = 0x20u;
    static constexpr ::std::size_t kField_ui2d = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF822830u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleExitUI3D_b_u_0 = 0xF82C450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIManager__u_u_c_u_DisplayClass110_0_TypeDefinitionIndex = 76428u;
#pragma pack(push, 1)
class UIManager__u_u_c_u_DisplayClass110_0 : public ::Il2CppObject {
public:
    ::RPG::Client::IUI3DController* to3d; // 0x10
    ::RPG::Client::UIManager* u_u_4_u_this; // 0x18
    ::RPG::Client::IUI3DController* ui3d; // 0x20
    ::RPG::Client::UIController* ui2d; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF822830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleExitUI3D_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleExitUI3D_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF82C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleExitUI3D>b__0"; using Fn = Fn_u_u_HandleExitUI3D_b_u_0; };
    ::System::Void u_u_HandleExitUI3D_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS110_0_HANDLEEXITUI3D_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS110_0_HANDLEEXITUI3D_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIManager__u_u_c_u_DisplayClass110_0) == 0x30, "UIManager__u_u_c_u_DisplayClass110_0 size mismatch");
static_assert(offsetof(UIManager__u_u_c_u_DisplayClass110_0, to3d) == 0x10, "UIManager__u_u_c_u_DisplayClass110_0.to3d offset mismatch");
static_assert(offsetof(UIManager__u_u_c_u_DisplayClass110_0, u_u_4_u_this) == 0x18, "UIManager__u_u_c_u_DisplayClass110_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(UIManager__u_u_c_u_DisplayClass110_0, ui3d) == 0x20, "UIManager__u_u_c_u_DisplayClass110_0.ui3d offset mismatch");
static_assert(offsetof(UIManager__u_u_c_u_DisplayClass110_0, ui2d) == 0x28, "UIManager__u_u_c_u_DisplayClass110_0.ui2d offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
