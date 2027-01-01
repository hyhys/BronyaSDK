#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DeathSource.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBCE50)
#define RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBBCC10)
#define RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBBCC60)
#define RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0xFBBCCB0)
#define RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xFBBCD10)
#define RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GET_DEADPROGRESS_OFFSET UNITYSDK_OFFSET(0xFBBCDB0)

namespace RPG::GameCore {
namespace offsets {
struct LevelInfiniteWaveProgressChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59088u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DeadMonsterEntity = 0x18u;
    static constexpr ::std::size_t kField_TotalCount = 0x20u;
    static constexpr ::std::size_t kField_DeadCount = 0x24u;
    static constexpr ::std::size_t kField_MonsterDeathSource = 0x28u;
    static constexpr ::std::size_t kField_MonsterID = 0x2Cu;
    static constexpr ::std::size_t kField_WaveIndex = 0x30u;
    static constexpr ::std::size_t kField_EscapeCount = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBBCE50u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBBCC10u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBBCC60u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFBBCCB0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xFBBCD10u;
    static constexpr ::std::uintptr_t kRva_get_DeadProgress = 0xFBBCDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelInfiniteWaveProgressChange_TypeDefinitionIndex = 59088u;
#pragma pack(push, 1)
class LevelInfiniteWaveProgressChange : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* DeadMonsterEntity; // 0x18
    ::System::Int32 TotalCount; // 0x20
    ::System::Int32 DeadCount; // 0x24
    ::RPG::GameCore::DeathSource MonsterDeathSource; // 0x28
    ::System::UInt32 MonsterID; // 0x2C
    ::System::UInt32 WaveIndex; // 0x30
    ::System::Int32 EscapeCount; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBBCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBBCC10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBBCC60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFBBCCB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Progress = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xFBBCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::RPG::GameCore::FixPoint get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeadProgress = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadProgress { static constexpr ::std::uintptr_t rva = 0xFBBCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeadProgress"; using Fn = Fn_get_DeadProgress; };
    ::RPG::GameCore::FixPoint get_DeadProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GET_DEADPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELINFINITEWAVEPROGRESSCHANGE_GET_DEADPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelInfiniteWaveProgressChange) == 0x38, "LevelInfiniteWaveProgressChange size mismatch");
static_assert(offsetof(LevelInfiniteWaveProgressChange, DeadMonsterEntity) == 0x18, "LevelInfiniteWaveProgressChange.DeadMonsterEntity offset mismatch");
static_assert(offsetof(LevelInfiniteWaveProgressChange, TotalCount) == 0x20, "LevelInfiniteWaveProgressChange.TotalCount offset mismatch");
static_assert(offsetof(LevelInfiniteWaveProgressChange, DeadCount) == 0x24, "LevelInfiniteWaveProgressChange.DeadCount offset mismatch");
static_assert(offsetof(LevelInfiniteWaveProgressChange, MonsterDeathSource) == 0x28, "LevelInfiniteWaveProgressChange.MonsterDeathSource offset mismatch");
static_assert(offsetof(LevelInfiniteWaveProgressChange, MonsterID) == 0x2C, "LevelInfiniteWaveProgressChange.MonsterID offset mismatch");
static_assert(offsetof(LevelInfiniteWaveProgressChange, WaveIndex) == 0x30, "LevelInfiniteWaveProgressChange.WaveIndex offset mismatch");
static_assert(offsetof(LevelInfiniteWaveProgressChange, EscapeCount) == 0x34, "LevelInfiniteWaveProgressChange.EscapeCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
