#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaReplaceMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0CBA0)
#define RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEC0C780)
#define RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC0C8A0)
#define RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEC0CB50)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginPlayerChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73188u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_XScale = 0x170u;
    static constexpr ::std::size_t kField_YScale = 0x174u;
    static constexpr ::std::size_t kField_ZScale = 0x178u;
    static constexpr ::std::size_t kField_FresnelColor = 0x17Cu;
    static constexpr ::std::size_t kField_FresnelBSI = 0x18Cu;
    static constexpr ::std::size_t kField_FresnelColorStrength = 0x19Cu;
    static constexpr ::std::size_t kField_PEGNJINDIHD = 0x1A0u;
    static constexpr ::std::size_t kField_CCDNONEJNCB = 0x1B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0CBA0u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEC0C780u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC0C8A0u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEC0CB50u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginPlayerChange_TypeDefinitionIndex = 73188u;
#pragma pack(push, 1)
class MonoEffectPluginPlayerChange : public ::RPG::Client::MonoEffectPluginCharaReplaceMatBase {
public:
    ::System::Single XScale; // 0x170
    ::System::Single YScale; // 0x174
    ::System::Single ZScale; // 0x178
    ::UnityEngine::Color FresnelColor; // 0x17C
    ::UnityEngine::Vector4 FresnelBSI; // 0x18C
    ::System::Single FresnelColorStrength; // 0x19C
    ::UnityEngine::Vector3 PEGNJINDIHD; // 0x1A0
    ::std::uint8_t _pad_0x1AC[0x4];
    ::UnityEngine::Transform* CCDNONEJNCB; // 0x1B0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEC0C780u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC0C8A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEC0CB50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLAYERCHANGE_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginPlayerChange) == 0x1B8, "MonoEffectPluginPlayerChange size mismatch");
static_assert(offsetof(MonoEffectPluginPlayerChange, XScale) == 0x170, "MonoEffectPluginPlayerChange.XScale offset mismatch");
static_assert(offsetof(MonoEffectPluginPlayerChange, YScale) == 0x174, "MonoEffectPluginPlayerChange.YScale offset mismatch");
static_assert(offsetof(MonoEffectPluginPlayerChange, ZScale) == 0x178, "MonoEffectPluginPlayerChange.ZScale offset mismatch");
static_assert(offsetof(MonoEffectPluginPlayerChange, FresnelColor) == 0x17C, "MonoEffectPluginPlayerChange.FresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginPlayerChange, FresnelBSI) == 0x18C, "MonoEffectPluginPlayerChange.FresnelBSI offset mismatch");
static_assert(offsetof(MonoEffectPluginPlayerChange, FresnelColorStrength) == 0x19C, "MonoEffectPluginPlayerChange.FresnelColorStrength offset mismatch");
static_assert(offsetof(MonoEffectPluginPlayerChange, PEGNJINDIHD) == 0x1A0, "MonoEffectPluginPlayerChange.PEGNJINDIHD offset mismatch");
static_assert(offsetof(MonoEffectPluginPlayerChange, CCDNONEJNCB) == 0x1B0, "MonoEffectPluginPlayerChange.CCDNONEJNCB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
