#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC0E00)
#define RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_INIT_OFFSET UNITYSDK_OFFSET(0xFBC0CF0)
#define RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBC0D40)
#define RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBC0D90)
#define RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_GET_INSERTULTRASKILLPARAMS_OFFSET UNITYSDK_OFFSET(0xFBC0DE0)
#define RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_SET_INSERTULTRASKILLPARAMS_OFFSET UNITYSDK_OFFSET(0xFBC0DF0)

namespace RPG::GameCore {
namespace offsets {
struct LevelTurnInsertAbilityAfterUltraSkillBegin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59081u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InsertUltraSkillParams_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC0E00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBC0CF0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBC0D40u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBC0D90u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_InsertUltraSkillParams = 0xFBC0DE0u;
    static constexpr ::std::uintptr_t kRva_set_InsertUltraSkillParams = 0xFBC0DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTurnInsertAbilityAfterUltraSkillBegin_TypeDefinitionIndex = 59081u;
#pragma pack(push, 1)
class LevelTurnInsertAbilityAfterUltraSkillBegin : public ::CMPGEAFHHDC {
public:
    ::DEKDEPEBHNC* m_InsertUltraSkillParams_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelTurnInsertAbilityAfterUltraSkillBegin* (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBC0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelTurnInsertAbilityAfterUltraSkillBegin* Init(::DEKDEPEBHNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTurnInsertAbilityAfterUltraSkillBegin* (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_INIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBC0D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBC0D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_InsertUltraSkillParams = ::DEKDEPEBHNC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InsertUltraSkillParams { static constexpr ::std::uintptr_t rva = 0xFBC0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InsertUltraSkillParams"; using Fn = Fn_get_InsertUltraSkillParams; };
    ::DEKDEPEBHNC* get_InsertUltraSkillParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_GET_INSERTULTRASKILLPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEKDEPEBHNC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_GET_INSERTULTRASKILLPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InsertUltraSkillParams = ::System::Void (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*);
    struct Hook_set_InsertUltraSkillParams { static constexpr ::std::uintptr_t rva = 0xFBC0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InsertUltraSkillParams"; using Fn = Fn_set_InsertUltraSkillParams; };
    ::System::Void set_InsertUltraSkillParams(::DEKDEPEBHNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_SET_INSERTULTRASKILLPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNINSERTABILITYAFTERULTRASKILLBEGIN_SET_INSERTULTRASKILLPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTurnInsertAbilityAfterUltraSkillBegin) == 0x20, "LevelTurnInsertAbilityAfterUltraSkillBegin size mismatch");
static_assert(offsetof(LevelTurnInsertAbilityAfterUltraSkillBegin, m_InsertUltraSkillParams_k_u_BackingField) == 0x18, "LevelTurnInsertAbilityAfterUltraSkillBegin.m_InsertUltraSkillParams_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
