#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightMemberEffect.h"

#define RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE6649F0)
#define RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_GET_FOLLOWPATH_OFFSET UNITYSDK_OFFSET(0xE664200)
#define RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE664270)
#define RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_SETUPTRAIT_OFFSET UNITYSDK_OFFSET(0xE664640)
#define RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE6647B0)
#define RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE664810)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitActiveEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67220u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x38u;
    static constexpr ::std::size_t kField_MIALHNKKOED = 0x40u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x48u;
    static constexpr ::std::size_t kField_DLALHGJDNNO = 0x50u;
    static constexpr ::std::size_t kField_KGNJIMABIAN = 0x58u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6649F0u;
    static constexpr ::std::uintptr_t kRva_get_FollowPath = 0xE664200u;
    static constexpr int kSlot_get_FollowPath = 7;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE664270u;
    static constexpr int kSlot_OnCreate = 10;
    static constexpr ::std::uintptr_t kRva_SetupTrait = 0xE664640u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE6647B0u;
    static constexpr int kSlot_OnDestroy = 11;
    static constexpr ::std::uintptr_t kRva_Play = 0xE664810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitActiveEffect_TypeDefinitionIndex = 67220u;
#pragma pack(push, 1)
class GridFightTraitActiveEffect : public ::RPG::Client::GridFightMemberEffect {
public:
    ::System::Single HBDJCFFDGDD; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::MonoUIColorSwitcher* MIALHNKKOED; // 0x40
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x48
    ::EKOGCACGADH* DLALHGJDNNO; // 0x50
    ::Il2CppArray<::UnityEngine::ParticleSystem*>* KGNJIMABIAN; // 0x58
    ::UnityEngine::Animation* KCOAILOHDND; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6649F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowPath { static constexpr ::std::uintptr_t rva = 0xE664200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FollowPath"; using Fn = Fn_get_FollowPath; };
    ::System::String* get_FollowPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_GET_FOLLOWPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_GET_FOLLOWPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FollowPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE664270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SetupTrait = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_SetupTrait { static constexpr ::std::uintptr_t rva = 0xE664640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTrait"; using Fn = Fn_SetupTrait; };
    ::System::Void SetupTrait(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_SETUPTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_SETUPTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE6647B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE664810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Action* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITACTIVEEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitActiveEffect) == 0x68, "GridFightTraitActiveEffect size mismatch");
static_assert(offsetof(GridFightTraitActiveEffect, HBDJCFFDGDD) == 0x38, "GridFightTraitActiveEffect.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(GridFightTraitActiveEffect, MIALHNKKOED) == 0x40, "GridFightTraitActiveEffect.MIALHNKKOED offset mismatch");
static_assert(offsetof(GridFightTraitActiveEffect, LPMHMLOGPPN) == 0x48, "GridFightTraitActiveEffect.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(GridFightTraitActiveEffect, DLALHGJDNNO) == 0x50, "GridFightTraitActiveEffect.DLALHGJDNNO offset mismatch");
static_assert(offsetof(GridFightTraitActiveEffect, KGNJIMABIAN) == 0x58, "GridFightTraitActiveEffect.KGNJIMABIAN offset mismatch");
static_assert(offsetof(GridFightTraitActiveEffect, KCOAILOHDND) == 0x60, "GridFightTraitActiveEffect.KCOAILOHDND offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
