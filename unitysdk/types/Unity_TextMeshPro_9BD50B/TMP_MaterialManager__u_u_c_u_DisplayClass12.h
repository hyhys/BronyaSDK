#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x214BFDC0)
#define TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS12_0_REMOVESTENCILMATERIAL_B_0_OFFSET UNITYSDK_OFFSET(0x214C20E0)

namespace TMPro {
namespace offsets {
struct TMP_MaterialManager__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46519u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stencilMaterial = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214BFDC0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveStencilMaterial_b_u_0 = 0x214C20E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_MaterialManager__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 46519u;
#pragma pack(push, 1)
class TMP_MaterialManager__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Material* stencilMaterial; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214BFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveStencilMaterial_b_u_0 = ::System::Boolean (*)(void*, ::TMPro::TMP_MaterialManager__MaskingMaterial*, const ::MethodInfo*);
    struct Hook_m_RemoveStencilMaterial_b_u_0 { static constexpr ::std::uintptr_t rva = 0x214C20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveStencilMaterial>b__0"; using Fn = Fn_m_RemoveStencilMaterial_b_u_0; };
    ::System::Boolean m_RemoveStencilMaterial_b_u_0(::TMPro::TMP_MaterialManager__MaskingMaterial* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS12_0_REMOVESTENCILMATERIAL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::TMPro::TMP_MaterialManager__MaskingMaterial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATERIALMANAGER_U_U_C_U_DISPLAYCLASS12_0_REMOVESTENCILMATERIAL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_MaterialManager__u_u_c_u_DisplayClass12_0) == 0x18, "TMP_MaterialManager__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(TMP_MaterialManager__u_u_c_u_DisplayClass12_0, stencilMaterial) == 0x10, "TMP_MaterialManager__u_u_c_u_DisplayClass12_0.stencilMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
