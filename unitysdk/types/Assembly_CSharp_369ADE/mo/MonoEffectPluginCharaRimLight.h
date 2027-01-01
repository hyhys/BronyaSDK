#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaReplaceMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARARIMLIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF62E0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARARIMLIGHT_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBF6130)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaRimLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73159u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FresnelColor = 0x170u;
    static constexpr ::std::size_t kField_FresnelBSI = 0x180u;
    static constexpr ::std::size_t kField_FresnelColorStrength = 0x190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF62E0u;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEBF6130u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaRimLight_TypeDefinitionIndex = 73159u;
#pragma pack(push, 1)
class MonoEffectPluginCharaRimLight : public ::RPG::Client::MonoEffectPluginCharaReplaceMatBase {
public:
    ::UnityEngine::Color FresnelColor; // 0x170
    ::UnityEngine::Vector4 FresnelBSI; // 0x180
    ::System::Single FresnelColorStrength; // 0x190
    ::std::uint8_t _tail_pad_0x194[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARARIMLIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARARIMLIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEBF6130u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARARIMLIGHT_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARARIMLIGHT_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaRimLight) == 0x198, "MonoEffectPluginCharaRimLight size mismatch");
static_assert(offsetof(MonoEffectPluginCharaRimLight, FresnelColor) == 0x170, "MonoEffectPluginCharaRimLight.FresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRimLight, FresnelBSI) == 0x180, "MonoEffectPluginCharaRimLight.FresnelBSI offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRimLight, FresnelColorStrength) == 0x190, "MonoEffectPluginCharaRimLight.FresnelColorStrength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
