#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTBOOKDELETEINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCF4D0)
#define RPG_GAMECORE_TAROTBOOKDELETEINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCCF160)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookDeleteInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15775u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SentenceName = 0x10u;
    static constexpr ::std::size_t kField_FadeInTime = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_SentenceTextmapID = 0x28u;
    static constexpr ::std::size_t kField_ProgressDesc = 0x38u;
    static constexpr ::std::size_t kField_ProgressGapTime = 0x48u;
    static constexpr ::std::size_t kField_ProgressEnd = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCCF4D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCCF160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookDeleteInfoRow_TypeDefinitionIndex = 15775u;
#pragma pack(push, 1)
class TarotBookDeleteInfoRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID SentenceName; // 0x10
    ::System::Single FadeInTime; // 0x20
    ::System::UInt32 ID; // 0x24
    ::RPG::Client::TextID SentenceTextmapID; // 0x28
    ::RPG::Client::TextID ProgressDesc; // 0x38
    ::System::Single ProgressGapTime; // 0x48
    ::System::UInt32 ProgressEnd; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCCF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKDELETEINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKDELETEINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookDeleteInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCCF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookDeleteInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKDELETEINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookDeleteInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKDELETEINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookDeleteInfoRow) == 0x50, "TarotBookDeleteInfoRow size mismatch");
static_assert(offsetof(TarotBookDeleteInfoRow, SentenceName) == 0x10, "TarotBookDeleteInfoRow.SentenceName offset mismatch");
static_assert(offsetof(TarotBookDeleteInfoRow, FadeInTime) == 0x20, "TarotBookDeleteInfoRow.FadeInTime offset mismatch");
static_assert(offsetof(TarotBookDeleteInfoRow, ID) == 0x24, "TarotBookDeleteInfoRow.ID offset mismatch");
static_assert(offsetof(TarotBookDeleteInfoRow, SentenceTextmapID) == 0x28, "TarotBookDeleteInfoRow.SentenceTextmapID offset mismatch");
static_assert(offsetof(TarotBookDeleteInfoRow, ProgressDesc) == 0x38, "TarotBookDeleteInfoRow.ProgressDesc offset mismatch");
static_assert(offsetof(TarotBookDeleteInfoRow, ProgressGapTime) == 0x48, "TarotBookDeleteInfoRow.ProgressGapTime offset mismatch");
static_assert(offsetof(TarotBookDeleteInfoRow, ProgressEnd) == 0x4C, "TarotBookDeleteInfoRow.ProgressEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
