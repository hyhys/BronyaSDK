#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEHANDBOOKEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FABE7A0)
#define RPG_GAMECORE_ROGUEHANDBOOKEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FABE3C0)

namespace RPG::GameCore {
namespace offsets {
struct RogueHandBookEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15355u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventTypeList = 0x10u;
    static constexpr ::std::size_t kField_UnlockNPCProgressIDList = 0x18u;
    static constexpr ::std::size_t kField_ImageID = 0x20u;
    static constexpr ::std::size_t kField_EventHandbookID = 0x24u;
    static constexpr ::std::size_t kField_EventType = 0x28u;
    static constexpr ::std::size_t kField_Order = 0x38u;
    static constexpr ::std::size_t kField_EventReward = 0x3Cu;
    static constexpr ::std::size_t kField_UnlockHintDesc = 0x40u;
    static constexpr ::std::size_t kField_EventTitle = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FABE7A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FABE3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandBookEventRow_TypeDefinitionIndex = 15355u;
#pragma pack(push, 1)
class RogueHandBookEventRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EventTypeList; // 0x10
    ::Il2CppArray<::AJMGAPOCNJK*>* UnlockNPCProgressIDList; // 0x18
    ::System::UInt32 ImageID; // 0x20
    ::System::UInt32 EventHandbookID; // 0x24
    ::RPG::Client::TextID EventType; // 0x28
    ::System::UInt32 Order; // 0x38
    ::System::UInt32 EventReward; // 0x3C
    ::RPG::Client::TextID UnlockHintDesc; // 0x40
    ::RPG::Client::TextID EventTitle; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FABE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEHANDBOOKEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEHANDBOOKEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueHandBookEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FABE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueHandBookEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEHANDBOOKEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueHandBookEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEHANDBOOKEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandBookEventRow) == 0x60, "RogueHandBookEventRow size mismatch");
static_assert(offsetof(RogueHandBookEventRow, EventTypeList) == 0x10, "RogueHandBookEventRow.EventTypeList offset mismatch");
static_assert(offsetof(RogueHandBookEventRow, UnlockNPCProgressIDList) == 0x18, "RogueHandBookEventRow.UnlockNPCProgressIDList offset mismatch");
static_assert(offsetof(RogueHandBookEventRow, ImageID) == 0x20, "RogueHandBookEventRow.ImageID offset mismatch");
static_assert(offsetof(RogueHandBookEventRow, EventHandbookID) == 0x24, "RogueHandBookEventRow.EventHandbookID offset mismatch");
static_assert(offsetof(RogueHandBookEventRow, EventType) == 0x28, "RogueHandBookEventRow.EventType offset mismatch");
static_assert(offsetof(RogueHandBookEventRow, Order) == 0x38, "RogueHandBookEventRow.Order offset mismatch");
static_assert(offsetof(RogueHandBookEventRow, EventReward) == 0x3C, "RogueHandBookEventRow.EventReward offset mismatch");
static_assert(offsetof(RogueHandBookEventRow, UnlockHintDesc) == 0x40, "RogueHandBookEventRow.UnlockHintDesc offset mismatch");
static_assert(offsetof(RogueHandBookEventRow, EventTitle) == 0x50, "RogueHandBookEventRow.EventTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
