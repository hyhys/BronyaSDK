#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MainMissionSubType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MainMissionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAINMISSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E8800)
#define RPG_GAMECORE_MAINMISSIONROW_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F8E8810)
#define RPG_GAMECORE_MAINMISSIONROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F8E8780)
#define RPG_GAMECORE_MAINMISSIONROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F8E87E0)
#define RPG_GAMECORE_MAINMISSIONROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F8E5700)
#define RPG_GAMECORE_MAINMISSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8E5DA0)

namespace RPG::GameCore {
namespace offsets {
struct MainMissionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14665u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TakeParam = 0x10u;
    static constexpr ::std::size_t kField_BeginParam = 0x18u;
    static constexpr ::std::size_t kField_SubRewardList = 0x20u;
    static constexpr ::std::size_t kField_NextMainMissionList = 0x28u;
    static constexpr ::std::size_t kField_RewardID = 0x30u;
    static constexpr ::std::size_t kField_Type = 0x34u;
    static constexpr ::std::size_t kField_MissionAdvance = 0x38u;
    static constexpr ::std::size_t kField_MissionStoryEvent = 0x3Cu;
    static constexpr ::std::size_t kField_DisplayRewardID = 0x40u;
    static constexpr ::std::size_t kField_TrackWeight = 0x44u;
    static constexpr ::std::size_t kField_WorldID = 0x48u;
    static constexpr ::std::size_t kField_SubType = 0x4Cu;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::size_t kField_BeginOperation = 0x60u;
    static constexpr ::std::size_t kField_MissionPack = 0x64u;
    static constexpr ::std::size_t kField_DisplayPriority = 0x68u;
    static constexpr ::std::size_t kField_TakeOperation = 0x6Cu;
    static constexpr ::std::size_t kField_NextTrackMainMission = 0x70u;
    static constexpr ::std::size_t kField_ChapterID = 0x74u;
    static constexpr ::std::size_t kField_MainMissionID = 0x78u;
    static constexpr ::std::size_t kField_IsInRaid = 0x7Cu;
    static constexpr ::std::uint32_t kStatic_CONFIG_PATH = 0xBFF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E8800u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F8E8810u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F8E8780u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F8E87E0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F8E5700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8E5DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainMissionRow_TypeDefinitionIndex = 14665u;
#pragma pack(push, 1)
class MainMissionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::MissionCondition*>* TakeParam; // 0x10
    ::Il2CppArray<::RPG::GameCore::MissionCondition*>* BeginParam; // 0x18
    ::Il2CppArray<::System::UInt32>* SubRewardList; // 0x20
    ::Il2CppArray<::System::UInt32>* NextMainMissionList; // 0x28
    ::System::UInt32 RewardID; // 0x30
    ::RPG::GameCore::MainMissionType Type; // 0x34
    ::System::UInt32 MissionAdvance; // 0x38
    ::System::UInt32 MissionStoryEvent; // 0x3C
    ::System::UInt32 DisplayRewardID; // 0x40
    ::System::UInt32 TrackWeight; // 0x44
    ::System::UInt32 WorldID; // 0x48
    ::RPG::GameCore::MainMissionSubType SubType; // 0x4C
    ::RPG::Client::TextID Name; // 0x50
    ::RPG::GameCore::LogicOperation BeginOperation; // 0x60
    ::System::UInt32 MissionPack; // 0x64
    ::System::UInt32 DisplayPriority; // 0x68
    ::RPG::GameCore::LogicOperation TakeOperation; // 0x6C
    ::System::UInt32 NextTrackMainMission; // 0x70
    ::System::UInt32 ChapterID; // 0x74
    ::System::UInt32 MainMissionID; // 0x78
    ::System::Boolean IsInRaid; // 0x7C
    ::std::uint8_t _tail_pad_0x7D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_CONFIG_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MainMissionRow_TypeDefinitionIndex, 0xBFF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F8E8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONROW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONROW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F8E8780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F8E87E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F8E5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::MainMissionRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8E5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MainMissionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainMissionRow) == 0x80, "MainMissionRow size mismatch");
static_assert(offsetof(MainMissionRow, TakeParam) == 0x10, "MainMissionRow.TakeParam offset mismatch");
static_assert(offsetof(MainMissionRow, BeginParam) == 0x18, "MainMissionRow.BeginParam offset mismatch");
static_assert(offsetof(MainMissionRow, SubRewardList) == 0x20, "MainMissionRow.SubRewardList offset mismatch");
static_assert(offsetof(MainMissionRow, NextMainMissionList) == 0x28, "MainMissionRow.NextMainMissionList offset mismatch");
static_assert(offsetof(MainMissionRow, RewardID) == 0x30, "MainMissionRow.RewardID offset mismatch");
static_assert(offsetof(MainMissionRow, Type) == 0x34, "MainMissionRow.Type offset mismatch");
static_assert(offsetof(MainMissionRow, MissionAdvance) == 0x38, "MainMissionRow.MissionAdvance offset mismatch");
static_assert(offsetof(MainMissionRow, MissionStoryEvent) == 0x3C, "MainMissionRow.MissionStoryEvent offset mismatch");
static_assert(offsetof(MainMissionRow, DisplayRewardID) == 0x40, "MainMissionRow.DisplayRewardID offset mismatch");
static_assert(offsetof(MainMissionRow, TrackWeight) == 0x44, "MainMissionRow.TrackWeight offset mismatch");
static_assert(offsetof(MainMissionRow, WorldID) == 0x48, "MainMissionRow.WorldID offset mismatch");
static_assert(offsetof(MainMissionRow, SubType) == 0x4C, "MainMissionRow.SubType offset mismatch");
static_assert(offsetof(MainMissionRow, Name) == 0x50, "MainMissionRow.Name offset mismatch");
static_assert(offsetof(MainMissionRow, BeginOperation) == 0x60, "MainMissionRow.BeginOperation offset mismatch");
static_assert(offsetof(MainMissionRow, MissionPack) == 0x64, "MainMissionRow.MissionPack offset mismatch");
static_assert(offsetof(MainMissionRow, DisplayPriority) == 0x68, "MainMissionRow.DisplayPriority offset mismatch");
static_assert(offsetof(MainMissionRow, TakeOperation) == 0x6C, "MainMissionRow.TakeOperation offset mismatch");
static_assert(offsetof(MainMissionRow, NextTrackMainMission) == 0x70, "MainMissionRow.NextTrackMainMission offset mismatch");
static_assert(offsetof(MainMissionRow, ChapterID) == 0x74, "MainMissionRow.ChapterID offset mismatch");
static_assert(offsetof(MainMissionRow, MainMissionID) == 0x78, "MainMissionRow.MainMissionID offset mismatch");
static_assert(offsetof(MainMissionRow, IsInRaid) == 0x7C, "MainMissionRow.IsInRaid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
