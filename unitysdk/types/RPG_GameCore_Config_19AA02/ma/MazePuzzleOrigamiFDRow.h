#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEPUZZLEORIGAMIFDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9323F0)
#define RPG_GAMECORE_MAZEPUZZLEORIGAMIFDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F932170)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleOrigamiFDRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14601u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDSGP = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_FDEntityID = 0x1Cu;
    static constexpr ::std::size_t kField_FloorID = 0x20u;
    static constexpr ::std::size_t kField_FDSGPValue = 0x24u;
    static constexpr ::std::size_t kField_FDContainerID = 0x28u;
    static constexpr ::std::size_t kField_ColonyID = 0x2Cu;
    static constexpr ::std::size_t kField_MainPropID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9323F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F932170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleOrigamiFDRow_TypeDefinitionIndex = 14601u;
#pragma pack(push, 1)
class MazePuzzleOrigamiFDRow : public ::Il2CppObject {
public:
    ::System::String* FDSGP; // 0x10
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 FDEntityID; // 0x1C
    ::System::UInt32 FloorID; // 0x20
    ::System::UInt32 FDSGPValue; // 0x24
    ::System::UInt32 FDContainerID; // 0x28
    ::System::UInt32 ColonyID; // 0x2C
    ::System::UInt32 MainPropID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9323F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEORIGAMIFDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEORIGAMIFDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleOrigamiFDRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F932170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleOrigamiFDRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEORIGAMIFDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleOrigamiFDRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEORIGAMIFDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleOrigamiFDRow) == 0x38, "MazePuzzleOrigamiFDRow size mismatch");
static_assert(offsetof(MazePuzzleOrigamiFDRow, FDSGP) == 0x10, "MazePuzzleOrigamiFDRow.FDSGP offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiFDRow, GroupID) == 0x18, "MazePuzzleOrigamiFDRow.GroupID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiFDRow, FDEntityID) == 0x1C, "MazePuzzleOrigamiFDRow.FDEntityID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiFDRow, FloorID) == 0x20, "MazePuzzleOrigamiFDRow.FloorID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiFDRow, FDSGPValue) == 0x24, "MazePuzzleOrigamiFDRow.FDSGPValue offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiFDRow, FDContainerID) == 0x28, "MazePuzzleOrigamiFDRow.FDContainerID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiFDRow, ColonyID) == 0x2C, "MazePuzzleOrigamiFDRow.ColonyID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiFDRow, MainPropID) == 0x30, "MazePuzzleOrigamiFDRow.MainPropID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
