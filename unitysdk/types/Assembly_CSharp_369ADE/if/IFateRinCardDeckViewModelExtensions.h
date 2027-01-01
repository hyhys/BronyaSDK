#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_IFATERINCARDDECKVIEWMODELEXTENSIONS_CONTAINSCARD_OFFSET UNITYSDK_OFFSET(0xE254050)
#define RPG_CLIENT_FATERIN_CARD_IFATERINCARDDECKVIEWMODELEXTENSIONS_GETALLCARDSLIST_OFFSET UNITYSDK_OFFSET(0xE25A190)
#define RPG_CLIENT_FATERIN_CARD_IFATERINCARDDECKVIEWMODELEXTENSIONS_GETALLCARDSCOUNT_OFFSET UNITYSDK_OFFSET(0xE25A350)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct IFateRinCardDeckViewModelExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85843u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ContainsCard = 0xE254050u;
    static constexpr ::std::uintptr_t kRva_GetAllCardsList = 0xE25A190u;
    static constexpr ::std::uintptr_t kRva_GetAllCardsCount = 0xE25A350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinCardDeckViewModelExtensions_TypeDefinitionIndex = 85843u;
#pragma pack(push, 1)
class IFateRinCardDeckViewModelExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ContainsCard = ::System::Boolean (*)(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_ContainsCard { static constexpr ::std::uintptr_t rva = 0xE254050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsCard"; using Fn = Fn_ContainsCard; };
    static ::System::Boolean ContainsCard(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* a1, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_IFATERINCARDDECKVIEWMODELEXTENSIONS_CONTAINSCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_IFATERINCARDDECKVIEWMODELEXTENSIONS_CONTAINSCARD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAllCardsList = ::Il2CppObject* (*)(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel*, const ::MethodInfo*);
    struct Hook_GetAllCardsList { static constexpr ::std::uintptr_t rva = 0xE25A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCardsList"; using Fn = Fn_GetAllCardsList; };
    static ::Il2CppObject* GetAllCardsList(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_IFATERINCARDDECKVIEWMODELEXTENSIONS_GETALLCARDSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_IFATERINCARDDECKVIEWMODELEXTENSIONS_GETALLCARDSLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllCardsCount = ::System::UInt32 (*)(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel*, const ::MethodInfo*);
    struct Hook_GetAllCardsCount { static constexpr ::std::uintptr_t rva = 0xE25A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCardsCount"; using Fn = Fn_GetAllCardsCount; };
    static ::System::UInt32 GetAllCardsCount(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_IFATERINCARDDECKVIEWMODELEXTENSIONS_GETALLCARDSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_IFATERINCARDDECKVIEWMODELEXTENSIONS_GETALLCARDSCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinCardDeckViewModelExtensions) == 0x10, "IFateRinCardDeckViewModelExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
