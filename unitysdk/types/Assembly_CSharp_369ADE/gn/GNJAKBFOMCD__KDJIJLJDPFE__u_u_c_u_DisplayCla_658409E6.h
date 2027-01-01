#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175B4D70)
#define GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS2_0_CREATESELECTCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0x175B4DB0)

namespace offsets {
struct GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86565u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_editSession = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_isLocked = 0x20u;
    static constexpr ::std::size_t kField_skillID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175B4D70u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateSelectCommand_b_u_0 = 0x175B4DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 86565u;
#pragma pack(push, 1)
class GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::EBADNKNPDIC* editSession; // 0x10
    ::GNJAKBFOMCD__KDJIJLJDPFE* u_u_4_u_this; // 0x18
    ::System::Boolean isLocked; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 skillID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175B4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateSelectCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateSelectCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175B4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateSelectCommand>b__0"; using Fn = Fn_u_u_CreateSelectCommand_b_u_0; };
    ::System::Void u_u_CreateSelectCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS2_0_CREATESELECTCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS2_0_CREATESELECTCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0) == 0x28, "GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0, editSession) == 0x10, "GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0.editSession offset mismatch");
static_assert(offsetof(GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x18, "GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0, isLocked) == 0x20, "GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0.isLocked offset mismatch");
static_assert(offsetof(GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0, skillID) == 0x24, "GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0.skillID offset mismatch");
UNITYSDK_DIAG_POP
