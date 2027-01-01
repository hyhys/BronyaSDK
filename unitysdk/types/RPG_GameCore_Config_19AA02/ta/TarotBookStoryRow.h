#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TAROTBOOKSTORYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD1080)
#define RPG_GAMECORE_TAROTBOOKSTORYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD0EA0)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookStoryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15760u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClueList = 0x10u;
    static constexpr ::std::size_t kField_CharacterID = 0x18u;
    static constexpr ::std::size_t kField_PreStoryID = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_CardID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD1080u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD0EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookStoryRow_TypeDefinitionIndex = 15760u;
#pragma pack(push, 1)
class TarotBookStoryRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ClueList; // 0x10
    ::System::UInt32 CharacterID; // 0x18
    ::System::UInt32 PreStoryID; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 CardID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKSTORYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKSTORYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookStoryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookStoryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKSTORYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookStoryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKSTORYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookStoryRow) == 0x28, "TarotBookStoryRow size mismatch");
static_assert(offsetof(TarotBookStoryRow, ClueList) == 0x10, "TarotBookStoryRow.ClueList offset mismatch");
static_assert(offsetof(TarotBookStoryRow, CharacterID) == 0x18, "TarotBookStoryRow.CharacterID offset mismatch");
static_assert(offsetof(TarotBookStoryRow, PreStoryID) == 0x1C, "TarotBookStoryRow.PreStoryID offset mismatch");
static_assert(offsetof(TarotBookStoryRow, ID) == 0x20, "TarotBookStoryRow.ID offset mismatch");
static_assert(offsetof(TarotBookStoryRow, CardID) == 0x24, "TarotBookStoryRow.CardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
