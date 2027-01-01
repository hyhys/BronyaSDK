#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PASSENGERBEHAVIORCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B4570)
#define RPG_GAMECORE_PASSENGERBEHAVIORCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9B4360)

namespace RPG::GameCore {
namespace offsets {
struct PassengerBehaviorConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15889u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPCOverrideConfig = 0x10u;
    static constexpr ::std::size_t kField_FloorID = 0x18u;
    static constexpr ::std::size_t kField_NPCID = 0x1Cu;
    static constexpr ::std::size_t kField_NPCGroupID = 0x20u;
    static constexpr ::std::size_t kField_BehaviorID = 0x24u;
    static constexpr ::std::size_t kField_AnchorID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B4570u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9B4360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PassengerBehaviorConfigRow_TypeDefinitionIndex = 15889u;
#pragma pack(push, 1)
class PassengerBehaviorConfigRow : public ::Il2CppObject {
public:
    ::System::String* NPCOverrideConfig; // 0x10
    ::System::UInt32 FloorID; // 0x18
    ::System::UInt32 NPCID; // 0x1C
    ::System::UInt32 NPCGroupID; // 0x20
    ::System::UInt32 BehaviorID; // 0x24
    ::System::UInt32 AnchorID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PASSENGERBEHAVIORCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PASSENGERBEHAVIORCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PassengerBehaviorConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9B4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PassengerBehaviorConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PASSENGERBEHAVIORCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PassengerBehaviorConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PASSENGERBEHAVIORCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PassengerBehaviorConfigRow) == 0x30, "PassengerBehaviorConfigRow size mismatch");
static_assert(offsetof(PassengerBehaviorConfigRow, NPCOverrideConfig) == 0x10, "PassengerBehaviorConfigRow.NPCOverrideConfig offset mismatch");
static_assert(offsetof(PassengerBehaviorConfigRow, FloorID) == 0x18, "PassengerBehaviorConfigRow.FloorID offset mismatch");
static_assert(offsetof(PassengerBehaviorConfigRow, NPCID) == 0x1C, "PassengerBehaviorConfigRow.NPCID offset mismatch");
static_assert(offsetof(PassengerBehaviorConfigRow, NPCGroupID) == 0x20, "PassengerBehaviorConfigRow.NPCGroupID offset mismatch");
static_assert(offsetof(PassengerBehaviorConfigRow, BehaviorID) == 0x24, "PassengerBehaviorConfigRow.BehaviorID offset mismatch");
static_assert(offsetof(PassengerBehaviorConfigRow, AnchorID) == 0x28, "PassengerBehaviorConfigRow.AnchorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
