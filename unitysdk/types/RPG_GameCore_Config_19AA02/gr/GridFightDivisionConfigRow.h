#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTDIVISIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C5030)
#define RPG_GAMECORE_GRIDFIGHTDIVISIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C4CE0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightDivisionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14091u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DivisionShowPic = 0x10u;
    static constexpr ::std::size_t kField_DivisionRewardQuest = 0x18u;
    static constexpr ::std::size_t kField_DivisionIcon = 0x20u;
    static constexpr ::std::size_t kField_DivisionName = 0x28u;
    static constexpr ::std::size_t kField_IsPromotion = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_SeasonID = 0x40u;
    static constexpr ::std::size_t kField_Progress = 0x44u;
    static constexpr ::std::size_t kField_DivisionLevel = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C5030u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C4CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDivisionConfigRow_TypeDefinitionIndex = 14091u;
#pragma pack(push, 1)
class GridFightDivisionConfigRow : public ::Il2CppObject {
public:
    ::System::String* DivisionShowPic; // 0x10
    ::Il2CppArray<::System::UInt32>* DivisionRewardQuest; // 0x18
    ::System::String* DivisionIcon; // 0x20
    ::RPG::Client::TextID DivisionName; // 0x28
    ::System::Boolean IsPromotion; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 ID; // 0x3C
    ::System::UInt32 SeasonID; // 0x40
    ::System::UInt32 Progress; // 0x44
    ::System::UInt32 DivisionLevel; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDIVISIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDIVISIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDivisionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDivisionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDIVISIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDivisionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDIVISIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDivisionConfigRow) == 0x50, "GridFightDivisionConfigRow size mismatch");
static_assert(offsetof(GridFightDivisionConfigRow, DivisionShowPic) == 0x10, "GridFightDivisionConfigRow.DivisionShowPic offset mismatch");
static_assert(offsetof(GridFightDivisionConfigRow, DivisionRewardQuest) == 0x18, "GridFightDivisionConfigRow.DivisionRewardQuest offset mismatch");
static_assert(offsetof(GridFightDivisionConfigRow, DivisionIcon) == 0x20, "GridFightDivisionConfigRow.DivisionIcon offset mismatch");
static_assert(offsetof(GridFightDivisionConfigRow, DivisionName) == 0x28, "GridFightDivisionConfigRow.DivisionName offset mismatch");
static_assert(offsetof(GridFightDivisionConfigRow, IsPromotion) == 0x38, "GridFightDivisionConfigRow.IsPromotion offset mismatch");
static_assert(offsetof(GridFightDivisionConfigRow, ID) == 0x3C, "GridFightDivisionConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightDivisionConfigRow, SeasonID) == 0x40, "GridFightDivisionConfigRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightDivisionConfigRow, Progress) == 0x44, "GridFightDivisionConfigRow.Progress offset mismatch");
static_assert(offsetof(GridFightDivisionConfigRow, DivisionLevel) == 0x48, "GridFightDivisionConfigRow.DivisionLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
