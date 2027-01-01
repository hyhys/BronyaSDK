#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightFrontSpecialSPDisplayType.h"

#define RPG_GAMECORE_GRIDFIGHTFRONTSPECIALSPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CD460)
#define RPG_GAMECORE_GRIDFIGHTFRONTSPECIALSPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7CD270)

namespace RPG::GameCore {
namespace offsets {
struct GridFightFrontSpecialSPConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14008u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitialSpecialSP = 0x10u;
    static constexpr ::std::size_t kField_Star = 0x14u;
    static constexpr ::std::size_t kField_MaxSpecialSP = 0x18u;
    static constexpr ::std::size_t kField_SpecialSPType = 0x1Cu;
    static constexpr ::std::size_t kField_RoleID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CD460u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7CD270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFrontSpecialSPConfigRow_TypeDefinitionIndex = 14008u;
#pragma pack(push, 1)
class GridFightFrontSpecialSPConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 InitialSpecialSP; // 0x10
    ::System::UInt32 Star; // 0x14
    ::System::UInt32 MaxSpecialSP; // 0x18
    ::RPG::GameCore::GridFightFrontSpecialSPDisplayType SpecialSPType; // 0x1C
    ::System::UInt32 RoleID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTFRONTSPECIALSPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTFRONTSPECIALSPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightFrontSpecialSPConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7CD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightFrontSpecialSPConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTFRONTSPECIALSPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightFrontSpecialSPConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTFRONTSPECIALSPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFrontSpecialSPConfigRow) == 0x28, "GridFightFrontSpecialSPConfigRow size mismatch");
static_assert(offsetof(GridFightFrontSpecialSPConfigRow, InitialSpecialSP) == 0x10, "GridFightFrontSpecialSPConfigRow.InitialSpecialSP offset mismatch");
static_assert(offsetof(GridFightFrontSpecialSPConfigRow, Star) == 0x14, "GridFightFrontSpecialSPConfigRow.Star offset mismatch");
static_assert(offsetof(GridFightFrontSpecialSPConfigRow, MaxSpecialSP) == 0x18, "GridFightFrontSpecialSPConfigRow.MaxSpecialSP offset mismatch");
static_assert(offsetof(GridFightFrontSpecialSPConfigRow, SpecialSPType) == 0x1C, "GridFightFrontSpecialSPConfigRow.SpecialSPType offset mismatch");
static_assert(offsetof(GridFightFrontSpecialSPConfigRow, RoleID) == 0x20, "GridFightFrontSpecialSPConfigRow.RoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
