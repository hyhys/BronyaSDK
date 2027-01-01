#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRIGGEREFFECTCALLBACKPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)

namespace RPG::Client {
namespace offsets {
struct TriggerEffectCallbackParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73084u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerEffectParams = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerEffectCallbackParams_TypeDefinitionIndex = 73084u;
#pragma pack(push, 1)
struct TriggerEffectCallbackParams {
    ::RPG::Client::TriggerEffectParams* TriggerEffectParams; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTCALLBACKPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTCALLBACKPARAMS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerEffectCallbackParams) == 0x8, "TriggerEffectCallbackParams size mismatch");
static_assert(offsetof(TriggerEffectCallbackParams, TriggerEffectParams) == 0x0, "TriggerEffectCallbackParams.TriggerEffectParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
