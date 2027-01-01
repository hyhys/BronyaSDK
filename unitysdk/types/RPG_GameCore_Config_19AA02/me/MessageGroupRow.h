#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MESSAGEGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F93C700)
#define RPG_GAMECORE_MESSAGEGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F93BAD0)

namespace RPG::GameCore {
namespace offsets {
struct MessageGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14980u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MessageSectionIDList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_IsChatGroup = 0x1Cu;
    static constexpr ::std::size_t kField_MessageContactsID = 0x20u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F93C700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F93BAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageGroupRow_TypeDefinitionIndex = 14980u;
#pragma pack(push, 1)
class MessageGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MessageSectionIDList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::Boolean IsChatGroup; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 MessageContactsID; // 0x20
    ::System::UInt32 ActivityModuleID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F93C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F93BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageGroupRow) == 0x28, "MessageGroupRow size mismatch");
static_assert(offsetof(MessageGroupRow, MessageSectionIDList) == 0x10, "MessageGroupRow.MessageSectionIDList offset mismatch");
static_assert(offsetof(MessageGroupRow, ID) == 0x18, "MessageGroupRow.ID offset mismatch");
static_assert(offsetof(MessageGroupRow, IsChatGroup) == 0x1C, "MessageGroupRow.IsChatGroup offset mismatch");
static_assert(offsetof(MessageGroupRow, MessageContactsID) == 0x20, "MessageGroupRow.MessageContactsID offset mismatch");
static_assert(offsetof(MessageGroupRow, ActivityModuleID) == 0x24, "MessageGroupRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
