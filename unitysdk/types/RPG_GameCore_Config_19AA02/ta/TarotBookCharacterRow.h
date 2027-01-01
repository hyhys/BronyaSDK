#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTBOOKCHARACTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCEE60)
#define RPG_GAMECORE_TAROTBOOKCHARACTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCCE920)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookCharacterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15756u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryList = 0x10u;
    static constexpr ::std::size_t kField_TabIconPath = 0x18u;
    static constexpr ::std::size_t kField_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_RoundIconPath = 0x28u;
    static constexpr ::std::size_t kField_RectIconPath = 0x30u;
    static constexpr ::std::size_t kField_SubCatalogTitle = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::size_t kField_Tag = 0x4Cu;
    static constexpr ::std::size_t kField_MainCatalogTitle = 0x50u;
    static constexpr ::std::size_t kField_StarUnlockToast = 0x60u;
    static constexpr ::std::size_t kField_Position = 0x70u;
    static constexpr ::std::size_t kField_MaxLevel = 0x74u;
    static constexpr ::std::size_t kField_Name = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCCEE60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCCE920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookCharacterRow_TypeDefinitionIndex = 15756u;
#pragma pack(push, 1)
class TarotBookCharacterRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* StoryList; // 0x10
    ::System::String* TabIconPath; // 0x18
    ::System::String* PrefabPath; // 0x20
    ::System::String* RoundIconPath; // 0x28
    ::System::String* RectIconPath; // 0x30
    ::RPG::Client::TextID SubCatalogTitle; // 0x38
    ::System::UInt32 ID; // 0x48
    ::System::UInt32 Tag; // 0x4C
    ::RPG::Client::TextID MainCatalogTitle; // 0x50
    ::RPG::Client::TextID StarUnlockToast; // 0x60
    ::System::UInt32 Position; // 0x70
    ::System::UInt32 MaxLevel; // 0x74
    ::RPG::Client::TextID Name; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCCEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKCHARACTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKCHARACTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookCharacterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCCE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookCharacterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKCHARACTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookCharacterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKCHARACTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookCharacterRow) == 0x88, "TarotBookCharacterRow size mismatch");
static_assert(offsetof(TarotBookCharacterRow, StoryList) == 0x10, "TarotBookCharacterRow.StoryList offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, TabIconPath) == 0x18, "TarotBookCharacterRow.TabIconPath offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, PrefabPath) == 0x20, "TarotBookCharacterRow.PrefabPath offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, RoundIconPath) == 0x28, "TarotBookCharacterRow.RoundIconPath offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, RectIconPath) == 0x30, "TarotBookCharacterRow.RectIconPath offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, SubCatalogTitle) == 0x38, "TarotBookCharacterRow.SubCatalogTitle offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, ID) == 0x48, "TarotBookCharacterRow.ID offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, Tag) == 0x4C, "TarotBookCharacterRow.Tag offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, MainCatalogTitle) == 0x50, "TarotBookCharacterRow.MainCatalogTitle offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, StarUnlockToast) == 0x60, "TarotBookCharacterRow.StarUnlockToast offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, Position) == 0x70, "TarotBookCharacterRow.Position offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, MaxLevel) == 0x74, "TarotBookCharacterRow.MaxLevel offset mismatch");
static_assert(offsetof(TarotBookCharacterRow, Name) == 0x78, "TarotBookCharacterRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
