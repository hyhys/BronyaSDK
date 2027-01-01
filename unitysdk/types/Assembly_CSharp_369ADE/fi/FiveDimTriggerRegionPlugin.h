#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6FED0)
#define RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_INIT_OFFSET UNITYSDK_OFFSET(0xEB6FB40)
#define RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB6FD40)
#define RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_KGIIBFDDGLP_OFFSET UNITYSDK_OFFSET(0xEB6FDC0)
#define RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_JPHFLHJAGGM_OFFSET UNITYSDK_OFFSET(0xEB6FBC0)

namespace RPG::Client::Mono {
namespace offsets {
struct FiveDimTriggerRegionPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79599u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6FED0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB6FB40u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB6FD40u;
    static constexpr ::std::uintptr_t kRva_KGIIBFDDGLP = 0xEB6FDC0u;
    static constexpr ::std::uintptr_t kRva_JPHFLHJAGGM = 0xEB6FBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimTriggerRegionPlugin_TypeDefinitionIndex = 79599u;
#pragma pack(push, 1)
class FiveDimTriggerRegionPlugin : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::Mono::FiveDimTriggerRegionPlugin__u_u_c;
    ::HIOEAKHGILF* KAKEIDJDNHJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB6FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB6FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGIIBFDDGLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGIIBFDDGLP { static constexpr ::std::uintptr_t rva = 0xEB6FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGIIBFDDGLP"; using Fn = Fn_KGIIBFDDGLP; };
    ::System::Void KGIIBFDDGLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_KGIIBFDDGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_KGIIBFDDGLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPHFLHJAGGM = ::KJFIKOKBCCA (*)(void*, const ::MethodInfo*);
    struct Hook_JPHFLHJAGGM { static constexpr ::std::uintptr_t rva = 0xEB6FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPHFLHJAGGM"; using Fn = Fn_JPHFLHJAGGM; };
    ::KJFIKOKBCCA JPHFLHJAGGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_JPHFLHJAGGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KJFIKOKBCCA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMTRIGGERREGIONPLUGIN_JPHFLHJAGGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimTriggerRegionPlugin) == 0x20, "FiveDimTriggerRegionPlugin size mismatch");
static_assert(offsetof(FiveDimTriggerRegionPlugin, KAKEIDJDNHJ) == 0x18, "FiveDimTriggerRegionPlugin.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Mono
