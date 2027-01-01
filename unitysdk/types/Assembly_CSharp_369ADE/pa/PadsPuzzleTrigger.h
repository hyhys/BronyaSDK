#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_PADSPUZZLETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF176E70)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGER_START_OFFSET UNITYSDK_OFFSET(0xF176CD0)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xF176D70)
#define RPG_CLIENT_PROP_PADSPUZZLETRIGGER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xF176DF0)

namespace RPG::Client::Prop {
namespace offsets {
struct PadsPuzzleTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83383u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onEnter = 0x18u;
    static constexpr ::std::size_t kField_onLeave = 0x20u;
    static constexpr ::std::size_t kField_PCBNMJBCPJP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF176E70u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF176CD0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xF176D70u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xF176DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PadsPuzzleTrigger_TypeDefinitionIndex = 83383u;
#pragma pack(push, 1)
class PadsPuzzleTrigger : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* onEnter; // 0x18
    ::Il2CppObject* onLeave; // 0x20
    ::UnityEngine::Collider* PCBNMJBCPJP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF176E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF176CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xF176D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGER_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGER_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xF176DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLETRIGGER_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLETRIGGER_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PadsPuzzleTrigger) == 0x30, "PadsPuzzleTrigger size mismatch");
static_assert(offsetof(PadsPuzzleTrigger, onEnter) == 0x18, "PadsPuzzleTrigger.onEnter offset mismatch");
static_assert(offsetof(PadsPuzzleTrigger, onLeave) == 0x20, "PadsPuzzleTrigger.onLeave offset mismatch");
static_assert(offsetof(PadsPuzzleTrigger, PCBNMJBCPJP) == 0x28, "PadsPuzzleTrigger.PCBNMJBCPJP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
