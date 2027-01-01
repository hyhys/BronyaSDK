#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TAROTBOOKREVEALEDICONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD0BB0)
#define RPG_GAMECORE_TAROTBOOKREVEALEDICONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD0A20)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookRevealedIconRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15758u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewRoundIconPath = 0x10u;
    static constexpr ::std::size_t kField_NewRectIconPath = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_UnlockID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD0BB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD0A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookRevealedIconRow_TypeDefinitionIndex = 15758u;
#pragma pack(push, 1)
class TarotBookRevealedIconRow : public ::Il2CppObject {
public:
    ::System::String* NewRoundIconPath; // 0x10
    ::System::String* NewRectIconPath; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 UnlockID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKREVEALEDICONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKREVEALEDICONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookRevealedIconRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookRevealedIconRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKREVEALEDICONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookRevealedIconRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKREVEALEDICONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookRevealedIconRow) == 0x28, "TarotBookRevealedIconRow size mismatch");
static_assert(offsetof(TarotBookRevealedIconRow, NewRoundIconPath) == 0x10, "TarotBookRevealedIconRow.NewRoundIconPath offset mismatch");
static_assert(offsetof(TarotBookRevealedIconRow, NewRectIconPath) == 0x18, "TarotBookRevealedIconRow.NewRectIconPath offset mismatch");
static_assert(offsetof(TarotBookRevealedIconRow, ID) == 0x20, "TarotBookRevealedIconRow.ID offset mismatch");
static_assert(offsetof(TarotBookRevealedIconRow, UnlockID) == 0x24, "TarotBookRevealedIconRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
