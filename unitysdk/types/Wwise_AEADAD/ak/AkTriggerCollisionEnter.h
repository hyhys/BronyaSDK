#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkTriggerBase.h"

#define AKTRIGGERCOLLISIONENTER_CTOR_OFFSET UNITYSDK_OFFSET(0x217BE7C0)
#define AKTRIGGERCOLLISIONENTER_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0x217BE5E0)
#define AKTRIGGERCOLLISIONENTER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x217BE6F0)

namespace offsets {
struct AkTriggerCollisionEnter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46864u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_triggerObject = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217BE7C0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0x217BE5E0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0x217BE6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTriggerCollisionEnter_TypeDefinitionIndex = 46864u;
#pragma pack(push, 1)
class AkTriggerCollisionEnter : public ::AkTriggerBase {
public:
    ::UnityEngine::GameObject* triggerObject; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217BE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERCOLLISIONENTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERCOLLISIONENTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0x217BE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERCOLLISIONENTER_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERCOLLISIONENTER_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0x217BE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERCOLLISIONENTER_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERCOLLISIONENTER_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTriggerCollisionEnter) == 0x28, "AkTriggerCollisionEnter size mismatch");
static_assert(offsetof(AkTriggerCollisionEnter, triggerObject) == 0x20, "AkTriggerCollisionEnter.triggerObject offset mismatch");
UNITYSDK_DIAG_POP
