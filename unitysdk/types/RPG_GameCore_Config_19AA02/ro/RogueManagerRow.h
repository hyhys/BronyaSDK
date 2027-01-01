#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEMANAGERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FACA240)
#define RPG_GAMECORE_ROGUEMANAGERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC9B40)

namespace RPG::GameCore {
namespace offsets {
struct RogueManagerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15237u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BeginTime = 0x10u;
    static constexpr ::std::size_t kField_RogueAreaIDList = 0x18u;
    static constexpr ::std::size_t kField_EndTime = 0x20u;
    static constexpr ::std::size_t kField_ScheduleDataID = 0x28u;
    static constexpr ::std::size_t kField_RogueSeason = 0x2Cu;
    static constexpr ::std::size_t kField_RogueVersion = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FACA240u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC9B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueManagerRow_TypeDefinitionIndex = 15237u;
#pragma pack(push, 1)
class RogueManagerRow : public ::Il2CppObject {
public:
    ::System::String* BeginTime; // 0x10
    ::Il2CppArray<::System::UInt32>* RogueAreaIDList; // 0x18
    ::System::String* EndTime; // 0x20
    ::System::UInt32 ScheduleDataID; // 0x28
    ::System::UInt32 RogueSeason; // 0x2C
    ::System::UInt32 RogueVersion; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FACA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMANAGERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMANAGERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueManagerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueManagerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMANAGERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueManagerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMANAGERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueManagerRow) == 0x38, "RogueManagerRow size mismatch");
static_assert(offsetof(RogueManagerRow, BeginTime) == 0x10, "RogueManagerRow.BeginTime offset mismatch");
static_assert(offsetof(RogueManagerRow, RogueAreaIDList) == 0x18, "RogueManagerRow.RogueAreaIDList offset mismatch");
static_assert(offsetof(RogueManagerRow, EndTime) == 0x20, "RogueManagerRow.EndTime offset mismatch");
static_assert(offsetof(RogueManagerRow, ScheduleDataID) == 0x28, "RogueManagerRow.ScheduleDataID offset mismatch");
static_assert(offsetof(RogueManagerRow, RogueSeason) == 0x2C, "RogueManagerRow.RogueSeason offset mismatch");
static_assert(offsetof(RogueManagerRow, RogueVersion) == 0x30, "RogueManagerRow.RogueVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
