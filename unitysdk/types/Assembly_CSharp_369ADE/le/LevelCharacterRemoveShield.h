#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierDeathSource.h"

#define RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAD200)
#define RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_INIT_OFFSET UNITYSDK_OFFSET(0xFBAD090)
#define RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBAD100)
#define RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBAD150)
#define RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xFBAD1A0)
#define RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xFBAD1B0)
#define RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GET_DEATHSOURCE_OFFSET UNITYSDK_OFFSET(0xFBAD1C0)
#define RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_SET_DEATHSOURCE_OFFSET UNITYSDK_OFFSET(0xFBAD1D0)
#define RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GET_MODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xFBAD1E0)
#define RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_SET_MODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xFBAD1F0)

namespace RPG::GameCore {
namespace offsets {
struct LevelCharacterRemoveShield_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59147u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ModifierInstance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DeathSource_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAD200u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBAD090u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBAD100u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBAD150u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xFBAD1A0u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0xFBAD1B0u;
    static constexpr ::std::uintptr_t kRva_get_DeathSource = 0xFBAD1C0u;
    static constexpr ::std::uintptr_t kRva_set_DeathSource = 0xFBAD1D0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierInstance = 0xFBAD1E0u;
    static constexpr ::std::uintptr_t kRva_set_ModifierInstance = 0xFBAD1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelCharacterRemoveShield_TypeDefinitionIndex = 59147u;
#pragma pack(push, 1)
class LevelCharacterRemoveShield : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* m_Target_k_u_BackingField; // 0x18
    ::HIOAMIPNLIN* m_ModifierInstance_k_u_BackingField; // 0x20
    ::RPG::GameCore::ModifierDeathSource m_DeathSource_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelCharacterRemoveShield* (*)(void*, ::RPG::GameCore::GameEntity*, ::HIOAMIPNLIN*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBAD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelCharacterRemoveShield* Init(::RPG::GameCore::GameEntity* a1, ::HIOAMIPNLIN* a2, ::RPG::GameCore::ModifierDeathSource a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelCharacterRemoveShield* (*)(void*, ::RPG::GameCore::GameEntity*, ::HIOAMIPNLIN*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBAD100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBAD150u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Target = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xFBAD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::RPG::GameCore::GameEntity* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0xFBAD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeathSource = ::RPG::GameCore::ModifierDeathSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeathSource { static constexpr ::std::uintptr_t rva = 0xFBAD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeathSource"; using Fn = Fn_get_DeathSource; };
    ::RPG::GameCore::ModifierDeathSource get_DeathSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GET_DEATHSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierDeathSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GET_DEATHSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeathSource = ::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*);
    struct Hook_set_DeathSource { static constexpr ::std::uintptr_t rva = 0xFBAD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeathSource"; using Fn = Fn_set_DeathSource; };
    ::System::Void set_DeathSource(::RPG::GameCore::ModifierDeathSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_SET_DEATHSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_SET_DEATHSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierInstance = ::HIOAMIPNLIN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierInstance { static constexpr ::std::uintptr_t rva = 0xFBAD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierInstance"; using Fn = Fn_get_ModifierInstance; };
    ::HIOAMIPNLIN* get_ModifierInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GET_MODIFIERINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOAMIPNLIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_GET_MODIFIERINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierInstance = ::System::Void (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*);
    struct Hook_set_ModifierInstance { static constexpr ::std::uintptr_t rva = 0xFBAD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierInstance"; using Fn = Fn_set_ModifierInstance; };
    ::System::Void set_ModifierInstance(::HIOAMIPNLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_SET_MODIFIERINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREMOVESHIELD_SET_MODIFIERINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelCharacterRemoveShield) == 0x30, "LevelCharacterRemoveShield size mismatch");
static_assert(offsetof(LevelCharacterRemoveShield, m_Target_k_u_BackingField) == 0x18, "LevelCharacterRemoveShield.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelCharacterRemoveShield, m_ModifierInstance_k_u_BackingField) == 0x20, "LevelCharacterRemoveShield.m_ModifierInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelCharacterRemoveShield, m_DeathSource_k_u_BackingField) == 0x28, "LevelCharacterRemoveShield.m_DeathSource_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
