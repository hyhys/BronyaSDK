#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEF76700)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xEF77190)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84074u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_module_ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF76700u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xEF77190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 84074u;
#pragma pack(push, 1)
class PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirModule* module_; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF76700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEF77190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Boolean m_Create_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_0_CREATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_0) == 0x18, "PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_0, module_) == 0x10, "PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_0.module_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
