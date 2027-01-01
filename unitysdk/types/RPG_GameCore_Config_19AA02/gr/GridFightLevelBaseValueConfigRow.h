#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTLEVELBASEVALUECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CE870)
#define RPG_GAMECORE_GRIDFIGHTLEVELBASEVALUECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7CE680)

namespace RPG::GameCore {
namespace offsets {
struct GridFightLevelBaseValueConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14111u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelBaseAttack = 0x10u;
    static constexpr ::std::size_t kField_LevelBaseCounter = 0x14u;
    static constexpr ::std::size_t kField_LevelBaseHP = 0x18u;
    static constexpr ::std::size_t kField_ChapterID = 0x1Cu;
    static constexpr ::std::size_t kField_SectionID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CE870u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7CE680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightLevelBaseValueConfigRow_TypeDefinitionIndex = 14111u;
#pragma pack(push, 1)
class GridFightLevelBaseValueConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 LevelBaseAttack; // 0x10
    ::System::UInt32 LevelBaseCounter; // 0x14
    ::System::UInt32 LevelBaseHP; // 0x18
    ::System::UInt32 ChapterID; // 0x1C
    ::System::UInt32 SectionID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTLEVELBASEVALUECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTLEVELBASEVALUECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightLevelBaseValueConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7CE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightLevelBaseValueConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTLEVELBASEVALUECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightLevelBaseValueConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTLEVELBASEVALUECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightLevelBaseValueConfigRow) == 0x28, "GridFightLevelBaseValueConfigRow size mismatch");
static_assert(offsetof(GridFightLevelBaseValueConfigRow, LevelBaseAttack) == 0x10, "GridFightLevelBaseValueConfigRow.LevelBaseAttack offset mismatch");
static_assert(offsetof(GridFightLevelBaseValueConfigRow, LevelBaseCounter) == 0x14, "GridFightLevelBaseValueConfigRow.LevelBaseCounter offset mismatch");
static_assert(offsetof(GridFightLevelBaseValueConfigRow, LevelBaseHP) == 0x18, "GridFightLevelBaseValueConfigRow.LevelBaseHP offset mismatch");
static_assert(offsetof(GridFightLevelBaseValueConfigRow, ChapterID) == 0x1C, "GridFightLevelBaseValueConfigRow.ChapterID offset mismatch");
static_assert(offsetof(GridFightLevelBaseValueConfigRow, SectionID) == 0x20, "GridFightLevelBaseValueConfigRow.SectionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
