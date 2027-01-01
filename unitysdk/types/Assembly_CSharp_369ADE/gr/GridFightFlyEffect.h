#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE47F910)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE47E750)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE47EB20)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE47EB60)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE47EBC0)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_PLAYRANDOMLINEANDSPEED_OFFSET UNITYSDK_OFFSET(0xE47EEF0)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_PLAYWITHRADOMLINE_OFFSET UNITYSDK_OFFSET(0xE47EC90)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_GET_FLYBODYPOSITION_OFFSET UNITYSDK_OFFSET(0xE47F710)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_CJAHCAFAAAG_OFFSET UNITYSDK_OFFSET(0xE47F4C0)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_EGHCKNKAJHD_OFFSET UNITYSDK_OFFSET(0xE47F150)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_BBNDNGACCFL_OFFSET UNITYSDK_OFFSET(0xE47F8A0)

namespace RPG::Client {
namespace offsets {
struct GridFightFlyEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67200u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x18u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x20u;
    static constexpr ::std::size_t kField_CEEAKCACHGJ = 0x28u;
    static constexpr ::std::size_t kField_CCFEKALJMLN = 0x30u;
    static constexpr ::std::size_t kField_BKHMEKLPNHJ = 0x40u;
    static constexpr ::std::size_t kField_HDNJKMJLOOG = 0x48u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x50u;
    static constexpr ::std::size_t kField_LHMIOEDNCAJ = 0x58u;
    static constexpr ::std::size_t kField_OOBALIFBOCA = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47F910u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE47E750u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE47EB20u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE47EB60u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_Play = 0xE47EBC0u;
    static constexpr ::std::uintptr_t kRva_PlayRandomLineAndSpeed = 0xE47EEF0u;
    static constexpr ::std::uintptr_t kRva_PlayWithRadomLine = 0xE47EC90u;
    static constexpr ::std::uintptr_t kRva_get_FlyBodyPosition = 0xE47F710u;
    static constexpr ::std::uintptr_t kRva_CJAHCAFAAAG = 0xE47F4C0u;
    static constexpr ::std::uintptr_t kRva_EGHCKNKAJHD = 0xE47F150u;
    static constexpr ::std::uintptr_t kRva_BBNDNGACCFL = 0xE47F8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFlyEffect_TypeDefinitionIndex = 67200u;
#pragma pack(push, 1)
class GridFightFlyEffect : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::GridFightFlyEffect__u_u_c_u_DisplayClass8_0;
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x18
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x20
    ::UnityEngine::Transform* CEEAKCACHGJ; // 0x28
    ::UnityEngine::Vector3 CCFEKALJMLN; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::QuadricBezier* BKHMEKLPNHJ; // 0x40
    ::UnityEngine::ParticleSystem* HDNJKMJLOOG; // 0x48
    ::UnityEngine::Animation* KCOAILOHDND; // 0x50
    ::RPG::Client::RPGAnimationEvent* LHMIOEDNCAJ; // 0x58
    ::System::Action* OOBALIFBOCA; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE47E750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE47EB20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE47EB60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE47EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayRandomLineAndSpeed = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayRandomLineAndSpeed { static constexpr ::std::uintptr_t rva = 0xE47EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRandomLineAndSpeed"; using Fn = Fn_PlayRandomLineAndSpeed; };
    ::System::Void PlayRandomLineAndSpeed(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_PLAYRANDOMLINEANDSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_PLAYRANDOMLINEANDSPEED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayWithRadomLine = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayWithRadomLine { static constexpr ::std::uintptr_t rva = 0xE47EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayWithRadomLine"; using Fn = Fn_PlayWithRadomLine; };
    ::System::Void PlayWithRadomLine(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_PLAYWITHRADOMLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_PLAYWITHRADOMLINE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_FlyBodyPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlyBodyPosition { static constexpr ::std::uintptr_t rva = 0xE47F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlyBodyPosition"; using Fn = Fn_get_FlyBodyPosition; };
    ::UnityEngine::Vector3 get_FlyBodyPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_GET_FLYBODYPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_GET_FLYBODYPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJAHCAFAAAG = ::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_CJAHCAFAAAG { static constexpr ::std::uintptr_t rva = 0xE47F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJAHCAFAAAG"; using Fn = Fn_CJAHCAFAAAG; };
    ::System::Void CJAHCAFAAAG(::System::Action* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_CJAHCAFAAAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_CJAHCAFAAAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGHCKNKAJHD = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_EGHCKNKAJHD { static constexpr ::std::uintptr_t rva = 0xE47F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGHCKNKAJHD"; using Fn = Fn_EGHCKNKAJHD; };
    ::UnityEngine::Vector3 EGHCKNKAJHD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_EGHCKNKAJHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_EGHCKNKAJHD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BBNDNGACCFL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BBNDNGACCFL { static constexpr ::std::uintptr_t rva = 0xE47F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNDNGACCFL"; using Fn = Fn_BBNDNGACCFL; };
    ::System::Void BBNDNGACCFL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_BBNDNGACCFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_BBNDNGACCFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFlyEffect) == 0x68, "GridFightFlyEffect size mismatch");
static_assert(offsetof(GridFightFlyEffect, KNGEKPKBIDK) == 0x18, "GridFightFlyEffect.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(GridFightFlyEffect, GNPBGAKIAHM) == 0x20, "GridFightFlyEffect.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(GridFightFlyEffect, CEEAKCACHGJ) == 0x28, "GridFightFlyEffect.CEEAKCACHGJ offset mismatch");
static_assert(offsetof(GridFightFlyEffect, CCFEKALJMLN) == 0x30, "GridFightFlyEffect.CCFEKALJMLN offset mismatch");
static_assert(offsetof(GridFightFlyEffect, BKHMEKLPNHJ) == 0x40, "GridFightFlyEffect.BKHMEKLPNHJ offset mismatch");
static_assert(offsetof(GridFightFlyEffect, HDNJKMJLOOG) == 0x48, "GridFightFlyEffect.HDNJKMJLOOG offset mismatch");
static_assert(offsetof(GridFightFlyEffect, KCOAILOHDND) == 0x50, "GridFightFlyEffect.KCOAILOHDND offset mismatch");
static_assert(offsetof(GridFightFlyEffect, LHMIOEDNCAJ) == 0x58, "GridFightFlyEffect.LHMIOEDNCAJ offset mismatch");
static_assert(offsetof(GridFightFlyEffect, OOBALIFBOCA) == 0x60, "GridFightFlyEffect.OOBALIFBOCA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
