#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaOverlayMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARABREAK_CTOR_OFFSET UNITYSDK_OFFSET(0xEBCB460)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARABREAK_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBCB360)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaBreak_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73108u;
    static constexpr ::std::size_t kSize = 0x230u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainSpeed = 0x220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBCB460u;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEBCB360u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaBreak_TypeDefinitionIndex = 73108u;
#pragma pack(push, 1)
class MonoEffectPluginCharaBreak : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase {
public:
    ::UnityEngine::Vector4 MainSpeed; // 0x220
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBCB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARABREAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARABREAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEBCB360u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARABREAK_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARABREAK_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaBreak) == 0x230, "MonoEffectPluginCharaBreak size mismatch");
static_assert(offsetof(MonoEffectPluginCharaBreak, MainSpeed) == 0x220, "MonoEffectPluginCharaBreak.MainSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
