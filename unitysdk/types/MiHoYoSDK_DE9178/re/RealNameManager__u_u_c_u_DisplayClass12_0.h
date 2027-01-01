#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD87E70)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS12_0_REFUSEREALNAMECOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0x1DD8C540)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS12_0_REFUSEREALNAMECOMMAND_B_1_OFFSET UNITYSDK_OFFSET(0x1DD8C5B0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct RealNameManager__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9468u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_cancel = 0x18u;
    static constexpr ::std::size_t kField_bIsSecondRealName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD87E70u;
    static constexpr ::std::uintptr_t kRva_m_RefuseRealNameCommand_b_u_0 = 0x1DD8C540u;
    static constexpr ::std::uintptr_t kRva_m_RefuseRealNameCommand_b_u_1 = 0x1DD8C5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealNameManager__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 9468u;
#pragma pack(push, 1)
class RealNameManager__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::RealNameManager* u_u_4_u_this; // 0x10
    ::System::Action* cancel; // 0x18
    ::System::Boolean bIsSecondRealName; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD87E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefuseRealNameCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefuseRealNameCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD8C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefuseRealNameCommand>b__0"; using Fn = Fn_m_RefuseRealNameCommand_b_u_0; };
    ::System::Void m_RefuseRealNameCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS12_0_REFUSEREALNAMECOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS12_0_REFUSEREALNAMECOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefuseRealNameCommand_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_RefuseRealNameCommand_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD8C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefuseRealNameCommand>b__1"; using Fn = Fn_m_RefuseRealNameCommand_b_u_1; };
    ::System::Void m_RefuseRealNameCommand_b_u_1(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS12_0_REFUSEREALNAMECOMMAND_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS12_0_REFUSEREALNAMECOMMAND_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealNameManager__u_u_c_u_DisplayClass12_0) == 0x28, "RealNameManager__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x10, "RealNameManager__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass12_0, cancel) == 0x18, "RealNameManager__u_u_c_u_DisplayClass12_0.cancel offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass12_0, bIsSecondRealName) == 0x20, "RealNameManager__u_u_c_u_DisplayClass12_0.bIsSecondRealName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
