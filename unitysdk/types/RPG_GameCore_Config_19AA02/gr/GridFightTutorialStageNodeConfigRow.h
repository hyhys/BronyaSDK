#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGENODECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F836840)
#define RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGENODECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F836600)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTutorialStageNodeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14138u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FunctionList = 0x10u;
    static constexpr ::std::size_t kField_Unlock = 0x18u;
    static constexpr ::std::size_t kField_SectionID = 0x1Cu;
    static constexpr ::std::size_t kField_ChapterID = 0x20u;
    static constexpr ::std::size_t kField_DivisionID = 0x24u;
    static constexpr ::std::size_t kField_UnlockTutorialTask = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F836840u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F836600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTutorialStageNodeConfigRow_TypeDefinitionIndex = 14138u;
#pragma pack(push, 1)
class GridFightTutorialStageNodeConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::GridFightFunctionNodeType>* FunctionList; // 0x10
    ::System::UInt32 Unlock; // 0x18
    ::System::UInt32 SectionID; // 0x1C
    ::System::UInt32 ChapterID; // 0x20
    ::System::UInt32 DivisionID; // 0x24
    ::System::UInt32 UnlockTutorialTask; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F836840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGENODECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGENODECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTutorialStageNodeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F836600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTutorialStageNodeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGENODECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTutorialStageNodeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGENODECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTutorialStageNodeConfigRow) == 0x30, "GridFightTutorialStageNodeConfigRow size mismatch");
static_assert(offsetof(GridFightTutorialStageNodeConfigRow, FunctionList) == 0x10, "GridFightTutorialStageNodeConfigRow.FunctionList offset mismatch");
static_assert(offsetof(GridFightTutorialStageNodeConfigRow, Unlock) == 0x18, "GridFightTutorialStageNodeConfigRow.Unlock offset mismatch");
static_assert(offsetof(GridFightTutorialStageNodeConfigRow, SectionID) == 0x1C, "GridFightTutorialStageNodeConfigRow.SectionID offset mismatch");
static_assert(offsetof(GridFightTutorialStageNodeConfigRow, ChapterID) == 0x20, "GridFightTutorialStageNodeConfigRow.ChapterID offset mismatch");
static_assert(offsetof(GridFightTutorialStageNodeConfigRow, DivisionID) == 0x24, "GridFightTutorialStageNodeConfigRow.DivisionID offset mismatch");
static_assert(offsetof(GridFightTutorialStageNodeConfigRow, UnlockTutorialTask) == 0x28, "GridFightTutorialStageNodeConfigRow.UnlockTutorialTask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
