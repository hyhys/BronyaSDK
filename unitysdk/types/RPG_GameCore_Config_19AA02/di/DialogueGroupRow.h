#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DialogueGroupType.h"

#define RPG_GAMECORE_DIALOGUEGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D5AB0)
#define RPG_GAMECORE_DIALOGUEGROUPROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F6D5A40)
#define RPG_GAMECORE_DIALOGUEGROUPROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F6D5AA0)
#define RPG_GAMECORE_DIALOGUEGROUPROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F6D4CA0)
#define RPG_GAMECORE_DIALOGUEGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6D4F60)

namespace RPG::GameCore {
namespace offsets {
struct DialogueGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13569u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconType = 0x10u;
    static constexpr ::std::size_t kField_ActPath = 0x18u;
    static constexpr ::std::size_t kField_ConditionIDs = 0x20u;
    static constexpr ::std::size_t kField_InteractTitle = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x34u;
    static constexpr ::std::size_t kField_GroupType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D5AB0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F6D5A40u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F6D5AA0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F6D4CA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6D4F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogueGroupRow_TypeDefinitionIndex = 13569u;
#pragma pack(push, 1)
class DialogueGroupRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::JsonEnum* IconType; // 0x10
    ::System::String* ActPath; // 0x18
    ::Il2CppArray<::System::UInt32>* ConditionIDs; // 0x20
    ::System::String* InteractTitle; // 0x28
    ::System::UInt32 Priority; // 0x30
    ::System::UInt32 GroupID; // 0x34
    ::RPG::GameCore::DialogueGroupType GroupType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F6D5A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEGROUPROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEGROUPROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F6D5AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEGROUPROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEGROUPROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueGroupRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F6D4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::DialogueGroupRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEGROUPROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueGroupRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEGROUPROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6D4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DialogueGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogueGroupRow) == 0x40, "DialogueGroupRow size mismatch");
static_assert(offsetof(DialogueGroupRow, IconType) == 0x10, "DialogueGroupRow.IconType offset mismatch");
static_assert(offsetof(DialogueGroupRow, ActPath) == 0x18, "DialogueGroupRow.ActPath offset mismatch");
static_assert(offsetof(DialogueGroupRow, ConditionIDs) == 0x20, "DialogueGroupRow.ConditionIDs offset mismatch");
static_assert(offsetof(DialogueGroupRow, InteractTitle) == 0x28, "DialogueGroupRow.InteractTitle offset mismatch");
static_assert(offsetof(DialogueGroupRow, Priority) == 0x30, "DialogueGroupRow.Priority offset mismatch");
static_assert(offsetof(DialogueGroupRow, GroupID) == 0x34, "DialogueGroupRow.GroupID offset mismatch");
static_assert(offsetof(DialogueGroupRow, GroupType) == 0x38, "DialogueGroupRow.GroupType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
