#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCBLOCKTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAACF60)
#define RPG_GAMECORE_ROGUEDLCBLOCKTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAAC810)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCBlockTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15305u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockTypeChessBoardIcon = 0x10u;
    static constexpr ::std::size_t kField_BlockTypeChessBoardColor = 0x18u;
    static constexpr ::std::size_t kField_BlockTypeIcon = 0x20u;
    static constexpr ::std::size_t kField_BlockIntroID = 0x28u;
    static constexpr ::std::size_t kField_BlockTypeID = 0x2Cu;
    static constexpr ::std::size_t kField_BlockTypeNameID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAACF60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAAC810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCBlockTypeRow_TypeDefinitionIndex = 15305u;
#pragma pack(push, 1)
class RogueDLCBlockTypeRow : public ::Il2CppObject {
public:
    ::System::String* BlockTypeChessBoardIcon; // 0x10
    ::System::String* BlockTypeChessBoardColor; // 0x18
    ::System::String* BlockTypeIcon; // 0x20
    ::System::UInt32 BlockIntroID; // 0x28
    ::System::UInt32 BlockTypeID; // 0x2C
    ::RPG::Client::TextID BlockTypeNameID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAACF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCBLOCKTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCBLOCKTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCBlockTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAAC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCBlockTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCBLOCKTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCBlockTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCBLOCKTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCBlockTypeRow) == 0x40, "RogueDLCBlockTypeRow size mismatch");
static_assert(offsetof(RogueDLCBlockTypeRow, BlockTypeChessBoardIcon) == 0x10, "RogueDLCBlockTypeRow.BlockTypeChessBoardIcon offset mismatch");
static_assert(offsetof(RogueDLCBlockTypeRow, BlockTypeChessBoardColor) == 0x18, "RogueDLCBlockTypeRow.BlockTypeChessBoardColor offset mismatch");
static_assert(offsetof(RogueDLCBlockTypeRow, BlockTypeIcon) == 0x20, "RogueDLCBlockTypeRow.BlockTypeIcon offset mismatch");
static_assert(offsetof(RogueDLCBlockTypeRow, BlockIntroID) == 0x28, "RogueDLCBlockTypeRow.BlockIntroID offset mismatch");
static_assert(offsetof(RogueDLCBlockTypeRow, BlockTypeID) == 0x2C, "RogueDLCBlockTypeRow.BlockTypeID offset mismatch");
static_assert(offsetof(RogueDLCBlockTypeRow, BlockTypeNameID) == 0x30, "RogueDLCBlockTypeRow.BlockTypeNameID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
