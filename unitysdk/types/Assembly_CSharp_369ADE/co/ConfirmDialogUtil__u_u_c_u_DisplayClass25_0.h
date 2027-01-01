#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE79E10)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS25_0_SHOWPLAYGOCONFIRMDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0xDE7A720)

namespace RPG::Client {
namespace offsets {
struct ConfirmDialogUtil__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76024u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dispatchOkCancel = 0x10u;
    static constexpr ::std::size_t kField_isFinished = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE79E10u;
    static constexpr ::std::uintptr_t kRva_m_ShowPlayGoConfirmDialog_b_u_0 = 0xDE7A720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmDialogUtil__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 76024u;
#pragma pack(push, 1)
class ConfirmDialogUtil__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* dispatchOkCancel; // 0x10
    ::System::Boolean isFinished; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE79E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPlayGoConfirmDialog_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShowPlayGoConfirmDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE7A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPlayGoConfirmDialog>b__0"; using Fn = Fn_m_ShowPlayGoConfirmDialog_b_u_0; };
    ::System::Void m_ShowPlayGoConfirmDialog_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS25_0_SHOWPLAYGOCONFIRMDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS25_0_SHOWPLAYGOCONFIRMDIALOG_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmDialogUtil__u_u_c_u_DisplayClass25_0) == 0x20, "ConfirmDialogUtil__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(ConfirmDialogUtil__u_u_c_u_DisplayClass25_0, dispatchOkCancel) == 0x10, "ConfirmDialogUtil__u_u_c_u_DisplayClass25_0.dispatchOkCancel offset mismatch");
static_assert(offsetof(ConfirmDialogUtil__u_u_c_u_DisplayClass25_0, isFinished) == 0x18, "ConfirmDialogUtil__u_u_c_u_DisplayClass25_0.isFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
