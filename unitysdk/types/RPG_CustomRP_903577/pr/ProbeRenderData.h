#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_PROBERENDERDATA_RESET_OFFSET UNITYSDK_OFFSET(0x3ED2320)
#define RPG_CUSTOMRP_PROBERENDERDATA_SET_OFFSET UNITYSDK_OFFSET(0x3ED2350)
#define RPG_CUSTOMRP_PROBERENDERDATA_SETBASEDATA_OFFSET UNITYSDK_OFFSET(0x3ED2360)

namespace RPG::CustomRP {
namespace offsets {
struct ProbeRenderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39268u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tex = 0x0u;
    static constexpr ::std::size_t kField_hdr = 0x8u;
    static constexpr ::std::size_t kField_probe2World = 0x18u;
    static constexpr ::std::size_t kField_probeRot = 0x58u;
    static constexpr ::std::size_t kField_probeParam = 0x98u;
    static constexpr ::std::size_t kField_ramp = 0xA8u;
    static constexpr ::std::size_t kField_isBoxProj = 0xB0u;
    static constexpr ::std::size_t kField_probeRef = 0xB8u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x3ED2320u;
    static constexpr ::std::uintptr_t kRva_Set = 0x3ED2350u;
    static constexpr ::std::uintptr_t kRva_SetBaseData = 0x3ED2360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProbeRenderData_TypeDefinitionIndex = 39268u;
#pragma pack(push, 1)
struct ProbeRenderData {
    ::UnityEngine::Texture* tex; // 0x0
    ::UnityEngine::Vector4 hdr; // 0x8
    ::UnityEngine::Matrix4x4 probe2World; // 0x18
    ::UnityEngine::Matrix4x4 probeRot; // 0x58
    ::UnityEngine::Vector4 probeParam; // 0x98
    ::UnityEngine::Texture* ramp; // 0xA8
    ::System::Boolean isBoxProj; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::RPG::CustomRP::CRPProbe* probeRef; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x3ED2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PROBERENDERDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PROBERENDERDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::RPG::CustomRP::CRPProbe*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x3ED2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::RPG::CustomRP::CRPProbe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PROBERENDERDATA_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPProbe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PROBERENDERDATA_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBaseData = ::System::Void (*)(void*, ::RPG::CustomRP::CRPProbe*, const ::MethodInfo*);
    struct Hook_SetBaseData { static constexpr ::std::uintptr_t rva = 0x3ED2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseData"; using Fn = Fn_SetBaseData; };
    ::System::Void SetBaseData(::RPG::CustomRP::CRPProbe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PROBERENDERDATA_SETBASEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPProbe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PROBERENDERDATA_SETBASEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProbeRenderData) == 0xC0, "ProbeRenderData size mismatch");
static_assert(offsetof(ProbeRenderData, tex) == 0x0, "ProbeRenderData.tex offset mismatch");
static_assert(offsetof(ProbeRenderData, hdr) == 0x8, "ProbeRenderData.hdr offset mismatch");
static_assert(offsetof(ProbeRenderData, probe2World) == 0x18, "ProbeRenderData.probe2World offset mismatch");
static_assert(offsetof(ProbeRenderData, probeRot) == 0x58, "ProbeRenderData.probeRot offset mismatch");
static_assert(offsetof(ProbeRenderData, probeParam) == 0x98, "ProbeRenderData.probeParam offset mismatch");
static_assert(offsetof(ProbeRenderData, ramp) == 0xA8, "ProbeRenderData.ramp offset mismatch");
static_assert(offsetof(ProbeRenderData, isBoxProj) == 0xB0, "ProbeRenderData.isBoxProj offset mismatch");
static_assert(offsetof(ProbeRenderData, probeRef) == 0xB8, "ProbeRenderData.probeRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
