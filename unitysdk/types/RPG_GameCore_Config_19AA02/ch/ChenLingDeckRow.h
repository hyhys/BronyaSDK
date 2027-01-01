#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGDECKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64AA20)
#define RPG_GAMECORE_CHENLINGDECKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64A4E0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingDeckRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11397u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowCardList = 0x10u;
    static constexpr ::std::size_t kField_CardList = 0x18u;
    static constexpr ::std::size_t kField_DeckIconPath = 0x20u;
    static constexpr ::std::size_t kField_InitialEffectList = 0x28u;
    static constexpr ::std::size_t kField_RelatedCardList = 0x30u;
    static constexpr ::std::size_t kField_IconPath = 0x38u;
    static constexpr ::std::size_t kField_InitialCardList = 0x40u;
    static constexpr ::std::size_t kField_ActivityPanelSoldieList = 0x48u;
    static constexpr ::std::size_t kField_BGDesc = 0x50u;
    static constexpr ::std::size_t kField_Name = 0x60u;
    static constexpr ::std::size_t kField_ID = 0x70u;
    static constexpr ::std::size_t kField_GuideGroupID = 0x74u;
    static constexpr ::std::size_t kField_Desc = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64AA20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64A4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingDeckRow_TypeDefinitionIndex = 11397u;
#pragma pack(push, 1)
class ChenLingDeckRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ShowCardList; // 0x10
    ::Il2CppArray<::System::UInt32>* CardList; // 0x18
    ::System::String* DeckIconPath; // 0x20
    ::Il2CppArray<::System::UInt32>* InitialEffectList; // 0x28
    ::Il2CppArray<::System::UInt32>* RelatedCardList; // 0x30
    ::System::String* IconPath; // 0x38
    ::Il2CppArray<::System::UInt32>* InitialCardList; // 0x40
    ::Il2CppArray<::System::UInt32>* ActivityPanelSoldieList; // 0x48
    ::RPG::Client::TextID BGDesc; // 0x50
    ::RPG::Client::TextID Name; // 0x60
    ::System::UInt32 ID; // 0x70
    ::System::UInt32 GuideGroupID; // 0x74
    ::RPG::Client::TextID Desc; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGDECKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGDECKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingDeckRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingDeckRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGDECKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingDeckRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGDECKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingDeckRow) == 0x88, "ChenLingDeckRow size mismatch");
static_assert(offsetof(ChenLingDeckRow, ShowCardList) == 0x10, "ChenLingDeckRow.ShowCardList offset mismatch");
static_assert(offsetof(ChenLingDeckRow, CardList) == 0x18, "ChenLingDeckRow.CardList offset mismatch");
static_assert(offsetof(ChenLingDeckRow, DeckIconPath) == 0x20, "ChenLingDeckRow.DeckIconPath offset mismatch");
static_assert(offsetof(ChenLingDeckRow, InitialEffectList) == 0x28, "ChenLingDeckRow.InitialEffectList offset mismatch");
static_assert(offsetof(ChenLingDeckRow, RelatedCardList) == 0x30, "ChenLingDeckRow.RelatedCardList offset mismatch");
static_assert(offsetof(ChenLingDeckRow, IconPath) == 0x38, "ChenLingDeckRow.IconPath offset mismatch");
static_assert(offsetof(ChenLingDeckRow, InitialCardList) == 0x40, "ChenLingDeckRow.InitialCardList offset mismatch");
static_assert(offsetof(ChenLingDeckRow, ActivityPanelSoldieList) == 0x48, "ChenLingDeckRow.ActivityPanelSoldieList offset mismatch");
static_assert(offsetof(ChenLingDeckRow, BGDesc) == 0x50, "ChenLingDeckRow.BGDesc offset mismatch");
static_assert(offsetof(ChenLingDeckRow, Name) == 0x60, "ChenLingDeckRow.Name offset mismatch");
static_assert(offsetof(ChenLingDeckRow, ID) == 0x70, "ChenLingDeckRow.ID offset mismatch");
static_assert(offsetof(ChenLingDeckRow, GuideGroupID) == 0x74, "ChenLingDeckRow.GuideGroupID offset mismatch");
static_assert(offsetof(ChenLingDeckRow, Desc) == 0x78, "ChenLingDeckRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
