#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNHEXDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF6600)
#define RPG_GAMECORE_ROGUETOURNHEXDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF6380)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournHexDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15551u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigureIconPath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_HexDisplayID = 0x20u;
    static constexpr ::std::size_t kField_BgDesc = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF6600u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF6380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHexDisplayRow_TypeDefinitionIndex = 15551u;
#pragma pack(push, 1)
class RogueTournHexDisplayRow : public ::Il2CppObject {
public:
    ::System::String* FigureIconPath; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::UInt32 HexDisplayID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID BgDesc; // 0x28
    ::RPG::Client::TextID Name; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNHEXDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNHEXDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournHexDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournHexDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNHEXDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournHexDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNHEXDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHexDisplayRow) == 0x48, "RogueTournHexDisplayRow size mismatch");
static_assert(offsetof(RogueTournHexDisplayRow, FigureIconPath) == 0x10, "RogueTournHexDisplayRow.FigureIconPath offset mismatch");
static_assert(offsetof(RogueTournHexDisplayRow, IconPath) == 0x18, "RogueTournHexDisplayRow.IconPath offset mismatch");
static_assert(offsetof(RogueTournHexDisplayRow, HexDisplayID) == 0x20, "RogueTournHexDisplayRow.HexDisplayID offset mismatch");
static_assert(offsetof(RogueTournHexDisplayRow, BgDesc) == 0x28, "RogueTournHexDisplayRow.BgDesc offset mismatch");
static_assert(offsetof(RogueTournHexDisplayRow, Name) == 0x38, "RogueTournHexDisplayRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
