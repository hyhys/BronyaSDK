#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightParticleEffect.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE453FC0)
#define RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE453B10)
#define RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE453CC0)
#define RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE453D90)
#define RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE453E50)
#define RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE43D6E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_PLAY_OFFSET_2 UNITYSDK_OFFSET(0xE43D9F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_GNAPIBGPJBJ_OFFSET UNITYSDK_OFFSET(0xE453EF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_HAOBJNHJFGM_OFFSET UNITYSDK_OFFSET(0xE453B60)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipActiveEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67145u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILHGNCFAEBB = 0x28u;
    static constexpr ::std::size_t kField_KHFBODBGMPP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE453FC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE453B10u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE453CC0u;
    static constexpr int kSlot_OnCreate = 9;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE453D90u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE453E50u;
    static constexpr int kSlot_Despawned = 8;
    static constexpr ::std::uintptr_t kRva_Play = 0xE43D6E0u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0xE43D9F0u;
    static constexpr ::std::uintptr_t kRva_GNAPIBGPJBJ = 0xE453EF0u;
    static constexpr ::std::uintptr_t kRva_HAOBJNHJFGM = 0xE453B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipActiveEffect_TypeDefinitionIndex = 67145u;
#pragma pack(push, 1)
class GridFightEquipActiveEffect : public ::RPG::Client::GridFightParticleEffect {
public:
    ::UnityEngine::Transform* ILHGNCFAEBB; // 0x28
    ::System::UInt32 KHFBODBGMPP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE453FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE453B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE453CC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE453D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE453E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE43D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Transform* a1, ::System::Action* a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0xE43D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Void Play_2(::System::UInt32 a1, ::System::Action* a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_PLAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GNAPIBGPJBJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNAPIBGPJBJ { static constexpr ::std::uintptr_t rva = 0xE453EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNAPIBGPJBJ"; using Fn = Fn_GNAPIBGPJBJ; };
    ::System::Void GNAPIBGPJBJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_GNAPIBGPJBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_GNAPIBGPJBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAOBJNHJFGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAOBJNHJFGM { static constexpr ::std::uintptr_t rva = 0xE453B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOBJNHJFGM"; using Fn = Fn_HAOBJNHJFGM; };
    ::System::Void HAOBJNHJFGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_HAOBJNHJFGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPACTIVEEFFECT_HAOBJNHJFGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipActiveEffect) == 0x38, "GridFightEquipActiveEffect size mismatch");
static_assert(offsetof(GridFightEquipActiveEffect, ILHGNCFAEBB) == 0x28, "GridFightEquipActiveEffect.ILHGNCFAEBB offset mismatch");
static_assert(offsetof(GridFightEquipActiveEffect, KHFBODBGMPP) == 0x30, "GridFightEquipActiveEffect.KHFBODBGMPP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
