#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaReplaceMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBFF4B0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEBFDFF0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBFEA40)
#define RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEBFF420)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginDirectionDissolve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73173u;
    static constexpr ::std::size_t kSize = 0x1C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableDissolve = 0x170u;
    static constexpr ::std::size_t kField_DissolveTargetPlane = 0x178u;
    static constexpr ::std::size_t kField_DissolveOutlineSize1 = 0x180u;
    static constexpr ::std::size_t kField_DissolveOutlineSize2 = 0x184u;
    static constexpr ::std::size_t kField_DissolveOutlineEmission = 0x188u;
    static constexpr ::std::size_t kField_DissolveOutlineColor1 = 0x18Cu;
    static constexpr ::std::size_t kField_DissolveOutlineColor2 = 0x19Cu;
    static constexpr ::std::size_t kField_DissolveOutlineSmoothStep = 0x1ACu;
    static constexpr ::std::size_t kField_DEOKAPMPABA = 0x1B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBFF4B0u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEBFDFF0u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEBFEA40u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEBFF420u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginDirectionDissolve_TypeDefinitionIndex = 73173u;
#pragma pack(push, 1)
class MonoEffectPluginDirectionDissolve : public ::RPG::Client::MonoEffectPluginCharaReplaceMatBase {
public:
    ::System::Boolean EnableDissolve; // 0x170
    ::std::uint8_t _pad_0x171[0x7];
    ::UnityEngine::Transform* DissolveTargetPlane; // 0x178
    ::System::Single DissolveOutlineSize1; // 0x180
    ::System::Single DissolveOutlineSize2; // 0x184
    ::System::Single DissolveOutlineEmission; // 0x188
    ::UnityEngine::Color DissolveOutlineColor1; // 0x18C
    ::UnityEngine::Color DissolveOutlineColor2; // 0x19C
    ::UnityEngine::Vector2 DissolveOutlineSmoothStep; // 0x1AC
    ::std::uint8_t _pad_0x1B4[0x4];
    ::Il2CppList<::RPG::Client::CommonEffectMaterialBlockOne*>* DEOKAPMPABA; // 0x1B8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBFF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEBFDFF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEBFEA40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEBFF420u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIRECTIONDISSOLVE_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginDirectionDissolve) == 0x1C0, "MonoEffectPluginDirectionDissolve size mismatch");
static_assert(offsetof(MonoEffectPluginDirectionDissolve, EnableDissolve) == 0x170, "MonoEffectPluginDirectionDissolve.EnableDissolve offset mismatch");
static_assert(offsetof(MonoEffectPluginDirectionDissolve, DissolveTargetPlane) == 0x178, "MonoEffectPluginDirectionDissolve.DissolveTargetPlane offset mismatch");
static_assert(offsetof(MonoEffectPluginDirectionDissolve, DissolveOutlineSize1) == 0x180, "MonoEffectPluginDirectionDissolve.DissolveOutlineSize1 offset mismatch");
static_assert(offsetof(MonoEffectPluginDirectionDissolve, DissolveOutlineSize2) == 0x184, "MonoEffectPluginDirectionDissolve.DissolveOutlineSize2 offset mismatch");
static_assert(offsetof(MonoEffectPluginDirectionDissolve, DissolveOutlineEmission) == 0x188, "MonoEffectPluginDirectionDissolve.DissolveOutlineEmission offset mismatch");
static_assert(offsetof(MonoEffectPluginDirectionDissolve, DissolveOutlineColor1) == 0x18C, "MonoEffectPluginDirectionDissolve.DissolveOutlineColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginDirectionDissolve, DissolveOutlineColor2) == 0x19C, "MonoEffectPluginDirectionDissolve.DissolveOutlineColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginDirectionDissolve, DissolveOutlineSmoothStep) == 0x1AC, "MonoEffectPluginDirectionDissolve.DissolveOutlineSmoothStep offset mismatch");
static_assert(offsetof(MonoEffectPluginDirectionDissolve, DEOKAPMPABA) == 0x1B8, "MonoEffectPluginDirectionDissolve.DEOKAPMPABA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
