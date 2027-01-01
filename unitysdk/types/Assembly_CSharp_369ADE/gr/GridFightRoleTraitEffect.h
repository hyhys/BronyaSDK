#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightMemberEffect.h"

#define RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE607860)
#define RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE6073E0)
#define RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE607610)
#define RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE607690)
#define RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_BBNDNGACCFL_OFFSET UNITYSDK_OFFSET(0xE6077A0)
#define RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_EBJFAPAHMIP_OFFSET UNITYSDK_OFFSET(0xE607560)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67217u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystemPath = 0x38u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x40u;
    static constexpr ::std::size_t kField_OOBALIFBOCA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE607860u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE6073E0u;
    static constexpr int kSlot_OnCreate = 10;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE607610u;
    static constexpr int kSlot_Despawned = 9;
    static constexpr ::std::uintptr_t kRva_Play = 0xE607690u;
    static constexpr ::std::uintptr_t kRva_BBNDNGACCFL = 0xE6077A0u;
    static constexpr ::std::uintptr_t kRva_EBJFAPAHMIP = 0xE607560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleTraitEffect_TypeDefinitionIndex = 67217u;
#pragma pack(push, 1)
class GridFightRoleTraitEffect : public ::RPG::Client::GridFightMemberEffect {
public:
    ::System::String* m_ParticleSystemPath; // 0x38
    ::System::Single HBDJCFFDGDD; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::Action* OOBALIFBOCA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE607860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE6073E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE607610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE607690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBNDNGACCFL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BBNDNGACCFL { static constexpr ::std::uintptr_t rva = 0xE6077A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNDNGACCFL"; using Fn = Fn_BBNDNGACCFL; };
    ::System::Void BBNDNGACCFL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_BBNDNGACCFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_BBNDNGACCFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBJFAPAHMIP = ::UnityEngine::ParticleSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_EBJFAPAHMIP { static constexpr ::std::uintptr_t rva = 0xE607560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBJFAPAHMIP"; using Fn = Fn_EBJFAPAHMIP; };
    ::UnityEngine::ParticleSystem* EBJFAPAHMIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_EBJFAPAHMIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLETRAITEFFECT_EBJFAPAHMIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleTraitEffect) == 0x50, "GridFightRoleTraitEffect size mismatch");
static_assert(offsetof(GridFightRoleTraitEffect, m_ParticleSystemPath) == 0x38, "GridFightRoleTraitEffect.m_ParticleSystemPath offset mismatch");
static_assert(offsetof(GridFightRoleTraitEffect, HBDJCFFDGDD) == 0x40, "GridFightRoleTraitEffect.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(GridFightRoleTraitEffect, OOBALIFBOCA) == 0x48, "GridFightRoleTraitEffect.OOBALIFBOCA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
