#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D89ACC0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D89AD00)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_GETFINALMATERIALSFROMCOMPARINGNEWWITHPREVIOUS_B_64_0_OFFSET UNITYSDK_OFFSET(0x1D89AD10)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_GENERATELODMESHESFROMGEOGROUPS_B_66_0_OFFSET UNITYSDK_OFFSET(0x1D89AD30)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GenerateGeoCache__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42271u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2EA10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_64_0 = 0x2EA18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_66_0 = 0x2EA20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D89ACC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D89AD00u;
    static constexpr ::std::uintptr_t kRva_m_GetFinalMaterialsFromComparingNewWithPrevious_b_u_64_0 = 0x1D89AD10u;
    static constexpr ::std::uintptr_t kRva_m_GenerateLODMeshesFromGeoGroups_b_u_66_0 = 0x1D89AD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GenerateGeoCache__u_u_c_TypeDefinitionIndex = 42271u;
#pragma pack(push, 1)
class HEU_GenerateGeoCache__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_GenerateGeoCache__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_GenerateGeoCache__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_GenerateGeoCache__u_u_c_TypeDefinitionIndex, 0x2EA10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_64_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_GenerateGeoCache__u_u_c_TypeDefinitionIndex, 0x2EA18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_66_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_GenerateGeoCache__u_u_c_TypeDefinitionIndex, 0x2EA20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D89ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D89AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFinalMaterialsFromComparingNewWithPrevious_b_u_64_0 = ::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_GetFinalMaterialsFromComparingNewWithPrevious_b_u_64_0 { static constexpr ::std::uintptr_t rva = 0x1D89AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFinalMaterialsFromComparingNewWithPrevious>b__64_0"; using Fn = Fn_m_GetFinalMaterialsFromComparingNewWithPrevious_b_u_64_0; };
    ::System::Boolean m_GetFinalMaterialsFromComparingNewWithPrevious_b_u_64_0(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_GETFINALMATERIALSFROMCOMPARINGNEWWITHPREVIOUS_B_64_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_GETFINALMATERIALSFROMCOMPARINGNEWWITHPREVIOUS_B_64_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateLODMeshesFromGeoGroups_b_u_66_0 = ::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GenerateLODMeshesFromGeoGroups_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0x1D89AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateLODMeshesFromGeoGroups>b__66_0"; using Fn = Fn_m_GenerateLODMeshesFromGeoGroups_b_u_66_0; };
    ::System::Int32 m_GenerateLODMeshesFromGeoGroups_b_u_66_0(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_GENERATELODMESHESFROMGEOGROUPS_B_66_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_U_U_C_GENERATELODMESHESFROMGEOGROUPS_B_66_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GenerateGeoCache__u_u_c) == 0x10, "HEU_GenerateGeoCache__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
