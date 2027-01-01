#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpaceZooInteractionCase.h"

#define RPG_GAMECORE_SPACEZOOINTERACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4FB10)
#define RPG_GAMECORE_SPACEZOOINTERACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC4F880)

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooInteractionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12816u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Param = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_Case = 0x1Cu;
    static constexpr ::std::size_t kField_PerformanceID = 0x20u;
    static constexpr ::std::size_t kField_RoomID = 0x24u;
    static constexpr ::std::size_t kField_Priority = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4FB10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC4F880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooInteractionRow_TypeDefinitionIndex = 12816u;
#pragma pack(push, 1)
class SpaceZooInteractionRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::DynamicValue* Param; // 0x10
    ::System::UInt32 ID; // 0x18
    ::RPG::GameCore::SpaceZooInteractionCase Case; // 0x1C
    ::System::UInt32 PerformanceID; // 0x20
    ::System::UInt32 RoomID; // 0x24
    ::System::Int32 Priority; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOINTERACTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOINTERACTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooInteractionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC4F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooInteractionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOINTERACTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooInteractionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOINTERACTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooInteractionRow) == 0x30, "SpaceZooInteractionRow size mismatch");
static_assert(offsetof(SpaceZooInteractionRow, Param) == 0x10, "SpaceZooInteractionRow.Param offset mismatch");
static_assert(offsetof(SpaceZooInteractionRow, ID) == 0x18, "SpaceZooInteractionRow.ID offset mismatch");
static_assert(offsetof(SpaceZooInteractionRow, Case) == 0x1C, "SpaceZooInteractionRow.Case offset mismatch");
static_assert(offsetof(SpaceZooInteractionRow, PerformanceID) == 0x20, "SpaceZooInteractionRow.PerformanceID offset mismatch");
static_assert(offsetof(SpaceZooInteractionRow, RoomID) == 0x24, "SpaceZooInteractionRow.RoomID offset mismatch");
static_assert(offsetof(SpaceZooInteractionRow, Priority) == 0x28, "SpaceZooInteractionRow.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
