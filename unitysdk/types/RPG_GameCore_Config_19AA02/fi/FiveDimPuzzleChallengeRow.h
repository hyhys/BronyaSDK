#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIVEDIMPUZZLECHALLENGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F775B80)
#define RPG_GAMECORE_FIVEDIMPUZZLECHALLENGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7754D0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPuzzleChallengeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14634u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleStateGP = 0x10u;
    static constexpr ::std::size_t kField_UIActiveGP = 0x18u;
    static constexpr ::std::size_t kField_RelatedMissionIDList = 0x20u;
    static constexpr ::std::size_t kField_ProgressGPList = 0x28u;
    static constexpr ::std::size_t kField_NameText = 0x30u;
    static constexpr ::std::size_t kField_ActiveDescText = 0x40u;
    static constexpr ::std::size_t kField_PuzzleID = 0x50u;
    static constexpr ::std::size_t kField_ProgressLimit = 0x54u;
    static constexpr ::std::size_t kField_GroupID = 0x58u;
    static constexpr ::std::size_t kField_FinishNameText = 0x60u;
    static constexpr ::std::size_t kField_DescText = 0x70u;
    static constexpr ::std::size_t kField_FinishDescText = 0x80u;
    static constexpr ::std::size_t kField_ActiveNameText = 0x90u;
    static constexpr ::std::size_t kField_InstanceID = 0xA0u;
    static constexpr ::std::size_t kField_FloorID = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F775B80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7754D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPuzzleChallengeRow_TypeDefinitionIndex = 14634u;
#pragma pack(push, 1)
class FiveDimPuzzleChallengeRow : public ::Il2CppObject {
public:
    ::System::String* PuzzleStateGP; // 0x10
    ::System::String* UIActiveGP; // 0x18
    ::Il2CppArray<::System::UInt32>* RelatedMissionIDList; // 0x20
    ::Il2CppArray<::System::String*>* ProgressGPList; // 0x28
    ::RPG::Client::TextID NameText; // 0x30
    ::RPG::Client::TextID ActiveDescText; // 0x40
    ::System::UInt32 PuzzleID; // 0x50
    ::System::Int16 ProgressLimit; // 0x54
    ::std::uint8_t _pad_0x56[0x2];
    ::System::UInt32 GroupID; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID FinishNameText; // 0x60
    ::RPG::Client::TextID DescText; // 0x70
    ::RPG::Client::TextID FinishDescText; // 0x80
    ::RPG::Client::TextID ActiveNameText; // 0x90
    ::System::UInt32 InstanceID; // 0xA0
    ::System::UInt32 FloorID; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F775B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPUZZLECHALLENGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPUZZLECHALLENGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPuzzleChallengeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7754D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPuzzleChallengeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPUZZLECHALLENGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPuzzleChallengeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPUZZLECHALLENGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPuzzleChallengeRow) == 0xA8, "FiveDimPuzzleChallengeRow size mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, PuzzleStateGP) == 0x10, "FiveDimPuzzleChallengeRow.PuzzleStateGP offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, UIActiveGP) == 0x18, "FiveDimPuzzleChallengeRow.UIActiveGP offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, RelatedMissionIDList) == 0x20, "FiveDimPuzzleChallengeRow.RelatedMissionIDList offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, ProgressGPList) == 0x28, "FiveDimPuzzleChallengeRow.ProgressGPList offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, NameText) == 0x30, "FiveDimPuzzleChallengeRow.NameText offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, ActiveDescText) == 0x40, "FiveDimPuzzleChallengeRow.ActiveDescText offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, PuzzleID) == 0x50, "FiveDimPuzzleChallengeRow.PuzzleID offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, ProgressLimit) == 0x54, "FiveDimPuzzleChallengeRow.ProgressLimit offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, GroupID) == 0x58, "FiveDimPuzzleChallengeRow.GroupID offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, FinishNameText) == 0x60, "FiveDimPuzzleChallengeRow.FinishNameText offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, DescText) == 0x70, "FiveDimPuzzleChallengeRow.DescText offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, FinishDescText) == 0x80, "FiveDimPuzzleChallengeRow.FinishDescText offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, ActiveNameText) == 0x90, "FiveDimPuzzleChallengeRow.ActiveNameText offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, InstanceID) == 0xA0, "FiveDimPuzzleChallengeRow.InstanceID offset mismatch");
static_assert(offsetof(FiveDimPuzzleChallengeRow, FloorID) == 0xA4, "FiveDimPuzzleChallengeRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
