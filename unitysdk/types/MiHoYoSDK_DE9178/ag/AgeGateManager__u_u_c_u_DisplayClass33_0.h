#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE0C860)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0x1DE0E400)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_1_OFFSET UNITYSDK_OFFSET(0x1DE0E470)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_3_OFFSET UNITYSDK_OFFSET(0x1DE0E5F0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_2_OFFSET UNITYSDK_OFFSET(0x1DE0E660)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct AgeGateManager__u_u_c_u_DisplayClass33_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8327u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_cbody = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE0C860u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgeAppealConfirmDialog_b_u_0 = 0x1DE0E400u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgeAppealConfirmDialog_b_u_1 = 0x1DE0E470u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgeAppealConfirmDialog_b_u_3 = 0x1DE0E5F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgeAppealConfirmDialog_b_u_2 = 0x1DE0E660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager__u_u_c_u_DisplayClass33_0_TypeDefinitionIndex = 8327u;
#pragma pack(push, 1)
class AgeGateManager__u_u_c_u_DisplayClass33_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_3; // 0x10
    ::MiHoYo::SDK::HoYoPass::AgeGateManager* u_u_4_u_this; // 0x18
    ::MiHoYo::SDK::JSONObject* cbody; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE0C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgeAppealConfirmDialog_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgeAppealConfirmDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE0E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgeAppealConfirmDialog>b__0"; using Fn = Fn_m_ShowAgeAppealConfirmDialog_b_u_0; };
    ::System::Void m_ShowAgeAppealConfirmDialog_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgeAppealConfirmDialog_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgeAppealConfirmDialog_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE0E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgeAppealConfirmDialog>b__1"; using Fn = Fn_m_ShowAgeAppealConfirmDialog_b_u_1; };
    ::System::Void m_ShowAgeAppealConfirmDialog_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgeAppealConfirmDialog_b_u_3 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_ShowAgeAppealConfirmDialog_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DE0E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgeAppealConfirmDialog>b__3"; using Fn = Fn_m_ShowAgeAppealConfirmDialog_b_u_3; };
    ::System::Void m_ShowAgeAppealConfirmDialog_b_u_3(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_3_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ShowAgeAppealConfirmDialog_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgeAppealConfirmDialog_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DE0E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgeAppealConfirmDialog>b__2"; using Fn = Fn_m_ShowAgeAppealConfirmDialog_b_u_2; };
    ::System::Void m_ShowAgeAppealConfirmDialog_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS33_0_SHOWAGEAPPEALCONFIRMDIALOG_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager__u_u_c_u_DisplayClass33_0) == 0x28, "AgeGateManager__u_u_c_u_DisplayClass33_0 size mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass33_0, u_u_9_u_3) == 0x10, "AgeGateManager__u_u_c_u_DisplayClass33_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass33_0, u_u_4_u_this) == 0x18, "AgeGateManager__u_u_c_u_DisplayClass33_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass33_0, cbody) == 0x20, "AgeGateManager__u_u_c_u_DisplayClass33_0.cbody offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
