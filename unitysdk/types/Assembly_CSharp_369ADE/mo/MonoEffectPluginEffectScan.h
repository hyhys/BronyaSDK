#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaOverlayMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINEFFECTSCAN_CTOR_OFFSET UNITYSDK_OFFSET(0xEC017D0)
#define RPG_CLIENT_MONOEFFECTPLUGINEFFECTSCAN_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC01370)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginEffectScan_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73177u;
    static constexpr ::std::size_t kSize = 0x2B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainColor = 0x220u;
    static constexpr ::std::size_t kField_m_ScanHeight = 0x230u;
    static constexpr ::std::size_t kField_m_ScanDirection = 0x234u;
    static constexpr ::std::size_t kField_m_GlobalGradientRange = 0x244u;
    static constexpr ::std::size_t kField_m_FresnelCT = 0x248u;
    static constexpr ::std::size_t kField_m_ScanLineColor = 0x258u;
    static constexpr ::std::size_t kField_m_ScanLineIntensity = 0x268u;
    static constexpr ::std::size_t kField_m_ScanLineWidth = 0x26Cu;
    static constexpr ::std::size_t kField_m_GradientColor = 0x270u;
    static constexpr ::std::size_t kField_m_GradientIntensity = 0x280u;
    static constexpr ::std::size_t kField_m_GradientDarken = 0x284u;
    static constexpr ::std::size_t kField_m_GridsLineColor = 0x288u;
    static constexpr ::std::size_t kField_m_GridsLineIntensity = 0x298u;
    static constexpr ::std::size_t kField_m_GridsGradientRange = 0x29Cu;
    static constexpr ::std::size_t kField_m_GridsLineDensity = 0x2A0u;
    static constexpr ::std::size_t kField_m_GridsLineWidth = 0x2A4u;
    static constexpr ::std::size_t kField_m_GridsLineXYZBlend = 0x2A8u;
    static constexpr ::std::size_t kField_m_GridsLineDepthBlend = 0x2ACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC017D0u;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC01370u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginEffectScan_TypeDefinitionIndex = 73177u;
#pragma pack(push, 1)
class MonoEffectPluginEffectScan : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase {
public:
    ::UnityEngine::Color m_MainColor; // 0x220
    ::System::Single m_ScanHeight; // 0x230
    ::UnityEngine::Vector4 m_ScanDirection; // 0x234
    ::System::Single m_GlobalGradientRange; // 0x244
    ::UnityEngine::Vector4 m_FresnelCT; // 0x248
    ::UnityEngine::Color m_ScanLineColor; // 0x258
    ::System::Single m_ScanLineIntensity; // 0x268
    ::System::Single m_ScanLineWidth; // 0x26C
    ::UnityEngine::Color m_GradientColor; // 0x270
    ::System::Single m_GradientIntensity; // 0x280
    ::System::Single m_GradientDarken; // 0x284
    ::UnityEngine::Color m_GridsLineColor; // 0x288
    ::System::Single m_GridsLineIntensity; // 0x298
    ::System::Single m_GridsGradientRange; // 0x29C
    ::System::Single m_GridsLineDensity; // 0x2A0
    ::System::Single m_GridsLineWidth; // 0x2A4
    ::System::Single m_GridsLineXYZBlend; // 0x2A8
    ::System::Single m_GridsLineDepthBlend; // 0x2AC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC017D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINEFFECTSCAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINEFFECTSCAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC01370u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINEFFECTSCAN_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINEFFECTSCAN_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginEffectScan) == 0x2B0, "MonoEffectPluginEffectScan size mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_MainColor) == 0x220, "MonoEffectPluginEffectScan.m_MainColor offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_ScanHeight) == 0x230, "MonoEffectPluginEffectScan.m_ScanHeight offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_ScanDirection) == 0x234, "MonoEffectPluginEffectScan.m_ScanDirection offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GlobalGradientRange) == 0x244, "MonoEffectPluginEffectScan.m_GlobalGradientRange offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_FresnelCT) == 0x248, "MonoEffectPluginEffectScan.m_FresnelCT offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_ScanLineColor) == 0x258, "MonoEffectPluginEffectScan.m_ScanLineColor offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_ScanLineIntensity) == 0x268, "MonoEffectPluginEffectScan.m_ScanLineIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_ScanLineWidth) == 0x26C, "MonoEffectPluginEffectScan.m_ScanLineWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GradientColor) == 0x270, "MonoEffectPluginEffectScan.m_GradientColor offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GradientIntensity) == 0x280, "MonoEffectPluginEffectScan.m_GradientIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GradientDarken) == 0x284, "MonoEffectPluginEffectScan.m_GradientDarken offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GridsLineColor) == 0x288, "MonoEffectPluginEffectScan.m_GridsLineColor offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GridsLineIntensity) == 0x298, "MonoEffectPluginEffectScan.m_GridsLineIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GridsGradientRange) == 0x29C, "MonoEffectPluginEffectScan.m_GridsGradientRange offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GridsLineDensity) == 0x2A0, "MonoEffectPluginEffectScan.m_GridsLineDensity offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GridsLineWidth) == 0x2A4, "MonoEffectPluginEffectScan.m_GridsLineWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GridsLineXYZBlend) == 0x2A8, "MonoEffectPluginEffectScan.m_GridsLineXYZBlend offset mismatch");
static_assert(offsetof(MonoEffectPluginEffectScan, m_GridsLineDepthBlend) == 0x2AC, "MonoEffectPluginEffectScan.m_GridsLineDepthBlend offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
