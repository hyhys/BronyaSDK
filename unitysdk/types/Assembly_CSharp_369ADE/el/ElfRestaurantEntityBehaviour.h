#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/EntityBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xE857820)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_INIT_OFFSET UNITYSDK_OFFSET(0xE856800)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_UPDATE_OFFSET UNITYSDK_OFFSET(0xE856A00)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_OHCFJMEEDMO_OFFSET UNITYSDK_OFFSET(0xE856CB0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_ONENTITYRELEASED_OFFSET UNITYSDK_OFFSET(0xE8571B0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE857360)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_HJAGKGDHELE_OFFSET UNITYSDK_OFFSET(0xE857520)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_NPONPKJEJAO_OFFSET UNITYSDK_OFFSET(0xE8576A0)

namespace RPG::Client::LittleGame::ElfRestaurant {
namespace offsets {
struct ElfRestaurantEntityBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80828u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x38u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x40u;
    static constexpr ::std::size_t kField_DODNHKCLIGO = 0x48u;
    static constexpr ::std::uint32_t kStatic_s_ShowDebugBillBoard = 0xEBB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE857820u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE856800u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Update = 0xE856A00u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_OHCFJMEEDMO = 0xE856CB0u;
    static constexpr ::std::uintptr_t kRva_onEntityReleased = 0xE8571B0u;
    static constexpr int kSlot_onEntityReleased = 5;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE857360u;
    static constexpr int kSlot_OnDestroy = 7;
    static constexpr ::std::uintptr_t kRva_HJAGKGDHELE = 0xE857520u;
    static constexpr ::std::uintptr_t kRva_NPONPKJEJAO = 0xE8576A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantEntityBehaviour_TypeDefinitionIndex = 80828u;
#pragma pack(push, 1)
class ElfRestaurantEntityBehaviour : public ::Entitas::VisualDebugging::Unity::EntityBehaviour {
public:
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* KAKEIDJDNHJ; // 0x38
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x40
    ::IJHPDDHMEHA* DODNHKCLIGO; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_s_ShowDebugBillBoard() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantEntityBehaviour_TypeDefinitionIndex, 0xEBB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE857820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE856800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Entitas::IContext* a1, ::Entitas::IEntity* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Entitas::IContext* a1, ::Entitas::IEntity* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE856A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OHCFJMEEDMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHCFJMEEDMO { static constexpr ::std::uintptr_t rva = 0xE856CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCFJMEEDMO"; using Fn = Fn_OHCFJMEEDMO; };
    ::System::Void OHCFJMEEDMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_OHCFJMEEDMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_OHCFJMEEDMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_onEntityReleased = ::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_onEntityReleased { static constexpr ::std::uintptr_t rva = 0xE8571B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "onEntityReleased"; using Fn = Fn_onEntityReleased; };
    ::System::Void onEntityReleased(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_ONENTITYRELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_ONENTITYRELEASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_onEntityReleased(::Entitas::IEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE857360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HJAGKGDHELE = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_HJAGKGDHELE { static constexpr ::std::uintptr_t rva = 0xE857520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJAGKGDHELE"; using Fn = Fn_HJAGKGDHELE; };
    ::System::Void HJAGKGDHELE(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_HJAGKGDHELE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_HJAGKGDHELE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPONPKJEJAO = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_NPONPKJEJAO { static constexpr ::std::uintptr_t rva = 0xE8576A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPONPKJEJAO"; using Fn = Fn_NPONPKJEJAO; };
    ::System::Void NPONPKJEJAO(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_NPONPKJEJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTENTITYBEHAVIOUR_NPONPKJEJAO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantEntityBehaviour) == 0x50, "ElfRestaurantEntityBehaviour size mismatch");
static_assert(offsetof(ElfRestaurantEntityBehaviour, KAKEIDJDNHJ) == 0x38, "ElfRestaurantEntityBehaviour.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(ElfRestaurantEntityBehaviour, EEFMDEHLLFI) == 0x40, "ElfRestaurantEntityBehaviour.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ElfRestaurantEntityBehaviour, DODNHKCLIGO) == 0x48, "ElfRestaurantEntityBehaviour.DODNHKCLIGO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ElfRestaurant
