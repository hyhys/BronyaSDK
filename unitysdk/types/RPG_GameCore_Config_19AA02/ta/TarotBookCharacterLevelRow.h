#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTBOOKCHARACTERLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCE910)
#define RPG_GAMECORE_TAROTBOOKCHARACTERLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCCE710)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookCharacterLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15759u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_CharacterID = 0x18u;
    static constexpr ::std::size_t kField_Level = 0x1Cu;
    static constexpr ::std::size_t kField_HintID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCCE910u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCCE710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookCharacterLevelRow_TypeDefinitionIndex = 15759u;
#pragma pack(push, 1)
class TarotBookCharacterLevelRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::UInt32 CharacterID; // 0x18
    ::System::UInt32 Level; // 0x1C
    ::RPG::Client::TextID HintID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCCE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKCHARACTERLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKCHARACTERLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookCharacterLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCCE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookCharacterLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKCHARACTERLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookCharacterLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKCHARACTERLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookCharacterLevelRow) == 0x30, "TarotBookCharacterLevelRow size mismatch");
static_assert(offsetof(TarotBookCharacterLevelRow, ImagePath) == 0x10, "TarotBookCharacterLevelRow.ImagePath offset mismatch");
static_assert(offsetof(TarotBookCharacterLevelRow, CharacterID) == 0x18, "TarotBookCharacterLevelRow.CharacterID offset mismatch");
static_assert(offsetof(TarotBookCharacterLevelRow, Level) == 0x1C, "TarotBookCharacterLevelRow.Level offset mismatch");
static_assert(offsetof(TarotBookCharacterLevelRow, HintID) == 0x20, "TarotBookCharacterLevelRow.HintID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
