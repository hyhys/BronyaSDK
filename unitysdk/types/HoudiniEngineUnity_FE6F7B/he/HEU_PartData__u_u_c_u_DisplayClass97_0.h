#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9125A0)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_U_DISPLAYCLASS97_0_COPYCHILDGAMEOBJECTS_B_0_OFFSET UNITYSDK_OFFSET(0x1D913D90)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PartData__u_u_c_u_DisplayClass97_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42052u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_previousTransformValues = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9125A0u;
    static constexpr ::std::uintptr_t kRva_m_CopyChildGameObjects_b_u_0 = 0x1D913D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PartData__u_u_c_u_DisplayClass97_0_TypeDefinitionIndex = 42052u;
#pragma pack(push, 1)
class HEU_PartData__u_u_c_u_DisplayClass97_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::HoudiniEngineUnity::TransformData>* previousTransformValues; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9125A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CopyChildGameObjects_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CopyChildGameObjects_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D913D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CopyChildGameObjects>b__0"; using Fn = Fn_m_CopyChildGameObjects_b_u_0; };
    ::System::Void m_CopyChildGameObjects_b_u_0(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_U_DISPLAYCLASS97_0_COPYCHILDGAMEOBJECTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_U_DISPLAYCLASS97_0_COPYCHILDGAMEOBJECTS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PartData__u_u_c_u_DisplayClass97_0) == 0x18, "HEU_PartData__u_u_c_u_DisplayClass97_0 size mismatch");
static_assert(offsetof(HEU_PartData__u_u_c_u_DisplayClass97_0, previousTransformValues) == 0x10, "HEU_PartData__u_u_c_u_DisplayClass97_0.previousTransformValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
