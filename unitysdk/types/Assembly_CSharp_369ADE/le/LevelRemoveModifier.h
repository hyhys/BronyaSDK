#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierDeathSource.h"

#define RPG_GAMECORE_LEVELREMOVEMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBECC0)
#define RPG_GAMECORE_LEVELREMOVEMODIFIER_INIT_OFFSET UNITYSDK_OFFSET(0xFBBEB10)
#define RPG_GAMECORE_LEVELREMOVEMODIFIER_CLEAR_OFFSET UNITYSDK_OFFSET(0xFBBEB70)
#define RPG_GAMECORE_LEVELREMOVEMODIFIER_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBBEBC0)
#define RPG_GAMECORE_LEVELREMOVEMODIFIER_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBBEC10)
#define RPG_GAMECORE_LEVELREMOVEMODIFIER_GET_MODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xFBBEC60)
#define RPG_GAMECORE_LEVELREMOVEMODIFIER_SET_MODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xFBBEC70)
#define RPG_GAMECORE_LEVELREMOVEMODIFIER_GET_DEATHSOURCE_OFFSET UNITYSDK_OFFSET(0xFBBEC80)
#define RPG_GAMECORE_LEVELREMOVEMODIFIER_SET_DEATHSOURCE_OFFSET UNITYSDK_OFFSET(0xFBBEC90)
#define RPG_GAMECORE_LEVELREMOVEMODIFIER_GET_SHOWFLOATMSG_OFFSET UNITYSDK_OFFSET(0xFBBECA0)
#define RPG_GAMECORE_LEVELREMOVEMODIFIER_SET_SHOWFLOATMSG_OFFSET UNITYSDK_OFFSET(0xFBBECB0)

namespace RPG::GameCore {
namespace offsets {
struct LevelRemoveModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59134u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifierInstance_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ShowFloatMsg_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DeathSource_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBBECC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBBEB10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFBBEB70u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBBEBC0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBBEC10u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_ModifierInstance = 0xFBBEC60u;
    static constexpr ::std::uintptr_t kRva_set_ModifierInstance = 0xFBBEC70u;
    static constexpr ::std::uintptr_t kRva_get_DeathSource = 0xFBBEC80u;
    static constexpr ::std::uintptr_t kRva_set_DeathSource = 0xFBBEC90u;
    static constexpr ::std::uintptr_t kRva_get_ShowFloatMsg = 0xFBBECA0u;
    static constexpr ::std::uintptr_t kRva_set_ShowFloatMsg = 0xFBBECB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelRemoveModifier_TypeDefinitionIndex = 59134u;
#pragma pack(push, 1)
class LevelRemoveModifier : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* m_ModifierInstance_k_u_BackingField; // 0x18
    ::System::Boolean m_ShowFloatMsg_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::ModifierDeathSource m_DeathSource_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBBECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelRemoveModifier* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::ModifierDeathSource, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBBEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelRemoveModifier* Init(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::ModifierDeathSource a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelRemoveModifier* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::ModifierDeathSource, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFBBEB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBBEBC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBBEC10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ModifierInstance = ::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierInstance { static constexpr ::std::uintptr_t rva = 0xFBBEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierInstance"; using Fn = Fn_get_ModifierInstance; };
    ::RPG::GameCore::TurnBasedModifierInstance* get_ModifierInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_GET_MODIFIERINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_GET_MODIFIERINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierInstance = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_set_ModifierInstance { static constexpr ::std::uintptr_t rva = 0xFBBEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierInstance"; using Fn = Fn_set_ModifierInstance; };
    ::System::Void set_ModifierInstance(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_SET_MODIFIERINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_SET_MODIFIERINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeathSource = ::RPG::GameCore::ModifierDeathSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeathSource { static constexpr ::std::uintptr_t rva = 0xFBBEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeathSource"; using Fn = Fn_get_DeathSource; };
    ::RPG::GameCore::ModifierDeathSource get_DeathSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_GET_DEATHSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierDeathSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_GET_DEATHSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeathSource = ::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*);
    struct Hook_set_DeathSource { static constexpr ::std::uintptr_t rva = 0xFBBEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeathSource"; using Fn = Fn_set_DeathSource; };
    ::System::Void set_DeathSource(::RPG::GameCore::ModifierDeathSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_SET_DEATHSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_SET_DEATHSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowFloatMsg = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowFloatMsg { static constexpr ::std::uintptr_t rva = 0xFBBECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowFloatMsg"; using Fn = Fn_get_ShowFloatMsg; };
    ::System::Boolean get_ShowFloatMsg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_GET_SHOWFLOATMSG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_GET_SHOWFLOATMSG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowFloatMsg = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowFloatMsg { static constexpr ::std::uintptr_t rva = 0xFBBECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowFloatMsg"; using Fn = Fn_set_ShowFloatMsg; };
    ::System::Void set_ShowFloatMsg(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREMOVEMODIFIER_SET_SHOWFLOATMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREMOVEMODIFIER_SET_SHOWFLOATMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelRemoveModifier) == 0x28, "LevelRemoveModifier size mismatch");
static_assert(offsetof(LevelRemoveModifier, m_ModifierInstance_k_u_BackingField) == 0x18, "LevelRemoveModifier.m_ModifierInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelRemoveModifier, m_ShowFloatMsg_k_u_BackingField) == 0x20, "LevelRemoveModifier.m_ShowFloatMsg_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelRemoveModifier, m_DeathSource_k_u_BackingField) == 0x24, "LevelRemoveModifier.m_DeathSource_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
