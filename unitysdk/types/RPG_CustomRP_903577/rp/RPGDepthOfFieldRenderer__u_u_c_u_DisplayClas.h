#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC5B030)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_U_U_C_U_DISPLAYCLASS11_0_SETUPDOFBOKEHPOLYGON_B_0_OFFSET UNITYSDK_OFFSET(0x1EC5B370)

namespace RPG::CustomRP {
namespace offsets {
struct RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39397u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x10u;
    static constexpr ::std::size_t kField_textureTapCount = 0x18u;
    static constexpr ::std::size_t kField_ratio = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC5B030u;
    static constexpr ::std::uintptr_t kRva_m_SetupDOFBokehPolygon_b_u_0 = 0x1EC5B370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 39397u;
#pragma pack(push, 1)
class RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::RPG::CustomRP::RPGDepthOfField* settings; // 0x10
    ::System::Single textureTapCount; // 0x18
    ::System::Single ratio; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC5B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupDOFBokehPolygon_b_u_0 = ::UnityEngine::Vector4 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetupDOFBokehPolygon_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EC5B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupDOFBokehPolygon>b__0"; using Fn = Fn_m_SetupDOFBokehPolygon_b_u_0; };
    ::UnityEngine::Vector4 m_SetupDOFBokehPolygon_b_u_0(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_U_U_C_U_DISPLAYCLASS11_0_SETUPDOFBOKEHPOLYGON_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_U_U_C_U_DISPLAYCLASS11_0_SETUPDOFBOKEHPOLYGON_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0) == 0x20, "RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0, settings) == 0x10, "RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0.settings offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0, textureTapCount) == 0x18, "RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0.textureTapCount offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0, ratio) == 0x1C, "RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0.ratio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
