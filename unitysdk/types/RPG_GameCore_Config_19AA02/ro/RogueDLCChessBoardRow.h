#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEDLCCHESSBOARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB0370)
#define RPG_GAMECORE_ROGUEDLCCHESSBOARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB01B0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCChessBoardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15294u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChessBoardConfiguration = 0x10u;
    static constexpr ::std::size_t kField_ChessBoardEventList = 0x18u;
    static constexpr ::std::size_t kField_BlockCreatGroupID = 0x20u;
    static constexpr ::std::size_t kField_ChessBoardID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB0370u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB01B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCChessBoardRow_TypeDefinitionIndex = 15294u;
#pragma pack(push, 1)
class RogueDLCChessBoardRow : public ::Il2CppObject {
public:
    ::System::String* ChessBoardConfiguration; // 0x10
    ::Il2CppArray<::System::UInt32>* ChessBoardEventList; // 0x18
    ::System::UInt32 BlockCreatGroupID; // 0x20
    ::System::UInt32 ChessBoardID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCCHESSBOARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCCHESSBOARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCChessBoardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCChessBoardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCCHESSBOARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCChessBoardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCCHESSBOARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCChessBoardRow) == 0x28, "RogueDLCChessBoardRow size mismatch");
static_assert(offsetof(RogueDLCChessBoardRow, ChessBoardConfiguration) == 0x10, "RogueDLCChessBoardRow.ChessBoardConfiguration offset mismatch");
static_assert(offsetof(RogueDLCChessBoardRow, ChessBoardEventList) == 0x18, "RogueDLCChessBoardRow.ChessBoardEventList offset mismatch");
static_assert(offsetof(RogueDLCChessBoardRow, BlockCreatGroupID) == 0x20, "RogueDLCChessBoardRow.BlockCreatGroupID offset mismatch");
static_assert(offsetof(RogueDLCChessBoardRow, ChessBoardID) == 0x24, "RogueDLCChessBoardRow.ChessBoardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
