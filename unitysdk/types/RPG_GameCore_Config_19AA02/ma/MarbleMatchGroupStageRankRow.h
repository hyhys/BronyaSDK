#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MARBLEMATCHGROUPSTAGERANKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F905410)
#define RPG_GAMECORE_MARBLEMATCHGROUPSTAGERANKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9051F0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleMatchGroupStageRankRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12291u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LostNum = 0x10u;
    static constexpr ::std::size_t kField_PlayerID = 0x14u;
    static constexpr ::std::size_t kField_Index = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_WinNum = 0x20u;
    static constexpr ::std::size_t kField_Rank = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F905410u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9051F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMatchGroupStageRankRow_TypeDefinitionIndex = 12291u;
#pragma pack(push, 1)
class MarbleMatchGroupStageRankRow : public ::Il2CppObject {
public:
    ::System::UInt32 LostNum; // 0x10
    ::System::UInt32 PlayerID; // 0x14
    ::System::UInt32 Index; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 WinNum; // 0x20
    ::System::UInt32 Rank; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F905410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMATCHGROUPSTAGERANKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMATCHGROUPSTAGERANKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchGroupStageRankRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9051F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleMatchGroupStageRankRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMATCHGROUPSTAGERANKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchGroupStageRankRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMATCHGROUPSTAGERANKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMatchGroupStageRankRow) == 0x28, "MarbleMatchGroupStageRankRow size mismatch");
static_assert(offsetof(MarbleMatchGroupStageRankRow, LostNum) == 0x10, "MarbleMatchGroupStageRankRow.LostNum offset mismatch");
static_assert(offsetof(MarbleMatchGroupStageRankRow, PlayerID) == 0x14, "MarbleMatchGroupStageRankRow.PlayerID offset mismatch");
static_assert(offsetof(MarbleMatchGroupStageRankRow, Index) == 0x18, "MarbleMatchGroupStageRankRow.Index offset mismatch");
static_assert(offsetof(MarbleMatchGroupStageRankRow, ID) == 0x1C, "MarbleMatchGroupStageRankRow.ID offset mismatch");
static_assert(offsetof(MarbleMatchGroupStageRankRow, WinNum) == 0x20, "MarbleMatchGroupStageRankRow.WinNum offset mismatch");
static_assert(offsetof(MarbleMatchGroupStageRankRow, Rank) == 0x24, "MarbleMatchGroupStageRankRow.Rank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
