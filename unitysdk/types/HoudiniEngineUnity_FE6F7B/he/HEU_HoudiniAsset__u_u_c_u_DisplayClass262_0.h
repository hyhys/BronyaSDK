#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS262_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8ACC20)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS262_0_BAKETOEXISTINGPREFAB_B_0_OFFSET UNITYSDK_OFFSET(0x1D8CFCA0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HoudiniAsset__u_u_c_u_DisplayClass262_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42032u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_previousTransformValues = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8ACC20u;
    static constexpr ::std::uintptr_t kRva_m_BakeToExistingPrefab_b_u_0 = 0x1D8CFCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_HoudiniAsset__u_u_c_u_DisplayClass262_0_TypeDefinitionIndex = 42032u;
#pragma pack(push, 1)
class HEU_HoudiniAsset__u_u_c_u_DisplayClass262_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::HoudiniEngineUnity::TransformData>* previousTransformValues; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8ACC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS262_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS262_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BakeToExistingPrefab_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_BakeToExistingPrefab_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D8CFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BakeToExistingPrefab>b__0"; using Fn = Fn_m_BakeToExistingPrefab_b_u_0; };
    ::System::Void m_BakeToExistingPrefab_b_u_0(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS262_0_BAKETOEXISTINGPREFAB_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS262_0_BAKETOEXISTINGPREFAB_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_HoudiniAsset__u_u_c_u_DisplayClass262_0) == 0x18, "HEU_HoudiniAsset__u_u_c_u_DisplayClass262_0 size mismatch");
static_assert(offsetof(HEU_HoudiniAsset__u_u_c_u_DisplayClass262_0, previousTransformValues) == 0x10, "HEU_HoudiniAsset__u_u_c_u_DisplayClass262_0.previousTransformValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
