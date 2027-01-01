#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTBOOKREVEALEDCHARACTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD0A10)
#define RPG_GAMECORE_TAROTBOOKREVEALEDCHARACTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD07E0)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookRevealedCharacterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15757u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_MainCatalogTitle = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD0A10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD07E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookRevealedCharacterRow_TypeDefinitionIndex = 15757u;
#pragma pack(push, 1)
class TarotBookRevealedCharacterRow : public ::Il2CppObject {
public:
    ::System::UInt32 UnlockID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::RPG::Client::TextID MainCatalogTitle; // 0x18
    ::RPG::Client::TextID Name; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKREVEALEDCHARACTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKREVEALEDCHARACTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookRevealedCharacterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookRevealedCharacterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKREVEALEDCHARACTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookRevealedCharacterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKREVEALEDCHARACTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookRevealedCharacterRow) == 0x38, "TarotBookRevealedCharacterRow size mismatch");
static_assert(offsetof(TarotBookRevealedCharacterRow, UnlockID) == 0x10, "TarotBookRevealedCharacterRow.UnlockID offset mismatch");
static_assert(offsetof(TarotBookRevealedCharacterRow, ID) == 0x14, "TarotBookRevealedCharacterRow.ID offset mismatch");
static_assert(offsetof(TarotBookRevealedCharacterRow, MainCatalogTitle) == 0x18, "TarotBookRevealedCharacterRow.MainCatalogTitle offset mismatch");
static_assert(offsetof(TarotBookRevealedCharacterRow, Name) == 0x28, "TarotBookRevealedCharacterRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
