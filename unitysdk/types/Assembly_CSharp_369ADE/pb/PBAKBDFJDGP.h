#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierDeathSource.h"

#define PBAKBDFJDGP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0F0BF0)
#define PBAKBDFJDGP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD0F0A60)
#define PBAKBDFJDGP_CLEAR_OFFSET UNITYSDK_OFFSET(0xD0F0AC0)
#define PBAKBDFJDGP_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xD0F0B10)
#define PBAKBDFJDGP_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xD0F0B60)
#define PBAKBDFJDGP_GET_MODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xD0F0BB0)
#define PBAKBDFJDGP_SET_MODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xD0F0BC0)
#define PBAKBDFJDGP_GET_DEATHSOURCE_OFFSET UNITYSDK_OFFSET(0xD0F0BD0)
#define PBAKBDFJDGP_SET_DEATHSOURCE_OFFSET UNITYSDK_OFFSET(0xD0F0BE0)

namespace offsets {
struct PBAKBDFJDGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56372u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifierInstance_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DeathSource_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0F0BF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD0F0A60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD0F0AC0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xD0F0B10u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xD0F0B60u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_ModifierInstance = 0xD0F0BB0u;
    static constexpr ::std::uintptr_t kRva_set_ModifierInstance = 0xD0F0BC0u;
    static constexpr ::std::uintptr_t kRva_get_DeathSource = 0xD0F0BD0u;
    static constexpr ::std::uintptr_t kRva_set_DeathSource = 0xD0F0BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBAKBDFJDGP_TypeDefinitionIndex = 56372u;
#pragma pack(push, 1)
class PBAKBDFJDGP : public ::CMPGEAFHHDC {
public:
    ::MNBNFBAMKKI* m_ModifierInstance_k_u_BackingField; // 0x18
    ::RPG::GameCore::ModifierDeathSource m_DeathSource_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0F0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBAKBDFJDGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBAKBDFJDGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::PBAKBDFJDGP* (*)(void*, ::MNBNFBAMKKI*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD0F0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::PBAKBDFJDGP* KPJGDHLENIP(::MNBNFBAMKKI* a1, ::RPG::GameCore::ModifierDeathSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBAKBDFJDGP_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBAKBDFJDGP* (*)(void*, ::MNBNFBAMKKI*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBAKBDFJDGP_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD0F0AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBAKBDFJDGP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBAKBDFJDGP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xD0F0B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBAKBDFJDGP_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBAKBDFJDGP_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xD0F0B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBAKBDFJDGP_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBAKBDFJDGP_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ModifierInstance = ::MNBNFBAMKKI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierInstance { static constexpr ::std::uintptr_t rva = 0xD0F0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierInstance"; using Fn = Fn_get_ModifierInstance; };
    ::MNBNFBAMKKI* get_ModifierInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBAKBDFJDGP_GET_MODIFIERINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBNFBAMKKI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBAKBDFJDGP_GET_MODIFIERINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierInstance = ::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_set_ModifierInstance { static constexpr ::std::uintptr_t rva = 0xD0F0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierInstance"; using Fn = Fn_set_ModifierInstance; };
    ::System::Void set_ModifierInstance(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBAKBDFJDGP_SET_MODIFIERINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBAKBDFJDGP_SET_MODIFIERINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeathSource = ::RPG::GameCore::ModifierDeathSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeathSource { static constexpr ::std::uintptr_t rva = 0xD0F0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeathSource"; using Fn = Fn_get_DeathSource; };
    ::RPG::GameCore::ModifierDeathSource get_DeathSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBAKBDFJDGP_GET_DEATHSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierDeathSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBAKBDFJDGP_GET_DEATHSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeathSource = ::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*);
    struct Hook_set_DeathSource { static constexpr ::std::uintptr_t rva = 0xD0F0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeathSource"; using Fn = Fn_set_DeathSource; };
    ::System::Void set_DeathSource(::RPG::GameCore::ModifierDeathSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBAKBDFJDGP_SET_DEATHSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBAKBDFJDGP_SET_DEATHSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBAKBDFJDGP) == 0x28, "PBAKBDFJDGP size mismatch");
static_assert(offsetof(PBAKBDFJDGP, m_ModifierInstance_k_u_BackingField) == 0x18, "PBAKBDFJDGP.m_ModifierInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(PBAKBDFJDGP, m_DeathSource_k_u_BackingField) == 0x20, "PBAKBDFJDGP.m_DeathSource_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
