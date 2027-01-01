#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaOverlayMatBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_CTOR_OFFSET UNITYSDK_OFFSET(0xEC06060)
#define RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_LAIGOIIIEMJ_OFFSET UNITYSDK_OFFSET(0xEC05D20)
#define RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC05ED0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginFreezeOverlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73179u;
    static constexpr ::std::size_t kSize = 0x230u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowScale = 0x220u;
    static constexpr ::std::size_t kField_KABMCJNCNFE = 0x224u;
    static constexpr ::std::size_t kField_DJOJMMKJGIJ = 0x228u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC06060u;
    static constexpr ::std::uintptr_t kRva_LAIGOIIIEMJ = 0xEC05D20u;
    static constexpr int kSlot_LAIGOIIIEMJ = 20;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC05ED0u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginFreezeOverlay_TypeDefinitionIndex = 73179u;
#pragma pack(push, 1)
class MonoEffectPluginFreezeOverlay : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase {
public:
    ::System::Boolean FollowScale; // 0x220
    ::std::uint8_t _pad_0x221[0x3];
    ::System::Single KABMCJNCNFE; // 0x224
    ::System::Single DJOJMMKJGIJ; // 0x228
    ::std::uint8_t _tail_pad_0x22C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC06060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAIGOIIIEMJ = ::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_LAIGOIIIEMJ { static constexpr ::std::uintptr_t rva = 0xEC05D20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "LAIGOIIIEMJ"; using Fn = Fn_LAIGOIIIEMJ; };
    ::System::Void LAIGOIIIEMJ(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_LAIGOIIIEMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_LAIGOIIIEMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LAIGOIIIEMJ(::UnityEngine::Material* a1, ::UnityEngine::Material* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC05ED0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginFreezeOverlay) == 0x230, "MonoEffectPluginFreezeOverlay size mismatch");
static_assert(offsetof(MonoEffectPluginFreezeOverlay, FollowScale) == 0x220, "MonoEffectPluginFreezeOverlay.FollowScale offset mismatch");
static_assert(offsetof(MonoEffectPluginFreezeOverlay, KABMCJNCNFE) == 0x224, "MonoEffectPluginFreezeOverlay.KABMCJNCNFE offset mismatch");
static_assert(offsetof(MonoEffectPluginFreezeOverlay, DJOJMMKJGIJ) == 0x228, "MonoEffectPluginFreezeOverlay.DJOJMMKJGIJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
