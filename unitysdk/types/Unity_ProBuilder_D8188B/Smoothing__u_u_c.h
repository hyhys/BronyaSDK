#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x21432F70)
#define UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x21432FB0)
#define UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_GETUNUSEDSMOOTHINGGROUP_B_5_0_OFFSET UNITYSDK_OFFSET(0x21432FC0)
#define UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_APPLYSMOOTHINGGROUPS_B_9_0_OFFSET UNITYSDK_OFFSET(0x21432FE0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Smoothing__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46341u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x46DA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x46DA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x46DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21432F70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21432FB0u;
    static constexpr ::std::uintptr_t kRva_m_GetUnusedSmoothingGroup_b_u_5_0 = 0x21432FC0u;
    static constexpr ::std::uintptr_t kRva_m_ApplySmoothingGroups_b_u_9_0 = 0x21432FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Smoothing__u_u_c_TypeDefinitionIndex = 46341u;
#pragma pack(push, 1)
class Smoothing__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Smoothing__u_u_c_TypeDefinitionIndex, 0x46DA0u));
    }
    [[nodiscard]] static ::UnityEngine::ProBuilder::Smoothing__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::Smoothing__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Smoothing__u_u_c_TypeDefinitionIndex, 0x46DA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Smoothing__u_u_c_TypeDefinitionIndex, 0x46DB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21432F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21432FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnusedSmoothingGroup_b_u_5_0 = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_GetUnusedSmoothingGroup_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x21432FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnusedSmoothingGroup>b__5_0"; using Fn = Fn_m_GetUnusedSmoothingGroup_b_u_5_0; };
    ::System::Int32 m_GetUnusedSmoothingGroup_b_u_5_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_GETUNUSEDSMOOTHINGGROUP_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_GETUNUSEDSMOOTHINGGROUP_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplySmoothingGroups_b_u_9_0 = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_ApplySmoothingGroups_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x21432FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplySmoothingGroups>b__9_0"; using Fn = Fn_m_ApplySmoothingGroups_b_u_9_0; };
    ::System::Int32 m_ApplySmoothingGroups_b_u_9_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_APPLYSMOOTHINGGROUPS_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_U_U_C_APPLYSMOOTHINGGROUPS_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Smoothing__u_u_c) == 0x10, "Smoothing__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
