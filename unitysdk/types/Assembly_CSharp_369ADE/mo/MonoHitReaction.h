#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOHITREACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3C730)
#define RPG_CLIENT_MONOHITREACTION_START_OFFSET UNITYSDK_OFFSET(0xEC3C680)
#define RPG_CLIENT_MONOHITREACTION_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xEC3C6E0)

namespace RPG::Client {
namespace offsets {
struct MonoHitReaction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71756u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReactionEnabled = 0x18u;
    static constexpr ::std::size_t kField_DisableHitAnimation = 0x19u;
    static constexpr ::std::size_t kField_Solver = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3C730u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC3C680u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xEC3C6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoHitReaction_TypeDefinitionIndex = 71756u;
#pragma pack(push, 1)
class MonoHitReaction : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean ReactionEnabled; // 0x18
    ::System::Boolean DisableHitAnimation; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::RPG::Client::IKHitReaction* Solver; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHITREACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHITREACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC3C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHITREACTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHITREACTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xEC3C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHITREACTION_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHITREACTION_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoHitReaction) == 0x28, "MonoHitReaction size mismatch");
static_assert(offsetof(MonoHitReaction, ReactionEnabled) == 0x18, "MonoHitReaction.ReactionEnabled offset mismatch");
static_assert(offsetof(MonoHitReaction, DisableHitAnimation) == 0x19, "MonoHitReaction.DisableHitAnimation offset mismatch");
static_assert(offsetof(MonoHitReaction, Solver) == 0x20, "MonoHitReaction.Solver offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
