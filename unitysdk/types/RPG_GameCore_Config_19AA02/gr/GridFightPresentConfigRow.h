#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPresentShortenType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTPRESENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DC0A0)
#define RPG_GAMECORE_GRIDFIGHTPRESENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DBE00)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPresentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13865u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PresentName = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_BonusID = 0x24u;
    static constexpr ::std::size_t kField_ShortenType = 0x28u;
    static constexpr ::std::size_t kField_PresentDesc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DC0A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DBE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPresentConfigRow_TypeDefinitionIndex = 13865u;
#pragma pack(push, 1)
class GridFightPresentConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID PresentName; // 0x10
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 BonusID; // 0x24
    ::RPG::GameCore::GridFightPresentShortenType ShortenType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID PresentDesc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DC0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPRESENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPRESENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPresentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPresentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPRESENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPresentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPRESENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPresentConfigRow) == 0x40, "GridFightPresentConfigRow size mismatch");
static_assert(offsetof(GridFightPresentConfigRow, PresentName) == 0x10, "GridFightPresentConfigRow.PresentName offset mismatch");
static_assert(offsetof(GridFightPresentConfigRow, ID) == 0x20, "GridFightPresentConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightPresentConfigRow, BonusID) == 0x24, "GridFightPresentConfigRow.BonusID offset mismatch");
static_assert(offsetof(GridFightPresentConfigRow, ShortenType) == 0x28, "GridFightPresentConfigRow.ShortenType offset mismatch");
static_assert(offsetof(GridFightPresentConfigRow, PresentDesc) == 0x30, "GridFightPresentConfigRow.PresentDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
