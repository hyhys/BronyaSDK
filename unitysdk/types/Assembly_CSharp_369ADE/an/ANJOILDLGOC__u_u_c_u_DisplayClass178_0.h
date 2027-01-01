#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIFloatingTextType.h"

#define ANJOILDLGOC_U_U_C_U_DISPLAYCLASS178_0_CTOR_OFFSET UNITYSDK_OFFSET(0x170C0950)
#define ANJOILDLGOC_U_U_C_U_DISPLAYCLASS178_0_TRYSETUPMARKPANEL_B_0_OFFSET UNITYSDK_OFFSET(0x170C2810)

namespace offsets {
struct ANJOILDLGOC__u_u_c_u_DisplayClass178_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75661u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170C0950u;
    static constexpr ::std::uintptr_t kRva_u_u_TrySetupMarkPanel_b_u_0 = 0x170C2810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANJOILDLGOC__u_u_c_u_DisplayClass178_0_TypeDefinitionIndex = 75661u;
#pragma pack(push, 1)
class ANJOILDLGOC__u_u_c_u_DisplayClass178_0 : public ::Il2CppObject {
public:
    ::RPG::Client::UIFloatingTextType textType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170C0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJOILDLGOC_U_U_C_U_DISPLAYCLASS178_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJOILDLGOC_U_U_C_U_DISPLAYCLASS178_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TrySetupMarkPanel_b_u_0 = ::System::Boolean (*)(void*, ::ANJOILDLGOC__NOACOMJMMEG*, const ::MethodInfo*);
    struct Hook_u_u_TrySetupMarkPanel_b_u_0 { static constexpr ::std::uintptr_t rva = 0x170C2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TrySetupMarkPanel>b__0"; using Fn = Fn_u_u_TrySetupMarkPanel_b_u_0; };
    ::System::Boolean u_u_TrySetupMarkPanel_b_u_0(::ANJOILDLGOC__NOACOMJMMEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJOILDLGOC_U_U_C_U_DISPLAYCLASS178_0_TRYSETUPMARKPANEL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ANJOILDLGOC__NOACOMJMMEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJOILDLGOC_U_U_C_U_DISPLAYCLASS178_0_TRYSETUPMARKPANEL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANJOILDLGOC__u_u_c_u_DisplayClass178_0) == 0x18, "ANJOILDLGOC__u_u_c_u_DisplayClass178_0 size mismatch");
static_assert(offsetof(ANJOILDLGOC__u_u_c_u_DisplayClass178_0, textType) == 0x10, "ANJOILDLGOC__u_u_c_u_DisplayClass178_0.textType offset mismatch");
UNITYSDK_DIAG_POP
