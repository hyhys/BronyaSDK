#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveGearType.h"

#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4022B0)
#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F401510)
#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_GETMAZEBUFF_OFFSET UNITYSDK_OFFSET(0x1F4022C0)
#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_GETMAXLEVEL_OFFSET UNITYSDK_OFFSET(0x1F402300)
#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_ISMATERIALOFFORGE_OFFSET UNITYSDK_OFFSET(0x1F402370)

namespace RPG::GameCore {
namespace offsets {
struct ActivityEvolveBuildGearRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11814u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SimpIndexList = 0x10u;
    static constexpr ::std::size_t kField_IndexList = 0x18u;
    static constexpr ::std::size_t kField_DynamicIndexList = 0x20u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x2Cu;
    static constexpr ::std::size_t kField_GearID = 0x30u;
    static constexpr ::std::size_t kField_Type = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4022B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F401510u;
    static constexpr ::std::uintptr_t kRva_GetMazeBuff = 0x1F4022C0u;
    static constexpr ::std::uintptr_t kRva_GetMaxLevel = 0x1F402300u;
    static constexpr ::std::uintptr_t kRva_IsMaterialOfForge = 0x1F402370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityEvolveBuildGearRow_TypeDefinitionIndex = 11814u;
#pragma pack(push, 1)
class ActivityEvolveBuildGearRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SimpIndexList; // 0x10
    ::Il2CppArray<::System::UInt32>* IndexList; // 0x18
    ::Il2CppArray<::System::UInt32>* DynamicIndexList; // 0x20
    ::System::UInt32 MazeBuffID; // 0x28
    ::System::UInt32 Level; // 0x2C
    ::System::UInt32 GearID; // 0x30
    ::RPG::GameCore::EvolveGearType Type; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4022B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEvolveBuildGearRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F401510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityEvolveBuildGearRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEvolveBuildGearRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMazeBuff = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMazeBuff { static constexpr ::std::uintptr_t rva = 0x1F4022C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeBuff"; using Fn = Fn_GetMazeBuff; };
    ::RPG::GameCore::MazeBuffRow* GetMazeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_GETMAZEBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_GETMAZEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxLevel { static constexpr ::std::uintptr_t rva = 0x1F402300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxLevel"; using Fn = Fn_GetMaxLevel; };
    ::System::UInt32 GetMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_GETMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_GETMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMaterialOfForge = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_IsMaterialOfForge { static constexpr ::std::uintptr_t rva = 0x1F402370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMaterialOfForge"; using Fn = Fn_IsMaterialOfForge; };
    ::System::Boolean IsMaterialOfForge(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_ISMATERIALOFFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARROW_ISMATERIALOFFORGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityEvolveBuildGearRow) == 0x38, "ActivityEvolveBuildGearRow size mismatch");
static_assert(offsetof(ActivityEvolveBuildGearRow, SimpIndexList) == 0x10, "ActivityEvolveBuildGearRow.SimpIndexList offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearRow, IndexList) == 0x18, "ActivityEvolveBuildGearRow.IndexList offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearRow, DynamicIndexList) == 0x20, "ActivityEvolveBuildGearRow.DynamicIndexList offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearRow, MazeBuffID) == 0x28, "ActivityEvolveBuildGearRow.MazeBuffID offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearRow, Level) == 0x2C, "ActivityEvolveBuildGearRow.Level offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearRow, GearID) == 0x30, "ActivityEvolveBuildGearRow.GearID offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearRow, Type) == 0x34, "ActivityEvolveBuildGearRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
