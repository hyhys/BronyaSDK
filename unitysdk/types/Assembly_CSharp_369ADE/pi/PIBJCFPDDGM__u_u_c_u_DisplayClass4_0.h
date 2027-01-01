#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCHICFMEANN.h"

#define PIBJCFPDDGM_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD39FA90)
#define PIBJCFPDDGM_U_U_C_U_DISPLAYCLASS4_0_SETSELECTEDMARBLEAPPEARANCE_B_0_OFFSET UNITYSDK_OFFSET(0xD3A01E0)

namespace offsets {
struct PIBJCFPDDGM__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78117u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_marbleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD39FA90u;
    static constexpr ::std::uintptr_t kRva_m_SetSelectedMarbleAppearance_b_u_0 = 0xD3A01E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIBJCFPDDGM__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 78117u;
#pragma pack(push, 1)
class PIBJCFPDDGM__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::UInt32 marbleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD39FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBJCFPDDGM_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBJCFPDDGM_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetSelectedMarbleAppearance_b_u_0 = ::System::Boolean (*)(void*, ::DCHICFMEANN, const ::MethodInfo*);
    struct Hook_m_SetSelectedMarbleAppearance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3A01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetSelectedMarbleAppearance>b__0"; using Fn = Fn_m_SetSelectedMarbleAppearance_b_u_0; };
    ::System::Boolean m_SetSelectedMarbleAppearance_b_u_0(::DCHICFMEANN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBJCFPDDGM_U_U_C_U_DISPLAYCLASS4_0_SETSELECTEDMARBLEAPPEARANCE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DCHICFMEANN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBJCFPDDGM_U_U_C_U_DISPLAYCLASS4_0_SETSELECTEDMARBLEAPPEARANCE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIBJCFPDDGM__u_u_c_u_DisplayClass4_0) == 0x18, "PIBJCFPDDGM__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(PIBJCFPDDGM__u_u_c_u_DisplayClass4_0, marbleID) == 0x10, "PIBJCFPDDGM__u_u_c_u_DisplayClass4_0.marbleID offset mismatch");
UNITYSDK_DIAG_POP
