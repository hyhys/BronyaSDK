#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCCHESSBOARDEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB01A0)
#define RPG_GAMECORE_ROGUEDLCCHESSBOARDEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAAFAD0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCChessBoardEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15296u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChessBoardEventID = 0x10u;
    static constexpr ::std::size_t kField_ChessBoardEventName = 0x18u;
    static constexpr ::std::size_t kField_ChessBoardEventDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB01A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAAFAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCChessBoardEventRow_TypeDefinitionIndex = 15296u;
#pragma pack(push, 1)
class RogueDLCChessBoardEventRow : public ::Il2CppObject {
public:
    ::System::UInt32 ChessBoardEventID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID ChessBoardEventName; // 0x18
    ::RPG::Client::TextID ChessBoardEventDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCCHESSBOARDEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCCHESSBOARDEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCChessBoardEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAAFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCChessBoardEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCCHESSBOARDEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCChessBoardEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCCHESSBOARDEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCChessBoardEventRow) == 0x38, "RogueDLCChessBoardEventRow size mismatch");
static_assert(offsetof(RogueDLCChessBoardEventRow, ChessBoardEventID) == 0x10, "RogueDLCChessBoardEventRow.ChessBoardEventID offset mismatch");
static_assert(offsetof(RogueDLCChessBoardEventRow, ChessBoardEventName) == 0x18, "RogueDLCChessBoardEventRow.ChessBoardEventName offset mismatch");
static_assert(offsetof(RogueDLCChessBoardEventRow, ChessBoardEventDesc) == 0x28, "RogueDLCChessBoardEventRow.ChessBoardEventDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
