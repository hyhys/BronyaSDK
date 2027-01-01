#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/lo/LOD.h"

#define HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D913D20)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D913D60)
#define HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_COPYGAMEOBJECTCOMPONENTS_B_96_0_OFFSET UNITYSDK_OFFSET(0x1D913D70)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PartData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42051u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_96_0 = 0x35030u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x35038u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D913D20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D913D60u;
    static constexpr ::std::uintptr_t kRva_m_CopyGameObjectComponents_b_u_96_0 = 0x1D913D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PartData__u_u_c_TypeDefinitionIndex = 42051u;
#pragma pack(push, 1)
class HEU_PartData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_96_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_PartData__u_u_c_TypeDefinitionIndex, 0x35030u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_PartData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_PartData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_PartData__u_u_c_TypeDefinitionIndex, 0x35038u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D913D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D913D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CopyGameObjectComponents_b_u_96_0 = ::System::Int32 (*)(void*, ::UnityEngine::LOD, ::UnityEngine::LOD, const ::MethodInfo*);
    struct Hook_m_CopyGameObjectComponents_b_u_96_0 { static constexpr ::std::uintptr_t rva = 0x1D913D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CopyGameObjectComponents>b__96_0"; using Fn = Fn_m_CopyGameObjectComponents_b_u_96_0; };
    ::System::Int32 m_CopyGameObjectComponents_b_u_96_0(::UnityEngine::LOD a1, ::UnityEngine::LOD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_COPYGAMEOBJECTCOMPONENTS_B_96_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::LOD, ::UnityEngine::LOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARTDATA_U_U_C_COPYGAMEOBJECTCOMPONENTS_B_96_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PartData__u_u_c) == 0x10, "HEU_PartData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
