#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICDIFFICULTYCOMPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC49C0)
#define RPG_GAMECORE_ROGUEMAGICDIFFICULTYCOMPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC4790)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicDifficultyCompRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15390u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_DifficultyCompID = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x1Cu;
    static constexpr ::std::size_t kField_Level = 0x20u;
    static constexpr ::std::size_t kField_DifficultyDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC49C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC4790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicDifficultyCompRow_TypeDefinitionIndex = 15390u;
#pragma pack(push, 1)
class RogueMagicDifficultyCompRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::System::UInt32 DifficultyCompID; // 0x18
    ::System::UInt32 UnlockID; // 0x1C
    ::System::UInt32 Level; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID DifficultyDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICDIFFICULTYCOMPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICDIFFICULTYCOMPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicDifficultyCompRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicDifficultyCompRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICDIFFICULTYCOMPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicDifficultyCompRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICDIFFICULTYCOMPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicDifficultyCompRow) == 0x38, "RogueMagicDifficultyCompRow size mismatch");
static_assert(offsetof(RogueMagicDifficultyCompRow, ParamList) == 0x10, "RogueMagicDifficultyCompRow.ParamList offset mismatch");
static_assert(offsetof(RogueMagicDifficultyCompRow, DifficultyCompID) == 0x18, "RogueMagicDifficultyCompRow.DifficultyCompID offset mismatch");
static_assert(offsetof(RogueMagicDifficultyCompRow, UnlockID) == 0x1C, "RogueMagicDifficultyCompRow.UnlockID offset mismatch");
static_assert(offsetof(RogueMagicDifficultyCompRow, Level) == 0x20, "RogueMagicDifficultyCompRow.Level offset mismatch");
static_assert(offsetof(RogueMagicDifficultyCompRow, DifficultyDesc) == 0x28, "RogueMagicDifficultyCompRow.DifficultyDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
