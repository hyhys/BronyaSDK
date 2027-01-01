#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x214C0500)
#define TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS13_0_RELEASEBASEMATERIAL_B_0_OFFSET UNITYSDK_OFFSET(0x214C2130)

namespace TMPro {
namespace offsets {
struct TMP_MaterialManager__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46520u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_baseMaterial = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214C0500u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseBaseMaterial_b_u_0 = 0x214C2130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_MaterialManager__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 46520u;
#pragma pack(push, 1)
class TMP_MaterialManager__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Material* baseMaterial; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214C0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseBaseMaterial_b_u_0 = ::System::Boolean (*)(void*, ::TMPro::TMP_MaterialManager__MaskingMaterial*, const ::MethodInfo*);
    struct Hook_m_ReleaseBaseMaterial_b_u_0 { static constexpr ::std::uintptr_t rva = 0x214C2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReleaseBaseMaterial>b__0"; using Fn = Fn_m_ReleaseBaseMaterial_b_u_0; };
    ::System::Boolean m_ReleaseBaseMaterial_b_u_0(::TMPro::TMP_MaterialManager__MaskingMaterial* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS13_0_RELEASEBASEMATERIAL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::TMPro::TMP_MaterialManager__MaskingMaterial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS13_0_RELEASEBASEMATERIAL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_MaterialManager__u_u_c_u_DisplayClass13_0) == 0x18, "TMP_MaterialManager__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(TMP_MaterialManager__u_u_c_u_DisplayClass13_0, baseMaterial) == 0x10, "TMP_MaterialManager__u_u_c_u_DisplayClass13_0.baseMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
