#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InsertAbilityFinishSource.h"

#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBF940)
#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_INIT_OFFSET UNITYSDK_OFFSET(0xFBBF790)
#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_CLEAR_OFFSET UNITYSDK_OFFSET(0xFBBF7F0)
#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBBF840)
#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBBF890)
#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GET_TURNINSERTABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0xFBBF8E0)
#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_SET_TURNINSERTABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0xFBBF8F0)
#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GET_FINISHSOURCE_OFFSET UNITYSDK_OFFSET(0xFBBF900)
#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_SET_FINISHSOURCE_OFFSET UNITYSDK_OFFSET(0xFBBF910)
#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GET_SILENCE_OFFSET UNITYSDK_OFFSET(0xFBBF920)
#define RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_SET_SILENCE_OFFSET UNITYSDK_OFFSET(0xFBBF930)

namespace RPG::GameCore {
namespace offsets {
struct LevelSingleInsertAbilityFinishOrAbort_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59099u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TurnInsertAbilityInstance_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Silence_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinishSource_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBBF940u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBBF790u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFBBF7F0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBBF840u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBBF890u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_get_TurnInsertAbilityInstance = 0xFBBF8E0u;
    static constexpr ::std::uintptr_t kRva_set_TurnInsertAbilityInstance = 0xFBBF8F0u;
    static constexpr ::std::uintptr_t kRva_get_FinishSource = 0xFBBF900u;
    static constexpr ::std::uintptr_t kRva_set_FinishSource = 0xFBBF910u;
    static constexpr ::std::uintptr_t kRva_get_Silence = 0xFBBF920u;
    static constexpr ::std::uintptr_t kRva_set_Silence = 0xFBBF930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelSingleInsertAbilityFinishOrAbort_TypeDefinitionIndex = 59099u;
#pragma pack(push, 1)
class LevelSingleInsertAbilityFinishOrAbort : public ::CMPGEAFHHDC {
public:
    ::ENGBNDIPDJL* m_TurnInsertAbilityInstance_k_u_BackingField; // 0x18
    ::System::Boolean m_Silence_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::InsertAbilityFinishSource m_FinishSource_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBBF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelSingleInsertAbilityFinishOrAbort* (*)(void*, ::ENGBNDIPDJL*, ::RPG::GameCore::InsertAbilityFinishSource, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBBF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelSingleInsertAbilityFinishOrAbort* Init(::ENGBNDIPDJL* a1, ::RPG::GameCore::InsertAbilityFinishSource a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelSingleInsertAbilityFinishOrAbort* (*)(void*, ::ENGBNDIPDJL*, ::RPG::GameCore::InsertAbilityFinishSource, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFBBF7F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBBF840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBBF890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TurnInsertAbilityInstance = ::ENGBNDIPDJL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnInsertAbilityInstance { static constexpr ::std::uintptr_t rva = 0xFBBF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnInsertAbilityInstance"; using Fn = Fn_get_TurnInsertAbilityInstance; };
    ::ENGBNDIPDJL* get_TurnInsertAbilityInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GET_TURNINSERTABILITYINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENGBNDIPDJL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GET_TURNINSERTABILITYINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TurnInsertAbilityInstance = ::System::Void (*)(void*, ::ENGBNDIPDJL*, const ::MethodInfo*);
    struct Hook_set_TurnInsertAbilityInstance { static constexpr ::std::uintptr_t rva = 0xFBBF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TurnInsertAbilityInstance"; using Fn = Fn_set_TurnInsertAbilityInstance; };
    ::System::Void set_TurnInsertAbilityInstance(::ENGBNDIPDJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_SET_TURNINSERTABILITYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENGBNDIPDJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_SET_TURNINSERTABILITYINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishSource = ::RPG::GameCore::InsertAbilityFinishSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishSource { static constexpr ::std::uintptr_t rva = 0xFBBF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishSource"; using Fn = Fn_get_FinishSource; };
    ::RPG::GameCore::InsertAbilityFinishSource get_FinishSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GET_FINISHSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::InsertAbilityFinishSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GET_FINISHSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishSource = ::System::Void (*)(void*, ::RPG::GameCore::InsertAbilityFinishSource, const ::MethodInfo*);
    struct Hook_set_FinishSource { static constexpr ::std::uintptr_t rva = 0xFBBF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishSource"; using Fn = Fn_set_FinishSource; };
    ::System::Void set_FinishSource(::RPG::GameCore::InsertAbilityFinishSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_SET_FINISHSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::InsertAbilityFinishSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_SET_FINISHSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Silence = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Silence { static constexpr ::std::uintptr_t rva = 0xFBBF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Silence"; using Fn = Fn_get_Silence; };
    ::System::Boolean get_Silence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GET_SILENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_GET_SILENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Silence = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Silence { static constexpr ::std::uintptr_t rva = 0xFBBF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Silence"; using Fn = Fn_set_Silence; };
    ::System::Void set_Silence(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_SET_SILENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSINGLEINSERTABILITYFINISHORABORT_SET_SILENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelSingleInsertAbilityFinishOrAbort) == 0x28, "LevelSingleInsertAbilityFinishOrAbort size mismatch");
static_assert(offsetof(LevelSingleInsertAbilityFinishOrAbort, m_TurnInsertAbilityInstance_k_u_BackingField) == 0x18, "LevelSingleInsertAbilityFinishOrAbort.m_TurnInsertAbilityInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelSingleInsertAbilityFinishOrAbort, m_Silence_k_u_BackingField) == 0x20, "LevelSingleInsertAbilityFinishOrAbort.m_Silence_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelSingleInsertAbilityFinishOrAbort, m_FinishSource_k_u_BackingField) == 0x24, "LevelSingleInsertAbilityFinishOrAbort.m_FinishSource_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
