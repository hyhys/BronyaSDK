#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEMDFPCIKCJ_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162D0150)
#define EEMDFPCIKCJ_U_U_C_U_DISPLAYCLASS10_0_GETPARTDITHER_B_0_OFFSET UNITYSDK_OFFSET(0x162D6560)

namespace offsets {
struct EEMDFPCIKCJ__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59706u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rendererName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162D0150u;
    static constexpr ::std::uintptr_t kRva_u_u_GetPartDither_b_u_0 = 0x162D6560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEMDFPCIKCJ__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 59706u;
#pragma pack(push, 1)
class EEMDFPCIKCJ__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::System::String* rendererName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162D0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMDFPCIKCJ_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMDFPCIKCJ_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetPartDither_b_u_0 = ::System::Boolean (*)(void*, ::MDGKKKNOGHA*, const ::MethodInfo*);
    struct Hook_u_u_GetPartDither_b_u_0 { static constexpr ::std::uintptr_t rva = 0x162D6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetPartDither>b__0"; using Fn = Fn_u_u_GetPartDither_b_u_0; };
    ::System::Boolean u_u_GetPartDither_b_u_0(::MDGKKKNOGHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMDFPCIKCJ_U_U_C_U_DISPLAYCLASS10_0_GETPARTDITHER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MDGKKKNOGHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMDFPCIKCJ_U_U_C_U_DISPLAYCLASS10_0_GETPARTDITHER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEMDFPCIKCJ__u_u_c_u_DisplayClass10_0) == 0x18, "EEMDFPCIKCJ__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(EEMDFPCIKCJ__u_u_c_u_DisplayClass10_0, rendererName) == 0x10, "EEMDFPCIKCJ__u_u_c_u_DisplayClass10_0.rendererName offset mismatch");
UNITYSDK_DIAG_POP
