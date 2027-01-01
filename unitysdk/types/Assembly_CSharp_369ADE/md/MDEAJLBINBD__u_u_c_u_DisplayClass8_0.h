#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDEAJLBINBD_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D01A0)
#define MDEAJLBINBD_U_U_C_U_DISPLAYCLASS8_0_SETBOX_B_0_OFFSET UNITYSDK_OFFSET(0xC8D04E0)

namespace offsets {
struct MDEAJLBINBD__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62650u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_boxEntity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D01A0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetBox_b_u_0 = 0xC8D04E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDEAJLBINBD__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 62650u;
#pragma pack(push, 1)
class MDEAJLBINBD__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::MDEAJLBINBD* u_u_4_u_this; // 0x10
    ::RPG::GameCore::GameEntity* boxEntity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetBox_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetBox_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC8D04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetBox>b__0"; using Fn = Fn_u_u_SetBox_b_u_0; };
    ::System::Void u_u_SetBox_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_U_U_C_U_DISPLAYCLASS8_0_SETBOX_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_U_U_C_U_DISPLAYCLASS8_0_SETBOX_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDEAJLBINBD__u_u_c_u_DisplayClass8_0) == 0x20, "MDEAJLBINBD__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(MDEAJLBINBD__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "MDEAJLBINBD__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MDEAJLBINBD__u_u_c_u_DisplayClass8_0, boxEntity) == 0x18, "MDEAJLBINBD__u_u_c_u_DisplayClass8_0.boxEntity offset mismatch");
UNITYSDK_DIAG_POP
