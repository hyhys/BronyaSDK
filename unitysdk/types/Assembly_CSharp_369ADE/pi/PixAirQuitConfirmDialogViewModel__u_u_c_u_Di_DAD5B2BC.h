#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CTOR_OFFSET UNITYSDK_OFFSET(0xEF76AF0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CREATE_B_5_OFFSET UNITYSDK_OFFSET(0xEF773E0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CREATE_B_7_OFFSET UNITYSDK_OFFSET(0xEF77500)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CREATE_B_6_OFFSET UNITYSDK_OFFSET(0xEF77510)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84075u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uiManager = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_7 = 0x18u;
    static constexpr ::std::size_t kField_streamingFinished = 0x20u;
    static constexpr ::std::size_t kField_transferStartTime = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF76AF0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_5 = 0xEF773E0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_7 = 0xEF77500u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_6 = 0xEF77510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1_TypeDefinitionIndex = 84075u;
#pragma pack(push, 1)
class PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1 : public ::Il2CppObject {
public:
    ::RPG::Client::UIManager* uiManager; // 0x10
    ::System::Action* u_u_9_u_7; // 0x18
    ::System::Boolean streamingFinished; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single transferStartTime; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF76AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_5 { static constexpr ::std::uintptr_t rva = 0xEF773E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__5"; using Fn = Fn_m_Create_b_u_5; };
    ::System::Void m_Create_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CREATE_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CREATE_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_7 { static constexpr ::std::uintptr_t rva = 0xEF77500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__7"; using Fn = Fn_m_Create_b_u_7; };
    ::System::Void m_Create_b_u_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CREATE_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CREATE_B_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_6 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_6 { static constexpr ::std::uintptr_t rva = 0xEF77510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__6"; using Fn = Fn_m_Create_b_u_6; };
    ::System::Boolean m_Create_b_u_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CREATE_B_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS28_1_CREATE_B_6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1) == 0x28, "PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1 size mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1, uiManager) == 0x10, "PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1.uiManager offset mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1, u_u_9_u_7) == 0x18, "PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1.u_u_9_u_7 offset mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1, streamingFinished) == 0x20, "PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1.streamingFinished offset mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1, transferStartTime) == 0x24, "PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1.transferStartTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
