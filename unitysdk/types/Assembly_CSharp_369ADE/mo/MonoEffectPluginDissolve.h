#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaReplaceMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC009A0)
#define RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEBFF4E0)
#define RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC00360)
#define RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEC00910)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginDissolve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73174u;
    static constexpr ::std::size_t kSize = 0x200u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableDissolve = 0x170u;
    static constexpr ::std::size_t kField_m_DissolveRate = 0x174u;
    static constexpr ::std::size_t kField_m_DissolveMap = 0x178u;
    static constexpr ::std::size_t kField_m_DissolveST = 0x180u;
    static constexpr ::std::size_t kField_m_DistortionST = 0x190u;
    static constexpr ::std::size_t kField_m_DissolveDistortionIntensity = 0x1A0u;
    static constexpr ::std::size_t kField_m_DissolveOutlineSize1 = 0x1A4u;
    static constexpr ::std::size_t kField_m_DissolveOutlineSize2 = 0x1A8u;
    static constexpr ::std::size_t kField_m_DissolveOutlineEmission = 0x1ACu;
    static constexpr ::std::size_t kField_m_DissolveOutlineColor1 = 0x1B0u;
    static constexpr ::std::size_t kField_m_DissolveOutlineColor2 = 0x1C0u;
    static constexpr ::std::size_t kField_m_DissoveDirecMask = 0x1D0u;
    static constexpr ::std::size_t kField_m_DissolveMapAdd = 0x1D4u;
    static constexpr ::std::size_t kField_m_DissolveOutlineSmoothStep = 0x1D8u;
    static constexpr ::std::size_t kField_m_DissolveUV = 0x1E0u;
    static constexpr ::std::size_t kField_m_DissolveUVSpeed = 0x1E4u;
    static constexpr ::std::size_t kField_DEOKAPMPABA = 0x1F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC009A0u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEBFF4E0u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC00360u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEC00910u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginDissolve_TypeDefinitionIndex = 73174u;
#pragma pack(push, 1)
class MonoEffectPluginDissolve : public ::RPG::Client::MonoEffectPluginCharaReplaceMatBase {
public:
    ::System::Boolean m_EnableDissolve; // 0x170
    ::std::uint8_t _pad_0x171[0x3];
    ::System::Single m_DissolveRate; // 0x174
    ::UnityEngine::Texture2D* m_DissolveMap; // 0x178
    ::UnityEngine::Vector4 m_DissolveST; // 0x180
    ::UnityEngine::Vector4 m_DistortionST; // 0x190
    ::System::Single m_DissolveDistortionIntensity; // 0x1A0
    ::System::Single m_DissolveOutlineSize1; // 0x1A4
    ::System::Single m_DissolveOutlineSize2; // 0x1A8
    ::System::Single m_DissolveOutlineEmission; // 0x1AC
    ::UnityEngine::Color m_DissolveOutlineColor1; // 0x1B0
    ::UnityEngine::Color m_DissolveOutlineColor2; // 0x1C0
    ::System::Single m_DissoveDirecMask; // 0x1D0
    ::System::Single m_DissolveMapAdd; // 0x1D4
    ::UnityEngine::Vector2 m_DissolveOutlineSmoothStep; // 0x1D8
    ::System::Single m_DissolveUV; // 0x1E0
    ::UnityEngine::Vector4 m_DissolveUVSpeed; // 0x1E4
    ::std::uint8_t _pad_0x1F4[0x4];
    ::Il2CppList<::RPG::Client::CommonEffectMaterialBlockOne*>* DEOKAPMPABA; // 0x1F8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC009A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEBFF4E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC00360u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEC00910u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDISSOLVE_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginDissolve) == 0x200, "MonoEffectPluginDissolve size mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_EnableDissolve) == 0x170, "MonoEffectPluginDissolve.m_EnableDissolve offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveRate) == 0x174, "MonoEffectPluginDissolve.m_DissolveRate offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveMap) == 0x178, "MonoEffectPluginDissolve.m_DissolveMap offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveST) == 0x180, "MonoEffectPluginDissolve.m_DissolveST offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DistortionST) == 0x190, "MonoEffectPluginDissolve.m_DistortionST offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveDistortionIntensity) == 0x1A0, "MonoEffectPluginDissolve.m_DissolveDistortionIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveOutlineSize1) == 0x1A4, "MonoEffectPluginDissolve.m_DissolveOutlineSize1 offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveOutlineSize2) == 0x1A8, "MonoEffectPluginDissolve.m_DissolveOutlineSize2 offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveOutlineEmission) == 0x1AC, "MonoEffectPluginDissolve.m_DissolveOutlineEmission offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveOutlineColor1) == 0x1B0, "MonoEffectPluginDissolve.m_DissolveOutlineColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveOutlineColor2) == 0x1C0, "MonoEffectPluginDissolve.m_DissolveOutlineColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissoveDirecMask) == 0x1D0, "MonoEffectPluginDissolve.m_DissoveDirecMask offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveMapAdd) == 0x1D4, "MonoEffectPluginDissolve.m_DissolveMapAdd offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveOutlineSmoothStep) == 0x1D8, "MonoEffectPluginDissolve.m_DissolveOutlineSmoothStep offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveUV) == 0x1E0, "MonoEffectPluginDissolve.m_DissolveUV offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, m_DissolveUVSpeed) == 0x1E4, "MonoEffectPluginDissolve.m_DissolveUVSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginDissolve, DEOKAPMPABA) == 0x1F8, "MonoEffectPluginDissolve.DEOKAPMPABA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
