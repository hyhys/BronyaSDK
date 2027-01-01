#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaOverlayMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAMOVERLAY_CTOR_OFFSET UNITYSDK_OFFSET(0xEC06BA0)
#define RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAMOVERLAY_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC06880)
#define RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAMOVERLAY_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEC06A50)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginHologramOverlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73182u;
    static constexpr ::std::size_t kSize = 0x240u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowScale = 0x220u;
    static constexpr ::std::size_t kField_KABMCJNCNFE = 0x224u;
    static constexpr ::std::size_t kField_DJOJMMKJGIJ = 0x230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC06BA0u;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC06880u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEC06A50u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginHologramOverlay_TypeDefinitionIndex = 73182u;
#pragma pack(push, 1)
class MonoEffectPluginHologramOverlay : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase {
public:
    ::System::Boolean FollowScale; // 0x220
    ::std::uint8_t _pad_0x221[0x3];
    ::UnityEngine::Vector3 KABMCJNCNFE; // 0x224
    ::UnityEngine::Vector4 DJOJMMKJGIJ; // 0x230
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC06BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAMOVERLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAMOVERLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC06880u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAMOVERLAY_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAMOVERLAY_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEC06A50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAMOVERLAY_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAMOVERLAY_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginHologramOverlay) == 0x240, "MonoEffectPluginHologramOverlay size mismatch");
static_assert(offsetof(MonoEffectPluginHologramOverlay, FollowScale) == 0x220, "MonoEffectPluginHologramOverlay.FollowScale offset mismatch");
static_assert(offsetof(MonoEffectPluginHologramOverlay, KABMCJNCNFE) == 0x224, "MonoEffectPluginHologramOverlay.KABMCJNCNFE offset mismatch");
static_assert(offsetof(MonoEffectPluginHologramOverlay, DJOJMMKJGIJ) == 0x230, "MonoEffectPluginHologramOverlay.DJOJMMKJGIJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
