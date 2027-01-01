#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLANETFESFLOATINGLAYERADJUSTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA34E0)
#define RPG_CLIENT_PLANETFESFLOATINGLAYERADJUSTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEFA32D0)
#define RPG_CLIENT_PLANETFESFLOATINGLAYERADJUSTER_OECGPGCFJGL_OFFSET UNITYSDK_OFFSET(0xEFA33D0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesFloatingLayerAdjuster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69627u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA34E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEFA32D0u;
    static constexpr ::std::uintptr_t kRva_OECGPGCFJGL = 0xEFA33D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesFloatingLayerAdjuster_TypeDefinitionIndex = 69627u;
#pragma pack(push, 1)
class PlanetFesFloatingLayerAdjuster : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGLAYERADJUSTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGLAYERADJUSTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEFA32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGLAYERADJUSTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGLAYERADJUSTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OECGPGCFJGL = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_OECGPGCFJGL { static constexpr ::std::uintptr_t rva = 0xEFA33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECGPGCFJGL"; using Fn = Fn_OECGPGCFJGL; };
    ::UnityEngine::Canvas* OECGPGCFJGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGLAYERADJUSTER_OECGPGCFJGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGLAYERADJUSTER_OECGPGCFJGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesFloatingLayerAdjuster) == 0x18, "PlanetFesFloatingLayerAdjuster size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
