#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE3E5E00)
#define RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE3E55C0)
#define RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE3E5600)
#define RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE3E5670)
#define RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_INIT_OFFSET UNITYSDK_OFFSET(0xE3E5830)
#define RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE3E58A0)
#define RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_BBNDNGACCFL_OFFSET UNITYSDK_OFFSET(0xE3E59A0)
#define RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_NNACPKBCDPK_OFFSET UNITYSDK_OFFSET(0xE3E5AA0)
#define RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_IEANEHKAGLC_OFFSET UNITYSDK_OFFSET(0xE3E5D10)

namespace RPG::Client {
namespace offsets {
struct GridFightAhaGrowthUpEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67146u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLFEHKABAIA = 0x18u;
    static constexpr ::std::size_t kField_MHBBDGBFBBJ = 0x20u;
    static constexpr ::std::size_t kField_OFKALFGGAGE = 0x28u;
    static constexpr ::std::size_t kField_BFACEKEIPCD = 0x30u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3E5E00u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE3E55C0u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE3E5600u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE3E5670u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3E5830u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE3E58A0u;
    static constexpr ::std::uintptr_t kRva_BBNDNGACCFL = 0xE3E59A0u;
    static constexpr ::std::uintptr_t kRva_NNACPKBCDPK = 0xE3E5AA0u;
    static constexpr ::std::uintptr_t kRva_IEANEHKAGLC = 0xE3E5D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAhaGrowthUpEffect_TypeDefinitionIndex = 67146u;
#pragma pack(push, 1)
class GridFightAhaGrowthUpEffect : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightAhaGrowthUpEffect__u_u_c_u_DisplayClass6_0;
    ::RPG::Client::GridFightEffectController* LLFEHKABAIA; // 0x18
    ::UnityEngine::Transform* MHBBDGBFBBJ; // 0x20
    ::System::Action* OFKALFGGAGE; // 0x28
    ::RPG::Client::GridFightAhaGrowthUpEffect* BFACEKEIPCD; // 0x30
    ::System::Single HBDJCFFDGDD; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3E5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE3E55C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE3E5600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE3E5670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, ::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3E5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::GridFightEffectController* a1, ::UnityEngine::Transform* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, ::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE3E58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBNDNGACCFL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BBNDNGACCFL { static constexpr ::std::uintptr_t rva = 0xE3E59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNDNGACCFL"; using Fn = Fn_BBNDNGACCFL; };
    ::System::Void BBNDNGACCFL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_BBNDNGACCFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_BBNDNGACCFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNACPKBCDPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNACPKBCDPK { static constexpr ::std::uintptr_t rva = 0xE3E5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNACPKBCDPK"; using Fn = Fn_NNACPKBCDPK; };
    ::System::Void NNACPKBCDPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_NNACPKBCDPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_NNACPKBCDPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEANEHKAGLC = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_IEANEHKAGLC { static constexpr ::std::uintptr_t rva = 0xE3E5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEANEHKAGLC"; using Fn = Fn_IEANEHKAGLC; };
    static ::UnityEngine::Transform* IEANEHKAGLC(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_IEANEHKAGLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAGROWTHUPEFFECT_IEANEHKAGLC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAhaGrowthUpEffect) == 0x40, "GridFightAhaGrowthUpEffect size mismatch");
static_assert(offsetof(GridFightAhaGrowthUpEffect, LLFEHKABAIA) == 0x18, "GridFightAhaGrowthUpEffect.LLFEHKABAIA offset mismatch");
static_assert(offsetof(GridFightAhaGrowthUpEffect, MHBBDGBFBBJ) == 0x20, "GridFightAhaGrowthUpEffect.MHBBDGBFBBJ offset mismatch");
static_assert(offsetof(GridFightAhaGrowthUpEffect, OFKALFGGAGE) == 0x28, "GridFightAhaGrowthUpEffect.OFKALFGGAGE offset mismatch");
static_assert(offsetof(GridFightAhaGrowthUpEffect, BFACEKEIPCD) == 0x30, "GridFightAhaGrowthUpEffect.BFACEKEIPCD offset mismatch");
static_assert(offsetof(GridFightAhaGrowthUpEffect, HBDJCFFDGDD) == 0x38, "GridFightAhaGrowthUpEffect.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
