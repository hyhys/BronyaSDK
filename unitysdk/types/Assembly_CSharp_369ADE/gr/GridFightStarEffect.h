#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightMemberEffect.h"

#define RPG_CLIENT_GRIDFIGHTSTAREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE63BB70)
#define RPG_CLIENT_GRIDFIGHTSTAREFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE63B010)
#define RPG_CLIENT_GRIDFIGHTSTAREFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE63B6A0)
#define RPG_CLIENT_GRIDFIGHTSTAREFFECT_PLAYPERSISTENT_OFFSET UNITYSDK_OFFSET(0xE63B760)
#define RPG_CLIENT_GRIDFIGHTSTAREFFECT_ATTACHATLASTFRAME_OFFSET UNITYSDK_OFFSET(0xE63B7D0)
#define RPG_CLIENT_GRIDFIGHTSTAREFFECT_PLAYADDRING_OFFSET UNITYSDK_OFFSET(0xE63B840)
#define RPG_CLIENT_GRIDFIGHTSTAREFFECT_PLAYSWITCHCOLOR_OFFSET UNITYSDK_OFFSET(0xE63BA30)
#define RPG_CLIENT_GRIDFIGHTSTAREFFECT_SETRINGLOOPVISIBLE_OFFSET UNITYSDK_OFFSET(0xE63B590)
#define RPG_CLIENT_GRIDFIGHTSTAREFFECT_EFLPFIAHFJM_OFFSET UNITYSDK_OFFSET(0xE63BAC0)

namespace RPG::Client {
namespace offsets {
struct GridFightStarEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67219u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x38u;
    static constexpr ::std::size_t kField_CENIFJMLDCE = 0x40u;
    static constexpr ::std::size_t kField_PIMECJEBKNG = 0x48u;
    static constexpr ::std::size_t kField_GMHLEHCKJNI = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE63BB70u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE63B010u;
    static constexpr int kSlot_OnCreate = 10;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE63B6A0u;
    static constexpr int kSlot_Despawned = 9;
    static constexpr ::std::uintptr_t kRva_PlayPersistent = 0xE63B760u;
    static constexpr ::std::uintptr_t kRva_AttachAtLastFrame = 0xE63B7D0u;
    static constexpr ::std::uintptr_t kRva_PlayAddRing = 0xE63B840u;
    static constexpr ::std::uintptr_t kRva_PlaySwitchColor = 0xE63BA30u;
    static constexpr ::std::uintptr_t kRva_SetRingLoopVisible = 0xE63B590u;
    static constexpr ::std::uintptr_t kRva_EFLPFIAHFJM = 0xE63BAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStarEffect_TypeDefinitionIndex = 67219u;
#pragma pack(push, 1)
class GridFightStarEffect : public ::RPG::Client::GridFightMemberEffect {
public:
    ::UnityEngine::Animation* KCOAILOHDND; // 0x38
    ::UnityEngine::Animation* CENIFJMLDCE; // 0x40
    ::RPG::Client::MonoAnimationTrigger* PIMECJEBKNG; // 0x48
    ::UnityEngine::Transform* GMHLEHCKJNI; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE63BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE63B010u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAREFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAREFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE63B6A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAREFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAREFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PlayPersistent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayPersistent { static constexpr ::std::uintptr_t rva = 0xE63B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPersistent"; using Fn = Fn_PlayPersistent; };
    ::System::Void PlayPersistent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAREFFECT_PLAYPERSISTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAREFFECT_PLAYPERSISTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachAtLastFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AttachAtLastFrame { static constexpr ::std::uintptr_t rva = 0xE63B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachAtLastFrame"; using Fn = Fn_AttachAtLastFrame; };
    ::System::Void AttachAtLastFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAREFFECT_ATTACHATLASTFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAREFFECT_ATTACHATLASTFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAddRing = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAddRing { static constexpr ::std::uintptr_t rva = 0xE63B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAddRing"; using Fn = Fn_PlayAddRing; };
    ::System::Void PlayAddRing(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAREFFECT_PLAYADDRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAREFFECT_PLAYADDRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlaySwitchColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlaySwitchColor { static constexpr ::std::uintptr_t rva = 0xE63BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaySwitchColor"; using Fn = Fn_PlaySwitchColor; };
    ::System::Void PlaySwitchColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAREFFECT_PLAYSWITCHCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAREFFECT_PLAYSWITCHCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRingLoopVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRingLoopVisible { static constexpr ::std::uintptr_t rva = 0xE63B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRingLoopVisible"; using Fn = Fn_SetRingLoopVisible; };
    ::System::Void SetRingLoopVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAREFFECT_SETRINGLOOPVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAREFFECT_SETRINGLOOPVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFLPFIAHFJM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EFLPFIAHFJM { static constexpr ::std::uintptr_t rva = 0xE63BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFLPFIAHFJM"; using Fn = Fn_EFLPFIAHFJM; };
    ::System::Void EFLPFIAHFJM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAREFFECT_EFLPFIAHFJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAREFFECT_EFLPFIAHFJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStarEffect) == 0x58, "GridFightStarEffect size mismatch");
static_assert(offsetof(GridFightStarEffect, KCOAILOHDND) == 0x38, "GridFightStarEffect.KCOAILOHDND offset mismatch");
static_assert(offsetof(GridFightStarEffect, CENIFJMLDCE) == 0x40, "GridFightStarEffect.CENIFJMLDCE offset mismatch");
static_assert(offsetof(GridFightStarEffect, PIMECJEBKNG) == 0x48, "GridFightStarEffect.PIMECJEBKNG offset mismatch");
static_assert(offsetof(GridFightStarEffect, GMHLEHCKJNI) == 0x50, "GridFightStarEffect.GMHLEHCKJNI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
