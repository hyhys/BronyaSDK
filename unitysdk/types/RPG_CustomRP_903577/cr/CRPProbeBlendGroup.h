#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_CRPPROBEBLENDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC154E0)
#define RPG_CUSTOMRP_CRPPROBEBLENDGROUP_GETPROBE_OFFSET UNITYSDK_OFFSET(0x1EC15300)
#define RPG_CUSTOMRP_CRPPROBEBLENDGROUP_GETPROBECOUNT_OFFSET UNITYSDK_OFFSET(0x1EC153A0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPProbeBlendGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39273u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_probe0 = 0x18u;
    static constexpr ::std::size_t kField_probe1 = 0x20u;
    static constexpr ::std::size_t kField_probe2 = 0x28u;
    static constexpr ::std::size_t kField_probe3 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC154E0u;
    static constexpr ::std::uintptr_t kRva_GetProbe = 0x1EC15300u;
    static constexpr ::std::uintptr_t kRva_m_GetProbeCount = 0x1EC153A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPProbeBlendGroup_TypeDefinitionIndex = 39273u;
#pragma pack(push, 1)
class CRPProbeBlendGroup : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::CustomRP::CRPProbe* probe0; // 0x18
    ::RPG::CustomRP::CRPProbe* probe1; // 0x20
    ::RPG::CustomRP::CRPProbe* probe2; // 0x28
    ::RPG::CustomRP::CRPProbe* probe3; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC154E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBEBLENDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBEBLENDGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProbe = ::System::Int32 (*)(void*, ::Il2CppArray<::RPG::CustomRP::ProbeRenderData>*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_GetProbe { static constexpr ::std::uintptr_t rva = 0x1EC15300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProbe"; using Fn = Fn_GetProbe; };
    ::System::Int32 GetProbe(::Il2CppArray<::RPG::CustomRP::ProbeRenderData>* a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, ::UnityEngine::Vector4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBEBLENDGROUP_GETPROBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::RPG::CustomRP::ProbeRenderData>*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBEBLENDGROUP_GETPROBE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetProbeCount = ::System::Void (*)(void*, ::Il2CppArray<::RPG::CustomRP::ProbeRenderData>*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::RPG::CustomRP::CRPProbe*, ::UnityEngine::Vector4*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_GetProbeCount { static constexpr ::std::uintptr_t rva = 0x1EC153A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetProbeCount"; using Fn = Fn_m_GetProbeCount; };
    ::System::Void m_GetProbeCount(::Il2CppArray<::RPG::CustomRP::ProbeRenderData>* a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, ::RPG::CustomRP::CRPProbe* a3, ::UnityEngine::Vector4* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBEBLENDGROUP_GETPROBECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::CustomRP::ProbeRenderData>*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::RPG::CustomRP::CRPProbe*, ::UnityEngine::Vector4*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBEBLENDGROUP_GETPROBECOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPProbeBlendGroup) == 0x38, "CRPProbeBlendGroup size mismatch");
static_assert(offsetof(CRPProbeBlendGroup, probe0) == 0x18, "CRPProbeBlendGroup.probe0 offset mismatch");
static_assert(offsetof(CRPProbeBlendGroup, probe1) == 0x20, "CRPProbeBlendGroup.probe1 offset mismatch");
static_assert(offsetof(CRPProbeBlendGroup, probe2) == 0x28, "CRPProbeBlendGroup.probe2 offset mismatch");
static_assert(offsetof(CRPProbeBlendGroup, probe3) == 0x30, "CRPProbeBlendGroup.probe3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
