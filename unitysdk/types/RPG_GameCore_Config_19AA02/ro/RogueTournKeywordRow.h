#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUETOURNKEYWORDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF6B70)
#define RPG_GAMECORE_ROGUETOURNKEYWORDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF68C0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournKeywordRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15535u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeywordIcon = 0x10u;
    static constexpr ::std::size_t kField_MazeBuffList = 0x18u;
    static constexpr ::std::size_t kField_RogueFormulaList = 0x20u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x28u;
    static constexpr ::std::size_t kField_ExtraEffect = 0x2Cu;
    static constexpr ::std::size_t kField_KeywordBuffType = 0x30u;
    static constexpr ::std::size_t kField_KeywordID = 0x34u;
    static constexpr ::std::size_t kField_KeywordExtraEffect = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF6B70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF68C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournKeywordRow_TypeDefinitionIndex = 15535u;
#pragma pack(push, 1)
class RogueTournKeywordRow : public ::Il2CppObject {
public:
    ::System::String* KeywordIcon; // 0x10
    ::Il2CppArray<::System::UInt32>* MazeBuffList; // 0x18
    ::Il2CppArray<::System::UInt32>* RogueFormulaList; // 0x20
    ::System::UInt32 MazeBuffID; // 0x28
    ::System::UInt32 ExtraEffect; // 0x2C
    ::System::UInt32 KeywordBuffType; // 0x30
    ::System::UInt32 KeywordID; // 0x34
    ::System::UInt32 KeywordExtraEffect; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNKEYWORDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNKEYWORDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournKeywordRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournKeywordRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNKEYWORDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournKeywordRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNKEYWORDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournKeywordRow) == 0x40, "RogueTournKeywordRow size mismatch");
static_assert(offsetof(RogueTournKeywordRow, KeywordIcon) == 0x10, "RogueTournKeywordRow.KeywordIcon offset mismatch");
static_assert(offsetof(RogueTournKeywordRow, MazeBuffList) == 0x18, "RogueTournKeywordRow.MazeBuffList offset mismatch");
static_assert(offsetof(RogueTournKeywordRow, RogueFormulaList) == 0x20, "RogueTournKeywordRow.RogueFormulaList offset mismatch");
static_assert(offsetof(RogueTournKeywordRow, MazeBuffID) == 0x28, "RogueTournKeywordRow.MazeBuffID offset mismatch");
static_assert(offsetof(RogueTournKeywordRow, ExtraEffect) == 0x2C, "RogueTournKeywordRow.ExtraEffect offset mismatch");
static_assert(offsetof(RogueTournKeywordRow, KeywordBuffType) == 0x30, "RogueTournKeywordRow.KeywordBuffType offset mismatch");
static_assert(offsetof(RogueTournKeywordRow, KeywordID) == 0x34, "RogueTournKeywordRow.KeywordID offset mismatch");
static_assert(offsetof(RogueTournKeywordRow, KeywordExtraEffect) == 0x38, "RogueTournKeywordRow.KeywordExtraEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
