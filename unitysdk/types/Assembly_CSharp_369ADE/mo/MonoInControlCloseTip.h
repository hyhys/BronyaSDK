#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOINCONTROLCLOSETIP_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3FED0)
#define RPG_CLIENT_MONOINCONTROLCLOSETIP_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC3FC50)
#define RPG_CLIENT_MONOINCONTROLCLOSETIP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC3FDE0)
#define RPG_CLIENT_MONOINCONTROLCLOSETIP_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0xEC3FE80)
#define RPG_CLIENT_MONOINCONTROLCLOSETIP_MJJIDDEIJJH_OFFSET UNITYSDK_OFFSET(0xEC3FD60)

namespace RPG::Client {
namespace offsets {
struct MonoInControlCloseTip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63888u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MONLPLNGIOJ = 0x18u;
    static constexpr ::std::size_t kField_PGPBJLGKAMI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3FED0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC3FC50u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC3FDE0u;
    static constexpr ::std::uintptr_t kRva_MFNBDDBJGNE = 0xEC3FE80u;
    static constexpr ::std::uintptr_t kRva_MJJIDDEIJJH = 0xEC3FD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoInControlCloseTip_TypeDefinitionIndex = 63888u;
#pragma pack(push, 1)
class MonoInControlCloseTip : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* MONLPLNGIOJ; // 0x18
    ::UnityEngine::Transform* PGPBJLGKAMI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCLOSETIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCLOSETIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC3FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCLOSETIP_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCLOSETIP_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC3FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCLOSETIP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCLOSETIP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFNBDDBJGNE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFNBDDBJGNE { static constexpr ::std::uintptr_t rva = 0xEC3FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNBDDBJGNE"; using Fn = Fn_MFNBDDBJGNE; };
    ::System::Void MFNBDDBJGNE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCLOSETIP_MFNBDDBJGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCLOSETIP_MFNBDDBJGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJJIDDEIJJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJJIDDEIJJH { static constexpr ::std::uintptr_t rva = 0xEC3FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJIDDEIJJH"; using Fn = Fn_MJJIDDEIJJH; };
    ::System::Void MJJIDDEIJJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCLOSETIP_MJJIDDEIJJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCLOSETIP_MJJIDDEIJJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoInControlCloseTip) == 0x28, "MonoInControlCloseTip size mismatch");
static_assert(offsetof(MonoInControlCloseTip, MONLPLNGIOJ) == 0x18, "MonoInControlCloseTip.MONLPLNGIOJ offset mismatch");
static_assert(offsetof(MonoInControlCloseTip, PGPBJLGKAMI) == 0x20, "MonoInControlCloseTip.PGPBJLGKAMI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
