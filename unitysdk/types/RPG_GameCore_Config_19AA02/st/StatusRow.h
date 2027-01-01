#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_STATUSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7E310)
#define RPG_GAMECORE_STATUSROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1FC7B830)
#define RPG_GAMECORE_STATUSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC7BF20)
#define RPG_GAMECORE_STATUSROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1FC7E320)
#define RPG_GAMECORE_STATUSROW_RESET_OFFSET UNITYSDK_OFFSET(0x1FC7E380)
#define RPG_GAMECORE_STATUSROW_CONTAINSTAG_OFFSET UNITYSDK_OFFSET(0x1FC7E3B0)

namespace RPG::GameCore {
namespace offsets {
struct StatusRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15706u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatusIconPathHighSize = 0x10u;
    static constexpr ::std::size_t kField_ReadParamList = 0x18u;
    static constexpr ::std::size_t kField_ModifierName = 0x20u;
    static constexpr ::std::size_t kField_StatusIconPath = 0x28u;
    static constexpr ::std::size_t kField_TagList = 0x30u;
    static constexpr ::std::size_t kField_StatusType = 0x38u;
    static constexpr ::std::size_t kField_StatusName = 0x40u;
    static constexpr ::std::size_t kField_StatusDesc = 0x50u;
    static constexpr ::std::size_t kField_CanDispel = 0x60u;
    static constexpr ::std::size_t kField_StatusID = 0x64u;
    static constexpr ::std::size_t kField_StatusEffect = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC7E310u;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1FC7B830u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC7BF20u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1FC7E320u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1FC7E380u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_ContainsTag = 0x1FC7E3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StatusRow_TypeDefinitionIndex = 15706u;
#pragma pack(push, 1)
class StatusRow : public ::Il2CppObject {
public:
    ::System::String* StatusIconPathHighSize; // 0x10
    ::Il2CppArray<::System::String*>* ReadParamList; // 0x18
    ::System::String* ModifierName; // 0x20
    ::System::String* StatusIconPath; // 0x28
    ::Il2CppArray<::RPG::GameCore::EnumStatusTag>* TagList; // 0x30
    ::RPG::GameCore::EnumStatusType StatusType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID StatusName; // 0x40
    ::RPG::Client::TextID StatusDesc; // 0x50
    ::System::Boolean CanDispel; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 StatusID; // 0x64
    ::RPG::Client::TextID StatusEffect; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC7E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1FC7B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::StatusRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StatusRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC7BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StatusRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StatusRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1FC7E320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1FC7E380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ContainsTag = ::System::Boolean (*)(void*, ::RPG::GameCore::EnumStatusTag, const ::MethodInfo*);
    struct Hook_ContainsTag { static constexpr ::std::uintptr_t rva = 0x1FC7E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsTag"; using Fn = Fn_ContainsTag; };
    ::System::Boolean ContainsTag(::RPG::GameCore::EnumStatusTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSROW_CONTAINSTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EnumStatusTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSROW_CONTAINSTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StatusRow) == 0x78, "StatusRow size mismatch");
static_assert(offsetof(StatusRow, StatusIconPathHighSize) == 0x10, "StatusRow.StatusIconPathHighSize offset mismatch");
static_assert(offsetof(StatusRow, ReadParamList) == 0x18, "StatusRow.ReadParamList offset mismatch");
static_assert(offsetof(StatusRow, ModifierName) == 0x20, "StatusRow.ModifierName offset mismatch");
static_assert(offsetof(StatusRow, StatusIconPath) == 0x28, "StatusRow.StatusIconPath offset mismatch");
static_assert(offsetof(StatusRow, TagList) == 0x30, "StatusRow.TagList offset mismatch");
static_assert(offsetof(StatusRow, StatusType) == 0x38, "StatusRow.StatusType offset mismatch");
static_assert(offsetof(StatusRow, StatusName) == 0x40, "StatusRow.StatusName offset mismatch");
static_assert(offsetof(StatusRow, StatusDesc) == 0x50, "StatusRow.StatusDesc offset mismatch");
static_assert(offsetof(StatusRow, CanDispel) == 0x60, "StatusRow.CanDispel offset mismatch");
static_assert(offsetof(StatusRow, StatusID) == 0x64, "StatusRow.StatusID offset mismatch");
static_assert(offsetof(StatusRow, StatusEffect) == 0x68, "StatusRow.StatusEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
