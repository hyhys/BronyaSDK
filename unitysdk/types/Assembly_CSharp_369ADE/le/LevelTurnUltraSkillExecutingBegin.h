#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC1DE0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_INIT_OFFSET UNITYSDK_OFFSET(0xFBC1BD0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_CLEAR_OFFSET UNITYSDK_OFFSET(0xFBC1C30)
#define RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBC1C80)
#define RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBC1CD0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETCASTENTITY_OFFSET UNITYSDK_OFFSET(0xFBC1D20)
#define RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFBC1D60)
#define RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETTURNCOUNTER_OFFSET UNITYSDK_OFFSET(0xFBC1DA0)

namespace RPG::GameCore {
namespace offsets {
struct LevelTurnUltraSkillExecutingBegin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59079u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CastEntity = 0x18u;
    static constexpr ::std::size_t kField_m_TurnCounter = 0x20u;
    static constexpr ::std::size_t kField_m_SkillIndex = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC1DE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBC1BD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFBC1C30u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBC1C80u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBC1CD0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetCastEntity = 0xFBC1D20u;
    static constexpr ::std::uintptr_t kRva_GetSkillIndex = 0xFBC1D60u;
    static constexpr ::std::uintptr_t kRva_GetTurnCounter = 0xFBC1DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTurnUltraSkillExecutingBegin_TypeDefinitionIndex = 59079u;
#pragma pack(push, 1)
class LevelTurnUltraSkillExecutingBegin : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* m_CastEntity; // 0x18
    ::System::UInt32 m_TurnCounter; // 0x20
    ::System::Int32 m_SkillIndex; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelTurnUltraSkillExecutingBegin* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBC1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelTurnUltraSkillExecutingBegin* Init(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTurnUltraSkillExecutingBegin* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFBC1C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBC1C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBC1CD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetCastEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCastEntity { static constexpr ::std::uintptr_t rva = 0xFBC1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCastEntity"; using Fn = Fn_GetCastEntity; };
    ::RPG::GameCore::GameEntity* GetCastEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETCASTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETCASTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillIndex { static constexpr ::std::uintptr_t rva = 0xFBC1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillIndex"; using Fn = Fn_GetSkillIndex; };
    ::System::Int32 GetSkillIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETSKILLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTurnCounter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTurnCounter { static constexpr ::std::uintptr_t rva = 0xFBC1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTurnCounter"; using Fn = Fn_GetTurnCounter; };
    ::System::UInt32 GetTurnCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETTURNCOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLEXECUTINGBEGIN_GETTURNCOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTurnUltraSkillExecutingBegin) == 0x28, "LevelTurnUltraSkillExecutingBegin size mismatch");
static_assert(offsetof(LevelTurnUltraSkillExecutingBegin, m_CastEntity) == 0x18, "LevelTurnUltraSkillExecutingBegin.m_CastEntity offset mismatch");
static_assert(offsetof(LevelTurnUltraSkillExecutingBegin, m_TurnCounter) == 0x20, "LevelTurnUltraSkillExecutingBegin.m_TurnCounter offset mismatch");
static_assert(offsetof(LevelTurnUltraSkillExecutingBegin, m_SkillIndex) == 0x24, "LevelTurnUltraSkillExecutingBegin.m_SkillIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
