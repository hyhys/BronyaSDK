#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC1A70)
#define RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_INIT_OFFSET UNITYSDK_OFFSET(0xFBC18A0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_CLEAR_OFFSET UNITYSDK_OFFSET(0xFBC18F0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBC1940)
#define RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBC1990)
#define RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETINSERTULTRASKILLPARAMS_OFFSET UNITYSDK_OFFSET(0xFBC19E0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETACTIVEENTITY_OFFSET UNITYSDK_OFFSET(0xFBC1A20)

namespace RPG::GameCore {
namespace offsets {
struct LevelTurnUltraSkillCancel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59078u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InsertUltraSkillParams = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC1A70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBC18A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFBC18F0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBC1940u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBC1990u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetInsertUltraSkillParams = 0xFBC19E0u;
    static constexpr ::std::uintptr_t kRva_GetActiveEntity = 0xFBC1A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTurnUltraSkillCancel_TypeDefinitionIndex = 59078u;
#pragma pack(push, 1)
class LevelTurnUltraSkillCancel : public ::CMPGEAFHHDC {
public:
    ::DEKDEPEBHNC* m_InsertUltraSkillParams; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelTurnUltraSkillCancel* (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBC18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelTurnUltraSkillCancel* Init(::DEKDEPEBHNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTurnUltraSkillCancel* (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_INIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFBC18F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBC1940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBC1990u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetInsertUltraSkillParams = ::DEKDEPEBHNC* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInsertUltraSkillParams { static constexpr ::std::uintptr_t rva = 0xFBC19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInsertUltraSkillParams"; using Fn = Fn_GetInsertUltraSkillParams; };
    ::DEKDEPEBHNC* GetInsertUltraSkillParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETINSERTULTRASKILLPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEKDEPEBHNC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETINSERTULTRASKILLPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveEntity { static constexpr ::std::uintptr_t rva = 0xFBC1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveEntity"; using Fn = Fn_GetActiveEntity; };
    ::RPG::GameCore::GameEntity* GetActiveEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETACTIVEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLCANCEL_GETACTIVEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTurnUltraSkillCancel) == 0x20, "LevelTurnUltraSkillCancel size mismatch");
static_assert(offsetof(LevelTurnUltraSkillCancel, m_InsertUltraSkillParams) == 0x18, "LevelTurnUltraSkillCancel.m_InsertUltraSkillParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
