#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTBONFIREEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C1EA0)
#define RPG_GAMECORE_GRIDFIGHTBONFIREEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C1B80)

namespace RPG::GameCore {
namespace offsets {
struct GridFightBonfireEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13935u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventDesc = 0x10u;
    static constexpr ::std::size_t kField_EventCardTitle = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_DialogID = 0x34u;
    static constexpr ::std::size_t kField_PetPalID = 0x38u;
    static constexpr ::std::size_t kField_EventCardDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C1EA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C1B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireEventRow_TypeDefinitionIndex = 13935u;
#pragma pack(push, 1)
class GridFightBonfireEventRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID EventDesc; // 0x10
    ::RPG::Client::TextID EventCardTitle; // 0x20
    ::System::UInt32 ID; // 0x30
    ::System::UInt32 DialogID; // 0x34
    ::System::UInt32 PetPalID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID EventCardDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBONFIREEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBONFIREEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBonfireEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBonfireEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBONFIREEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBonfireEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBONFIREEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireEventRow) == 0x50, "GridFightBonfireEventRow size mismatch");
static_assert(offsetof(GridFightBonfireEventRow, EventDesc) == 0x10, "GridFightBonfireEventRow.EventDesc offset mismatch");
static_assert(offsetof(GridFightBonfireEventRow, EventCardTitle) == 0x20, "GridFightBonfireEventRow.EventCardTitle offset mismatch");
static_assert(offsetof(GridFightBonfireEventRow, ID) == 0x30, "GridFightBonfireEventRow.ID offset mismatch");
static_assert(offsetof(GridFightBonfireEventRow, DialogID) == 0x34, "GridFightBonfireEventRow.DialogID offset mismatch");
static_assert(offsetof(GridFightBonfireEventRow, PetPalID) == 0x38, "GridFightBonfireEventRow.PetPalID offset mismatch");
static_assert(offsetof(GridFightBonfireEventRow, EventCardDesc) == 0x40, "GridFightBonfireEventRow.EventCardDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
