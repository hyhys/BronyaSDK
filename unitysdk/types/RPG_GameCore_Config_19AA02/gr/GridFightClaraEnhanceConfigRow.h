#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightClaraEnhanceCategory.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTCLARAENHANCECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C3380)
#define RPG_GAMECORE_GRIDFIGHTCLARAENHANCECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C2DC0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightClaraEnhanceConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14230u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_EnhanceSelectName = 0x18u;
    static constexpr ::std::size_t kField_EnhanceSelectSimpleDesc = 0x28u;
    static constexpr ::std::size_t kField_EnhanceName = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::size_t kField_BuffID = 0x4Cu;
    static constexpr ::std::size_t kField_EnhanceSelectDesc = 0x50u;
    static constexpr ::std::size_t kField_EnhanceDesc = 0x60u;
    static constexpr ::std::size_t kField_CostCoin = 0x70u;
    static constexpr ::std::size_t kField_Category = 0x74u;
    static constexpr ::std::size_t kField_Limit = 0x78u;
    static constexpr ::std::size_t kField_EnhanceSimpleDesc = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C3380u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C2DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightClaraEnhanceConfigRow_TypeDefinitionIndex = 14230u;
#pragma pack(push, 1)
class GridFightClaraEnhanceConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::RPG::Client::TextID EnhanceSelectName; // 0x18
    ::RPG::Client::TextID EnhanceSelectSimpleDesc; // 0x28
    ::RPG::Client::TextID EnhanceName; // 0x38
    ::System::UInt32 ID; // 0x48
    ::System::UInt32 BuffID; // 0x4C
    ::RPG::Client::TextID EnhanceSelectDesc; // 0x50
    ::RPG::Client::TextID EnhanceDesc; // 0x60
    ::System::UInt32 CostCoin; // 0x70
    ::RPG::GameCore::GridFightClaraEnhanceCategory Category; // 0x74
    ::System::UInt32 Limit; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::Client::TextID EnhanceSimpleDesc; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCLARAENHANCECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCLARAENHANCECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightClaraEnhanceConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightClaraEnhanceConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCLARAENHANCECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightClaraEnhanceConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCLARAENHANCECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightClaraEnhanceConfigRow) == 0x90, "GridFightClaraEnhanceConfigRow size mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, ParamList) == 0x10, "GridFightClaraEnhanceConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, EnhanceSelectName) == 0x18, "GridFightClaraEnhanceConfigRow.EnhanceSelectName offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, EnhanceSelectSimpleDesc) == 0x28, "GridFightClaraEnhanceConfigRow.EnhanceSelectSimpleDesc offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, EnhanceName) == 0x38, "GridFightClaraEnhanceConfigRow.EnhanceName offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, ID) == 0x48, "GridFightClaraEnhanceConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, BuffID) == 0x4C, "GridFightClaraEnhanceConfigRow.BuffID offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, EnhanceSelectDesc) == 0x50, "GridFightClaraEnhanceConfigRow.EnhanceSelectDesc offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, EnhanceDesc) == 0x60, "GridFightClaraEnhanceConfigRow.EnhanceDesc offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, CostCoin) == 0x70, "GridFightClaraEnhanceConfigRow.CostCoin offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, Category) == 0x74, "GridFightClaraEnhanceConfigRow.Category offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, Limit) == 0x78, "GridFightClaraEnhanceConfigRow.Limit offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceConfigRow, EnhanceSimpleDesc) == 0x80, "GridFightClaraEnhanceConfigRow.EnhanceSimpleDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
