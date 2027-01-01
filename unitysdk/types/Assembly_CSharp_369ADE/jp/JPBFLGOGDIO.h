#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameObjectSpawnPriority.h"

#define JPBFLGOGDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xC1CCA90)
#define JPBFLGOGDIO_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC1CC6F0)
#define JPBFLGOGDIO_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xC1CC700)
#define JPBFLGOGDIO_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC1CC710)
#define JPBFLGOGDIO_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC1CC720)
#define JPBFLGOGDIO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1CC730)
#define JPBFLGOGDIO_DIGPJGDGLPB_OFFSET UNITYSDK_OFFSET(0xC1CC7A0)
#define JPBFLGOGDIO_MLALEMMAIFE_OFFSET UNITYSDK_OFFSET(0xC1CC820)
#define JPBFLGOGDIO_DJPHNOJOGII_OFFSET UNITYSDK_OFFSET(0xC1CC8C0)
#define JPBFLGOGDIO_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0xC1CC920)
#define JPBFLGOGDIO_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0xC1CC9B0)
#define JPBFLGOGDIO_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0xC1CCA00)
#define JPBFLGOGDIO_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1CCA40)

namespace offsets {
struct JPBFLGOGDIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61794u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GPOMBCJHLDP = 0x18u;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x20u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1CCA90u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xC1CC6F0u;
    static constexpr int kSlot_get_Owner = 7;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xC1CC700u;
    static constexpr int kSlot_set_Owner = 8;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xC1CC710u;
    static constexpr int kSlot_get_Priority = 9;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xC1CC720u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC1CC730u;
    static constexpr ::std::uintptr_t kRva_DIGPJGDGLPB = 0xC1CC7A0u;
    static constexpr ::std::uintptr_t kRva_MLALEMMAIFE = 0xC1CC820u;
    static constexpr ::std::uintptr_t kRva_DJPHNOJOGII = 0xC1CC8C0u;
    static constexpr ::std::uintptr_t kRva_OnSpawnAsync = 0xC1CC920u;
    static constexpr int kSlot_OnSpawnAsync = 4;
    static constexpr ::std::uintptr_t kRva_OnCancelSpawn = 0xC1CC9B0u;
    static constexpr int kSlot_OnCancelSpawn = 5;
    static constexpr ::std::uintptr_t kRva_UseLightWeightDeactive = 0xC1CCA00u;
    static constexpr int kSlot_UseLightWeightDeactive = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC1CCA40u;
    static constexpr int kSlot_Clear = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPBFLGOGDIO_TypeDefinitionIndex = 61794u;
#pragma pack(push, 1)
class JPBFLGOGDIO : public ::Il2CppObject {
public:
    ::AIBOPLOBAFN* m_Owner_k_u_BackingField; // 0x10
    ::Il2CppObject* GPOMBCJHLDP; // 0x18
    ::Il2CppObject* IMDLGFPMPEK; // 0x20
    ::RPG::Client::GameObjectSpawnPriority m_Priority_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1CCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::AIBOPLOBAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xC1CC6F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::AIBOPLOBAFN* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIBOPLOBAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AIBOPLOBAFN* CallVirtual_get_Owner() {
        return ::unitysdk::invoke_virtual<::AIBOPLOBAFN*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::AIBOPLOBAFN*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xC1CC700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::AIBOPLOBAFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIBOPLOBAFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Owner(::AIBOPLOBAFN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_Priority = ::RPG::Client::GameObjectSpawnPriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xC1CC710u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::RPG::Client::GameObjectSpawnPriority get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameObjectSpawnPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GameObjectSpawnPriority CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GameObjectSpawnPriority>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::RPG::Client::GameObjectSpawnPriority, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xC1CC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::RPG::Client::GameObjectSpawnPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GameObjectSpawnPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JPBFLGOGDIO* (*)(::Il2CppObject*, ::RPG::Client::GameObjectSpawnPriority, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC1CC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JPBFLGOGDIO* BPLPBPMEODA(::Il2CppObject* a1, ::RPG::Client::GameObjectSpawnPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPBFLGOGDIO* (*)(::Il2CppObject*, ::RPG::Client::GameObjectSpawnPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DIGPJGDGLPB = ::JPBFLGOGDIO* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIGPJGDGLPB { static constexpr ::std::uintptr_t rva = 0xC1CC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGPJGDGLPB"; using Fn = Fn_DIGPJGDGLPB; };
    ::JPBFLGOGDIO* DIGPJGDGLPB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_DIGPJGDGLPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPBFLGOGDIO* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_DIGPJGDGLPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLALEMMAIFE = ::JPBFLGOGDIO* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MLALEMMAIFE { static constexpr ::std::uintptr_t rva = 0xC1CC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLALEMMAIFE"; using Fn = Fn_MLALEMMAIFE; };
    ::JPBFLGOGDIO* MLALEMMAIFE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_MLALEMMAIFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPBFLGOGDIO* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_MLALEMMAIFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJPHNOJOGII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJPHNOJOGII { static constexpr ::std::uintptr_t rva = 0xC1CC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJPHNOJOGII"; using Fn = Fn_DJPHNOJOGII; };
    ::System::Void DJPHNOJOGII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_DJPHNOJOGII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_DJPHNOJOGII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSpawnAsync = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSpawnAsync { static constexpr ::std::uintptr_t rva = 0xC1CC920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSpawnAsync"; using Fn = Fn_OnSpawnAsync; };
    ::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_ONSPAWNASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_ONSPAWNASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawnAsync(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnCancelSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancelSpawn { static constexpr ::std::uintptr_t rva = 0xC1CC9B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCancelSpawn"; using Fn = Fn_OnCancelSpawn; };
    ::System::Void OnCancelSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_ONCANCELSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_ONCANCELSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancelSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseLightWeightDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseLightWeightDeactive { static constexpr ::std::uintptr_t rva = 0xC1CCA00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseLightWeightDeactive"; using Fn = Fn_UseLightWeightDeactive; };
    ::System::Boolean UseLightWeightDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_USELIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_USELIGHTWEIGHTDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseLightWeightDeactive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC1CCA40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFLGOGDIO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFLGOGDIO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPBFLGOGDIO) == 0x30, "JPBFLGOGDIO size mismatch");
static_assert(offsetof(JPBFLGOGDIO, m_Owner_k_u_BackingField) == 0x10, "JPBFLGOGDIO.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(JPBFLGOGDIO, GPOMBCJHLDP) == 0x18, "JPBFLGOGDIO.GPOMBCJHLDP offset mismatch");
static_assert(offsetof(JPBFLGOGDIO, IMDLGFPMPEK) == 0x20, "JPBFLGOGDIO.IMDLGFPMPEK offset mismatch");
static_assert(offsetof(JPBFLGOGDIO, m_Priority_k_u_BackingField) == 0x28, "JPBFLGOGDIO.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
