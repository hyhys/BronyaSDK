#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHIMERADUELMASTERCHALLENGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F662F30)
#define RPG_GAMECORE_CHIMERADUELMASTERCHALLENGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F662D20)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelMasterChallengeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11501u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PresetIDList = 0x10u;
    static constexpr ::std::size_t kField_MasterHeadIconPath = 0x18u;
    static constexpr ::std::size_t kField_MasterID = 0x20u;
    static constexpr ::std::size_t kField_MasterRankLevel = 0x24u;
    static constexpr ::std::size_t kField_ChallengeID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F662F30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F662D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMasterChallengeRow_TypeDefinitionIndex = 11501u;
#pragma pack(push, 1)
class ChimeraDuelMasterChallengeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PresetIDList; // 0x10
    ::System::String* MasterHeadIconPath; // 0x18
    ::System::UInt32 MasterID; // 0x20
    ::System::UInt32 MasterRankLevel; // 0x24
    ::System::UInt32 ChallengeID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F662F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELMASTERCHALLENGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELMASTERCHALLENGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelMasterChallengeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F662D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelMasterChallengeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELMASTERCHALLENGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelMasterChallengeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELMASTERCHALLENGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMasterChallengeRow) == 0x30, "ChimeraDuelMasterChallengeRow size mismatch");
static_assert(offsetof(ChimeraDuelMasterChallengeRow, PresetIDList) == 0x10, "ChimeraDuelMasterChallengeRow.PresetIDList offset mismatch");
static_assert(offsetof(ChimeraDuelMasterChallengeRow, MasterHeadIconPath) == 0x18, "ChimeraDuelMasterChallengeRow.MasterHeadIconPath offset mismatch");
static_assert(offsetof(ChimeraDuelMasterChallengeRow, MasterID) == 0x20, "ChimeraDuelMasterChallengeRow.MasterID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterChallengeRow, MasterRankLevel) == 0x24, "ChimeraDuelMasterChallengeRow.MasterRankLevel offset mismatch");
static_assert(offsetof(ChimeraDuelMasterChallengeRow, ChallengeID) == 0x28, "ChimeraDuelMasterChallengeRow.ChallengeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
