#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkTriggerBase.h"

#define AKTRIGGERCOLLISIONEXIT_CTOR_OFFSET UNITYSDK_OFFSET(0x217BE8E0)
#define AKTRIGGERCOLLISIONEXIT_ONCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0x217BE7D0)

namespace offsets {
struct AkTriggerCollisionExit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46865u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_triggerObject = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217BE8E0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionExit = 0x217BE7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTriggerCollisionExit_TypeDefinitionIndex = 46865u;
#pragma pack(push, 1)
class AkTriggerCollisionExit : public ::AkTriggerBase {
public:
    ::UnityEngine::GameObject* triggerObject; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217BE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERCOLLISIONEXIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERCOLLISIONEXIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionExit = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionExit { static constexpr ::std::uintptr_t rva = 0x217BE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionExit"; using Fn = Fn_OnCollisionExit; };
    ::System::Void OnCollisionExit(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERCOLLISIONEXIT_ONCOLLISIONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERCOLLISIONEXIT_ONCOLLISIONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTriggerCollisionExit) == 0x28, "AkTriggerCollisionExit size mismatch");
static_assert(offsetof(AkTriggerCollisionExit, triggerObject) == 0x20, "AkTriggerCollisionExit.triggerObject offset mismatch");
UNITYSDK_DIAG_POP
