#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MessageItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MESSAGEITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F940630)
#define RPG_GAMECORE_MESSAGEITEMROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F940250)
#define RPG_GAMECORE_MESSAGEITEMROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F9402B0)
#define RPG_GAMECORE_MESSAGEITEMROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F9402D0)
#define RPG_GAMECORE_MESSAGEITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F93E2A0)
#define RPG_GAMECORE_MESSAGEITEMROW_GET_ISEND_OFFSET UNITYSDK_OFFSET(0x1F940640)
#define RPG_GAMECORE_MESSAGEITEMROW_GET_CANBESENT_OFFSET UNITYSDK_OFFSET(0x1F940660)

namespace RPG::GameCore {
namespace offsets {
struct MessageItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14984u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextItemIDList = 0x10u;
    static constexpr ::std::size_t kField_ItemContentID = 0x18u;
    static constexpr ::std::size_t kField_SectionID = 0x1Cu;
    static constexpr ::std::size_t kField_OptionText = 0x20u;
    static constexpr ::std::size_t kField_MainText = 0x30u;
    static constexpr ::std::size_t kField_Sender = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_ContactsID = 0x48u;
    static constexpr ::std::size_t kField_ItemType = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F940630u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F940250u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F9402B0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F9402D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F93E2A0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnd = 0x1F940640u;
    static constexpr ::std::uintptr_t kRva_get_CanBeSent = 0x1F940660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageItemRow_TypeDefinitionIndex = 14984u;
#pragma pack(push, 1)
class MessageItemRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NextItemIDList; // 0x10
    ::System::UInt32 ItemContentID; // 0x18
    ::System::UInt32 SectionID; // 0x1C
    ::RPG::Client::TextID OptionText; // 0x20
    ::RPG::Client::TextID MainText; // 0x30
    ::RPG::GameCore::SenderType Sender; // 0x40
    ::System::UInt32 ID; // 0x44
    ::System::UInt32 ContactsID; // 0x48
    ::RPG::GameCore::MessageItemType ItemType; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F940630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F940250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEITEMROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEITEMROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F9402B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEITEMROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEITEMROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageItemRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F9402D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageItemRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEITEMROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEITEMROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F93E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IsEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnd { static constexpr ::std::uintptr_t rva = 0x1F940640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnd"; using Fn = Fn_get_IsEnd; };
    ::System::Boolean get_IsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEITEMROW_GET_ISEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEITEMROW_GET_ISEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanBeSent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBeSent { static constexpr ::std::uintptr_t rva = 0x1F940660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBeSent"; using Fn = Fn_get_CanBeSent; };
    ::System::Boolean get_CanBeSent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEITEMROW_GET_CANBESENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEITEMROW_GET_CANBESENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageItemRow) == 0x50, "MessageItemRow size mismatch");
static_assert(offsetof(MessageItemRow, NextItemIDList) == 0x10, "MessageItemRow.NextItemIDList offset mismatch");
static_assert(offsetof(MessageItemRow, ItemContentID) == 0x18, "MessageItemRow.ItemContentID offset mismatch");
static_assert(offsetof(MessageItemRow, SectionID) == 0x1C, "MessageItemRow.SectionID offset mismatch");
static_assert(offsetof(MessageItemRow, OptionText) == 0x20, "MessageItemRow.OptionText offset mismatch");
static_assert(offsetof(MessageItemRow, MainText) == 0x30, "MessageItemRow.MainText offset mismatch");
static_assert(offsetof(MessageItemRow, Sender) == 0x40, "MessageItemRow.Sender offset mismatch");
static_assert(offsetof(MessageItemRow, ID) == 0x44, "MessageItemRow.ID offset mismatch");
static_assert(offsetof(MessageItemRow, ContactsID) == 0x48, "MessageItemRow.ContactsID offset mismatch");
static_assert(offsetof(MessageItemRow, ItemType) == 0x4C, "MessageItemRow.ItemType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
