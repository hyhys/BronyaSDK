#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RTSTATUSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1F6E0)
#define RPG_GAMECORE_RTSTATUSROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1FB1EC80)
#define RPG_GAMECORE_RTSTATUSROW_RESET_OFFSET UNITYSDK_OFFSET(0x1FB1ECE0)
#define RPG_GAMECORE_RTSTATUSROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1FB1ED10)
#define RPG_GAMECORE_RTSTATUSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB1F1D0)
#define RPG_GAMECORE_RTSTATUSROW_CONTAINSTAG_OFFSET UNITYSDK_OFFSET(0x1FB1F6F0)

namespace RPG::GameCore {
namespace offsets {
struct RtStatusRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15606u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReadParamList = 0x10u;
    static constexpr ::std::size_t kField_TagList = 0x18u;
    static constexpr ::std::size_t kField_StatusIconPathHighSize = 0x20u;
    static constexpr ::std::size_t kField_StatusIconPath = 0x28u;
    static constexpr ::std::size_t kField_ModifierName = 0x30u;
    static constexpr ::std::size_t kField_StatusDesc = 0x38u;
    static constexpr ::std::size_t kField_StatusEffect = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x58u;
    static constexpr ::std::size_t kField_DisplayPriority = 0x5Cu;
    static constexpr ::std::size_t kField_StatusName = 0x60u;
    static constexpr ::std::size_t kField_CanDispel = 0x70u;
    static constexpr ::std::size_t kField_StatusType = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1F6E0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1FB1EC80u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1FB1ECE0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1FB1ED10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB1F1D0u;
    static constexpr ::std::uintptr_t kRva_ContainsTag = 0x1FB1F6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtStatusRow_TypeDefinitionIndex = 15606u;
#pragma pack(push, 1)
class RtStatusRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* ReadParamList; // 0x10
    ::Il2CppArray<::RPG::GameCore::EnumStatusTag>* TagList; // 0x18
    ::System::String* StatusIconPathHighSize; // 0x20
    ::System::String* StatusIconPath; // 0x28
    ::System::String* ModifierName; // 0x30
    ::RPG::Client::TextID StatusDesc; // 0x38
    ::RPG::Client::TextID StatusEffect; // 0x48
    ::System::UInt32 ID; // 0x58
    ::System::UInt32 DisplayPriority; // 0x5C
    ::RPG::Client::TextID StatusName; // 0x60
    ::System::Boolean CanDispel; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::RPG::GameCore::EnumStatusType StatusType; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSTATUSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSTATUSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1FB1EC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSTATUSROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSTATUSROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1FB1ECE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSTATUSROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSTATUSROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtStatusRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1FB1ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtStatusRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSTATUSROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtStatusRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSTATUSROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtStatusRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB1F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtStatusRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSTATUSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtStatusRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSTATUSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ContainsTag = ::System::Boolean (*)(void*, ::RPG::GameCore::EnumStatusTag, const ::MethodInfo*);
    struct Hook_ContainsTag { static constexpr ::std::uintptr_t rva = 0x1FB1F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsTag"; using Fn = Fn_ContainsTag; };
    ::System::Boolean ContainsTag(::RPG::GameCore::EnumStatusTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSTATUSROW_CONTAINSTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EnumStatusTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSTATUSROW_CONTAINSTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtStatusRow) == 0x78, "RtStatusRow size mismatch");
static_assert(offsetof(RtStatusRow, ReadParamList) == 0x10, "RtStatusRow.ReadParamList offset mismatch");
static_assert(offsetof(RtStatusRow, TagList) == 0x18, "RtStatusRow.TagList offset mismatch");
static_assert(offsetof(RtStatusRow, StatusIconPathHighSize) == 0x20, "RtStatusRow.StatusIconPathHighSize offset mismatch");
static_assert(offsetof(RtStatusRow, StatusIconPath) == 0x28, "RtStatusRow.StatusIconPath offset mismatch");
static_assert(offsetof(RtStatusRow, ModifierName) == 0x30, "RtStatusRow.ModifierName offset mismatch");
static_assert(offsetof(RtStatusRow, StatusDesc) == 0x38, "RtStatusRow.StatusDesc offset mismatch");
static_assert(offsetof(RtStatusRow, StatusEffect) == 0x48, "RtStatusRow.StatusEffect offset mismatch");
static_assert(offsetof(RtStatusRow, ID) == 0x58, "RtStatusRow.ID offset mismatch");
static_assert(offsetof(RtStatusRow, DisplayPriority) == 0x5C, "RtStatusRow.DisplayPriority offset mismatch");
static_assert(offsetof(RtStatusRow, StatusName) == 0x60, "RtStatusRow.StatusName offset mismatch");
static_assert(offsetof(RtStatusRow, CanDispel) == 0x70, "RtStatusRow.CanDispel offset mismatch");
static_assert(offsetof(RtStatusRow, StatusType) == 0x74, "RtStatusRow.StatusType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
