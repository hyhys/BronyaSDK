#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/ALKHIHHGNKG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIDRAGGHOST_CTOR_OFFSET UNITYSDK_OFFSET(0xF801020)
#define RPG_CLIENT_UIDRAGGHOST_AWAKE_OFFSET UNITYSDK_OFFSET(0xF800A20)
#define RPG_CLIENT_UIDRAGGHOST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF800B00)
#define RPG_CLIENT_UIDRAGGHOST_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF800D70)
#define RPG_CLIENT_UIDRAGGHOST_KKCNMLOOPHE_OFFSET UNITYSDK_OFFSET(0xF800F30)

namespace RPG::Client {
namespace offsets {
struct UIDragGhost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76402u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAMCDOCACHG = 0x18u;
    static constexpr ::std::size_t kField_JAKMENOCECF = 0x20u;
    static constexpr ::std::size_t kField_MLMFIEKIPHG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF801020u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF800A20u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF800B00u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF800D70u;
    static constexpr ::std::uintptr_t kRva_KKCNMLOOPHE = 0xF800F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDragGhost_TypeDefinitionIndex = 76402u;
#pragma pack(push, 1)
class UIDragGhost : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::UIDragScope* OAMCDOCACHG; // 0x18
    ::UnityEngine::RectTransform* JAKMENOCECF; // 0x20
    ::UnityEngine::CanvasGroup* MLMFIEKIPHG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF801020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGHOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGHOST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF800A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGHOST_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGHOST_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF800B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGHOST_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGHOST_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF800D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGHOST_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGHOST_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKCNMLOOPHE = ::System::Void (*)(void*, ::ALKHIHHGNKG, const ::MethodInfo*);
    struct Hook_KKCNMLOOPHE { static constexpr ::std::uintptr_t rva = 0xF800F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKCNMLOOPHE"; using Fn = Fn_KKCNMLOOPHE; };
    ::System::Void KKCNMLOOPHE(::ALKHIHHGNKG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGHOST_KKCNMLOOPHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALKHIHHGNKG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGHOST_KKCNMLOOPHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDragGhost) == 0x30, "UIDragGhost size mismatch");
static_assert(offsetof(UIDragGhost, OAMCDOCACHG) == 0x18, "UIDragGhost.OAMCDOCACHG offset mismatch");
static_assert(offsetof(UIDragGhost, JAKMENOCECF) == 0x20, "UIDragGhost.JAKMENOCECF offset mismatch");
static_assert(offsetof(UIDragGhost, MLMFIEKIPHG) == 0x28, "UIDragGhost.MLMFIEKIPHG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
