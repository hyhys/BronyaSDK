#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STAGEINVASIONNPCMONSTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC69800)
#define RPG_GAMECORE_STAGEINVASIONNPCMONSTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC69600)

namespace RPG::GameCore {
namespace offsets {
struct StageInvasionNPCMonsterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15687u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_FloorID = 0x18u;
    static constexpr ::std::size_t kField_InstanceID = 0x1Cu;
    static constexpr ::std::size_t kField_PlaneID = 0x20u;
    static constexpr ::std::size_t kField_InvasionID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC69800u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC69600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageInvasionNPCMonsterRow_TypeDefinitionIndex = 15687u;
#pragma pack(push, 1)
class StageInvasionNPCMonsterRow : public ::Il2CppObject {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 FloorID; // 0x18
    ::System::UInt32 InstanceID; // 0x1C
    ::System::UInt32 PlaneID; // 0x20
    ::System::UInt32 InvasionID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC69800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINVASIONNPCMONSTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINVASIONNPCMONSTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageInvasionNPCMonsterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC69600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageInvasionNPCMonsterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINVASIONNPCMONSTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageInvasionNPCMonsterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINVASIONNPCMONSTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageInvasionNPCMonsterRow) == 0x28, "StageInvasionNPCMonsterRow size mismatch");
static_assert(offsetof(StageInvasionNPCMonsterRow, GroupID) == 0x10, "StageInvasionNPCMonsterRow.GroupID offset mismatch");
static_assert(offsetof(StageInvasionNPCMonsterRow, ID) == 0x14, "StageInvasionNPCMonsterRow.ID offset mismatch");
static_assert(offsetof(StageInvasionNPCMonsterRow, FloorID) == 0x18, "StageInvasionNPCMonsterRow.FloorID offset mismatch");
static_assert(offsetof(StageInvasionNPCMonsterRow, InstanceID) == 0x1C, "StageInvasionNPCMonsterRow.InstanceID offset mismatch");
static_assert(offsetof(StageInvasionNPCMonsterRow, PlaneID) == 0x20, "StageInvasionNPCMonsterRow.PlaneID offset mismatch");
static_assert(offsetof(StageInvasionNPCMonsterRow, InvasionID) == 0x24, "StageInvasionNPCMonsterRow.InvasionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
