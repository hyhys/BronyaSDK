#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCBLOCKINTROROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAABF90)
#define RPG_GAMECORE_ROGUEDLCBLOCKINTROROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAAB720)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCBlockIntroRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15307u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockIntroIcon = 0x10u;
    static constexpr ::std::size_t kField_SubType = 0x18u;
    static constexpr ::std::size_t kField_BlockTypeChessBoardColor = 0x20u;
    static constexpr ::std::size_t kField_BlockIntroDesc = 0x28u;
    static constexpr ::std::size_t kField_Sort = 0x38u;
    static constexpr ::std::size_t kField_IntroGroup = 0x3Cu;
    static constexpr ::std::size_t kField_BlockIntroID = 0x40u;
    static constexpr ::std::size_t kField_BlockIntroName = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAABF90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAAB720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCBlockIntroRow_TypeDefinitionIndex = 15307u;
#pragma pack(push, 1)
class RogueDLCBlockIntroRow : public ::Il2CppObject {
public:
    ::System::String* BlockIntroIcon; // 0x10
    ::Il2CppArray<::RPG::GameCore::RogueSubMode>* SubType; // 0x18
    ::System::String* BlockTypeChessBoardColor; // 0x20
    ::RPG::Client::TextID BlockIntroDesc; // 0x28
    ::System::UInt32 Sort; // 0x38
    ::System::UInt32 IntroGroup; // 0x3C
    ::System::UInt32 BlockIntroID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID BlockIntroName; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAABF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCBLOCKINTROROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCBLOCKINTROROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCBlockIntroRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAAB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCBlockIntroRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCBLOCKINTROROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCBlockIntroRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCBLOCKINTROROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCBlockIntroRow) == 0x58, "RogueDLCBlockIntroRow size mismatch");
static_assert(offsetof(RogueDLCBlockIntroRow, BlockIntroIcon) == 0x10, "RogueDLCBlockIntroRow.BlockIntroIcon offset mismatch");
static_assert(offsetof(RogueDLCBlockIntroRow, SubType) == 0x18, "RogueDLCBlockIntroRow.SubType offset mismatch");
static_assert(offsetof(RogueDLCBlockIntroRow, BlockTypeChessBoardColor) == 0x20, "RogueDLCBlockIntroRow.BlockTypeChessBoardColor offset mismatch");
static_assert(offsetof(RogueDLCBlockIntroRow, BlockIntroDesc) == 0x28, "RogueDLCBlockIntroRow.BlockIntroDesc offset mismatch");
static_assert(offsetof(RogueDLCBlockIntroRow, Sort) == 0x38, "RogueDLCBlockIntroRow.Sort offset mismatch");
static_assert(offsetof(RogueDLCBlockIntroRow, IntroGroup) == 0x3C, "RogueDLCBlockIntroRow.IntroGroup offset mismatch");
static_assert(offsetof(RogueDLCBlockIntroRow, BlockIntroID) == 0x40, "RogueDLCBlockIntroRow.BlockIntroID offset mismatch");
static_assert(offsetof(RogueDLCBlockIntroRow, BlockIntroName) == 0x48, "RogueDLCBlockIntroRow.BlockIntroName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
