#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_DROPDOWN_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21499B40)
#define TMPRO_TMP_DROPDOWN_U_U_C_U_DISPLAYCLASS69_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x2149A8C0)

namespace TMPro {
namespace offsets {
struct TMP_Dropdown__u_u_c_u_DisplayClass69_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46468u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_item = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21499B40u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x2149A8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Dropdown__u_u_c_u_DisplayClass69_0_TypeDefinitionIndex = 46468u;
#pragma pack(push, 1)
class TMP_Dropdown__u_u_c_u_DisplayClass69_0 : public ::Il2CppObject {
public:
    ::TMPro::TMP_Dropdown* u_u_4_u_this; // 0x10
    ::TMPro::TMP_Dropdown__DropdownItem* item; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21499B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x2149A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_U_U_C_U_DISPLAYCLASS69_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_U_U_C_U_DISPLAYCLASS69_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Dropdown__u_u_c_u_DisplayClass69_0) == 0x20, "TMP_Dropdown__u_u_c_u_DisplayClass69_0 size mismatch");
static_assert(offsetof(TMP_Dropdown__u_u_c_u_DisplayClass69_0, u_u_4_u_this) == 0x10, "TMP_Dropdown__u_u_c_u_DisplayClass69_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TMP_Dropdown__u_u_c_u_DisplayClass69_0, item) == 0x18, "TMP_Dropdown__u_u_c_u_DisplayClass69_0.item offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
