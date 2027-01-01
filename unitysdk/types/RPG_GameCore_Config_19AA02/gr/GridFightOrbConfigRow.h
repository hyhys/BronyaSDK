#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightOrbType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTORBCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D6B90)
#define RPG_GAMECORE_GRIDFIGHTORBCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D6980)

namespace RPG::GameCore {
namespace offsets {
struct GridFightOrbConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13860u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrbID = 0x10u;
    static constexpr ::std::size_t kField_OrbName = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_BonusID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D6B90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D6980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbConfigRow_TypeDefinitionIndex = 13860u;
#pragma pack(push, 1)
class GridFightOrbConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 OrbID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID OrbName; // 0x18
    ::RPG::GameCore::GridFightOrbType Type; // 0x28
    ::System::UInt32 BonusID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTORBCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTORBCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightOrbConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightOrbConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTORBCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightOrbConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTORBCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbConfigRow) == 0x30, "GridFightOrbConfigRow size mismatch");
static_assert(offsetof(GridFightOrbConfigRow, OrbID) == 0x10, "GridFightOrbConfigRow.OrbID offset mismatch");
static_assert(offsetof(GridFightOrbConfigRow, OrbName) == 0x18, "GridFightOrbConfigRow.OrbName offset mismatch");
static_assert(offsetof(GridFightOrbConfigRow, Type) == 0x28, "GridFightOrbConfigRow.Type offset mismatch");
static_assert(offsetof(GridFightOrbConfigRow, BonusID) == 0x2C, "GridFightOrbConfigRow.BonusID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
