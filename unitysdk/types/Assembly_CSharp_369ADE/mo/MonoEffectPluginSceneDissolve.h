#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaReplaceMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC10230)
#define RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEC0F550)
#define RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC0FE20)
#define RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEC101A0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSceneDissolve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73189u;
    static constexpr ::std::size_t kSize = 0x1B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableDissolve = 0x170u;
    static constexpr ::std::size_t kField_m_DissolveUVChannel = 0x174u;
    static constexpr ::std::size_t kField_m_DissolveMode = 0x178u;
    static constexpr ::std::size_t kField_m_DissolveBase = 0x17Cu;
    static constexpr ::std::size_t kField_m_DissolveRange = 0x180u;
    static constexpr ::std::size_t kField_m_DissolveEmissionIntensity = 0x184u;
    static constexpr ::std::size_t kField_m_DissolveEmissionColor = 0x188u;
    static constexpr ::std::size_t kField_m_DissolveMap = 0x198u;
    static constexpr ::std::size_t kField_m_DissolveRangeMap = 0x1A0u;
    static constexpr ::std::size_t kField_DEOKAPMPABA = 0x1A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC10230u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEC0F550u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC0FE20u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEC101A0u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSceneDissolve_TypeDefinitionIndex = 73189u;
#pragma pack(push, 1)
class MonoEffectPluginSceneDissolve : public ::RPG::Client::MonoEffectPluginCharaReplaceMatBase {
public:
    ::System::Boolean m_EnableDissolve; // 0x170
    ::std::uint8_t _pad_0x171[0x3];
    ::System::Single m_DissolveUVChannel; // 0x174
    ::System::Single m_DissolveMode; // 0x178
    ::System::Single m_DissolveBase; // 0x17C
    ::System::Single m_DissolveRange; // 0x180
    ::System::Single m_DissolveEmissionIntensity; // 0x184
    ::UnityEngine::Color m_DissolveEmissionColor; // 0x188
    ::UnityEngine::Texture2D* m_DissolveMap; // 0x198
    ::UnityEngine::Texture2D* m_DissolveRangeMap; // 0x1A0
    ::Il2CppList<::RPG::Client::CommonEffectMaterialBlockOne*>* DEOKAPMPABA; // 0x1A8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC10230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEC0F550u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC0FE20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEC101A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSCENEDISSOLVE_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSceneDissolve) == 0x1B0, "MonoEffectPluginSceneDissolve size mismatch");
static_assert(offsetof(MonoEffectPluginSceneDissolve, m_EnableDissolve) == 0x170, "MonoEffectPluginSceneDissolve.m_EnableDissolve offset mismatch");
static_assert(offsetof(MonoEffectPluginSceneDissolve, m_DissolveUVChannel) == 0x174, "MonoEffectPluginSceneDissolve.m_DissolveUVChannel offset mismatch");
static_assert(offsetof(MonoEffectPluginSceneDissolve, m_DissolveMode) == 0x178, "MonoEffectPluginSceneDissolve.m_DissolveMode offset mismatch");
static_assert(offsetof(MonoEffectPluginSceneDissolve, m_DissolveBase) == 0x17C, "MonoEffectPluginSceneDissolve.m_DissolveBase offset mismatch");
static_assert(offsetof(MonoEffectPluginSceneDissolve, m_DissolveRange) == 0x180, "MonoEffectPluginSceneDissolve.m_DissolveRange offset mismatch");
static_assert(offsetof(MonoEffectPluginSceneDissolve, m_DissolveEmissionIntensity) == 0x184, "MonoEffectPluginSceneDissolve.m_DissolveEmissionIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginSceneDissolve, m_DissolveEmissionColor) == 0x188, "MonoEffectPluginSceneDissolve.m_DissolveEmissionColor offset mismatch");
static_assert(offsetof(MonoEffectPluginSceneDissolve, m_DissolveMap) == 0x198, "MonoEffectPluginSceneDissolve.m_DissolveMap offset mismatch");
static_assert(offsetof(MonoEffectPluginSceneDissolve, m_DissolveRangeMap) == 0x1A0, "MonoEffectPluginSceneDissolve.m_DissolveRangeMap offset mismatch");
static_assert(offsetof(MonoEffectPluginSceneDissolve, DEOKAPMPABA) == 0x1A8, "MonoEffectPluginSceneDissolve.DEOKAPMPABA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
