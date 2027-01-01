#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175F6EE0)
#define GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS49_0_CHANGEDICE_B_0_OFFSET UNITYSDK_OFFSET(0x175FCD50)

namespace offsets {
struct GPDLKLOEOJG__u_u_c_u_DisplayClass49_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62759u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dice = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175F6EE0u;
    static constexpr ::std::uintptr_t kRva_m_ChangeDice_b_u_0 = 0x175FCD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPDLKLOEOJG__u_u_c_u_DisplayClass49_0_TypeDefinitionIndex = 62759u;
#pragma pack(push, 1)
class GPDLKLOEOJG__u_u_c_u_DisplayClass49_0 : public ::Il2CppObject {
public:
    ::IFLICGOLBIG* dice; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175F6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ChangeDice_b_u_0 = ::System::Boolean (*)(void*, ::IFLICGOLBIG*, const ::MethodInfo*);
    struct Hook_m_ChangeDice_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175FCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ChangeDice>b__0"; using Fn = Fn_m_ChangeDice_b_u_0; };
    ::System::Boolean m_ChangeDice_b_u_0(::IFLICGOLBIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS49_0_CHANGEDICE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFLICGOLBIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS49_0_CHANGEDICE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPDLKLOEOJG__u_u_c_u_DisplayClass49_0) == 0x18, "GPDLKLOEOJG__u_u_c_u_DisplayClass49_0 size mismatch");
static_assert(offsetof(GPDLKLOEOJG__u_u_c_u_DisplayClass49_0, dice) == 0x10, "GPDLKLOEOJG__u_u_c_u_DisplayClass49_0.dice offset mismatch");
UNITYSDK_DIAG_POP
